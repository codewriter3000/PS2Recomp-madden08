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

// Function: sub_00594080
// Address: 0x594080 - 0x594138
void sub_00594080_0x594080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00594080_0x594080");
#endif

    switch (ctx->pc) {
        case 0x5940acu: goto label_5940ac;
        case 0x5940c4u: goto label_5940c4;
        case 0x5940f4u: goto label_5940f4;
        case 0x594114u: goto label_594114;
        case 0x59411cu: goto label_59411c;
        default: break;
    }

    ctx->pc = 0x594080u;

    // 0x594080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x594080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x594084: 0x8f8296e0  lw          $v0, -0x6920($gp)
    ctx->pc = 0x594084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940384)));
    // 0x594088: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x594088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x59408c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x59408cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x594090: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x594090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x594094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x594098: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x594098u;
    {
        const bool branch_taken_0x594098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594098u;
        // 0x59409c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594098) {
            ctx->pc = 0x59411Cu;
            goto label_59411c;
        }
    }
    ctx->pc = 0x5940A0u;
    // 0x5940a0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5940a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5940a4: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x5940A4u;
    SET_GPR_U32(ctx, 31, 0x5940ACu);
    ctx->pc = 0x5940A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5940A4u;
    // 0x5940a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5940A4u, 0x5940ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5940ACu;
label_5940ac:
    // 0x5940ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5940acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5940b0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5940b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5940b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5940b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5940b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5940b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5940bc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x5940BCu;
    SET_GPR_U32(ctx, 31, 0x5940C4u);
    ctx->pc = 0x5940C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5940BCu;
    // 0x5940c0: 0xaf8296e0  sw          $v0, -0x6920($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940384), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x5940BCu, 0x5940C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5940C4u;
label_5940c4:
    // 0x5940c4: 0x8f8396e0  lw          $v1, -0x6920($gp)
    ctx->pc = 0x5940c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940384)));
    // 0x5940c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5940c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5940cc: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x5940ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x5940d0: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x5940d0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x5940d4: 0x24e74000  addiu       $a3, $a3, 0x4000
    ctx->pc = 0x5940d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16384));
    // 0x5940d8: 0x25084038  addiu       $t0, $t0, 0x4038
    ctx->pc = 0x5940d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16440));
    // 0x5940dc: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x5940dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x5940e0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x5940e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5940e4: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x5940e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x5940e8: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x5940e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5940ec: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x5940ECu;
    SET_GPR_U32(ctx, 31, 0x5940F4u);
    ctx->pc = 0x5940F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5940ECu;
    // 0x5940f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x5940ECu, 0x5940F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5940F4u;
label_5940f4:
    // 0x5940f4: 0x8f8396e0  lw          $v1, -0x6920($gp)
    ctx->pc = 0x5940f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940384)));
    // 0x5940f8: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x5940f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x5940fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5940fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594100: 0x24e74040  addiu       $a3, $a3, 0x4040
    ctx->pc = 0x594100u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16448));
    // 0x594104: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x594104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x594108: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x594108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x59410c: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x59410Cu;
    SET_GPR_U32(ctx, 31, 0x594114u);
    ctx->pc = 0x594110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59410Cu;
    // 0x594110: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x59410Cu, 0x594114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594114u;
label_594114:
    // 0x594114: 0xc1da066  jal         func_768198
    ctx->pc = 0x594114u;
    SET_GPR_U32(ctx, 31, 0x59411Cu);
    ctx->pc = 0x768198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768198u, 0x594114u, 0x59411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59411Cu;
label_59411c:
    // 0x59411c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x59411cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594120: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x594120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x594124: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x594124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x594128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x594128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59412c: 0x3e00008  jr          $ra
    ctx->pc = 0x59412Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59412Cu;
        // 0x594130: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59412Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594134u;
    // 0x594134: 0x0  nop
    ctx->pc = 0x594134u;
    // NOP
}
