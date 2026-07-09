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

// Function: sub_0051A788
// Address: 0x51a788 - 0x51a7f0
void sub_0051A788_0x51a788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051A788_0x51a788");
#endif

    switch (ctx->pc) {
        case 0x51a79cu: goto label_51a79c;
        case 0x51a7c0u: goto label_51a7c0;
        default: break;
    }

    ctx->pc = 0x51a788u;

    // 0x51a788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51a788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51a78c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51a78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51a790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a794: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x51A794u;
    SET_GPR_U32(ctx, 31, 0x51A79Cu);
    ctx->pc = 0x51A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A794u;
    // 0x51a798: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x51A794u, 0x51A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A79Cu;
label_51a79c:
    // 0x51a79c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x51a79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a7a0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x51a7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x51a7a4: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x51a7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x51a7a8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x51a7a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51a7ac: 0x5464000c  bnel        $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x51A7ACu;
    {
        const bool branch_taken_0x51a7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x51a7ac) {
            ctx->pc = 0x51A7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51A7ACu;
            // 0x51a7b0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51A7E0u;
            goto label_51a7e0;
        }
    }
    ctx->pc = 0x51A7B4u;
    // 0x51a7b4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x51a7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a7b8: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x51A7B8u;
    SET_GPR_U32(ctx, 31, 0x51A7C0u);
    ctx->pc = 0x51A7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A7B8u;
    // 0x51a7bc: 0x26100150  addiu       $s0, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x51A7B8u, 0x51A7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A7C0u;
label_51a7c0:
    // 0x51a7c0: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x51a7c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x51a7c4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x51a7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x51a7c8: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x51A7C8u;
    {
        const bool branch_taken_0x51a7c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x51a7c8) {
            ctx->pc = 0x51A7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51A7C8u;
            // 0x51a7cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51A7E0u;
            goto label_51a7e0;
        }
    }
    ctx->pc = 0x51A7D0u;
    // 0x51a7d0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x51a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51a7d4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x51a7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x51a7d8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x51a7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51a7dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51a7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_51a7e0:
    // 0x51a7e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a7e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a7e4: 0x3e00008  jr          $ra
    ctx->pc = 0x51A7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A7E4u;
        // 0x51a7e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A7E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A7ECu;
    // 0x51a7ec: 0x0  nop
    ctx->pc = 0x51a7ecu;
    // NOP
}
