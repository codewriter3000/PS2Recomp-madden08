#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0026D078
// Address: 0x26d078 - 0x26d150
void sub_0026D078_0x26d078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D078_0x26d078");
#endif

    switch (ctx->pc) {
        case 0x26d0a0u: goto label_26d0a0;
        case 0x26d0c0u: goto label_26d0c0;
        case 0x26d0dcu: goto label_26d0dc;
        case 0x26d0f0u: goto label_26d0f0;
        case 0x26d108u: goto label_26d108;
        case 0x26d114u: goto label_26d114;
        case 0x26d12cu: goto label_26d12c;
        default: break;
    }

    ctx->pc = 0x26d078u;

    // 0x26d078: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x26d078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x26d07c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x26d07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26d080: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x26d080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x26d084: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26d084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d088: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x26d088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x26d08c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x26d08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x26d090: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x26d090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x26d094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26d094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26d098: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26D098u;
    SET_GPR_U32(ctx, 31, 0x26D0A0u);
    ctx->pc = 0x26D09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D098u;
    // 0x26d09c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26D098u, 0x26D0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D0A0u;
label_26d0a0:
    // 0x26d0a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x26d0a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0a4: 0x3c110016  lui         $s1, 0x16
    ctx->pc = 0x26d0a4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22 << 16));
    // 0x26d0a8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x26d0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x26d0ac: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x26d0acu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x26d0b0: 0x244254e8  addiu       $v0, $v0, 0x54E8
    ctx->pc = 0x26d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21736));
    // 0x26d0b4: 0x2631c7f0  addiu       $s1, $s1, -0x3810
    ctx->pc = 0x26d0b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952944));
    // 0x26d0b8: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26D0B8u;
    SET_GPR_U32(ctx, 31, 0x26D0C0u);
    ctx->pc = 0x26D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D0B8u;
    // 0x26d0bc: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26D0B8u, 0x26D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D0C0u;
label_26d0c0:
    // 0x26d0c0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x26d0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26d0c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26d0c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0c8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x26d0c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26d0d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D0D4u;
    SET_GPR_U32(ctx, 31, 0x26D0DCu);
    ctx->pc = 0x26D0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D0D4u;
    // 0x26d0d8: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D0D4u, 0x26D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D0DCu;
label_26d0dc:
    // 0x26d0dc: 0x56400014  bnel        $s2, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x26D0DCu;
    {
        const bool branch_taken_0x26d0dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d0dc) {
            ctx->pc = 0x26D0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D0DCu;
            // 0x26d0e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D130u;
            goto label_26d130;
        }
    }
    ctx->pc = 0x26D0E4u;
    // 0x26d0e4: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26d0e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26d0e8: 0xc09a776  jal         func_269DD8
    ctx->pc = 0x26D0E8u;
    SET_GPR_U32(ctx, 31, 0x26D0F0u);
    ctx->pc = 0x26D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D0E8u;
    // 0x26d0ec: 0x2610c820  addiu       $s0, $s0, -0x37E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269DD8u, 0x26D0E8u, 0x26D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D0F0u;
label_26d0f0:
    // 0x26d0f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26d0f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x26d0f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d0fc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26d0fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d100: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D100u;
    SET_GPR_U32(ctx, 31, 0x26D108u);
    ctx->pc = 0x26D104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D100u;
    // 0x26d104: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D100u, 0x26D108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D108u;
label_26d108:
    // 0x26d108: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26d108u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26d10c: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26D10Cu;
    SET_GPR_U32(ctx, 31, 0x26D114u);
    ctx->pc = 0x26D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D10Cu;
    // 0x26d110: 0x2610c858  addiu       $s0, $s0, -0x37A8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26D10Cu, 0x26D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D114u;
label_26d114:
    // 0x26d114: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26d114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d118: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26d118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d11c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x26d11cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d120: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x26d120u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d124: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D124u;
    SET_GPR_U32(ctx, 31, 0x26D12Cu);
    ctx->pc = 0x26D128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D124u;
    // 0x26d128: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D124u, 0x26D12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D12Cu;
label_26d12c:
    // 0x26d12c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x26d12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_26d130:
    // 0x26d130: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x26d130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26d134: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26d134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26d138: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x26d138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d13c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x26d13cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26d140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d144: 0x3e00008  jr          $ra
    ctx->pc = 0x26D144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D144u;
        // 0x26d148: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D14Cu;
    // 0x26d14c: 0x0  nop
    ctx->pc = 0x26d14cu;
    // NOP
}
