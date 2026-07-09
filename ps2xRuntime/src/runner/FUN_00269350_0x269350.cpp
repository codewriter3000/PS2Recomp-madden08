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

// Function: FUN_00269350
// Address: 0x269350 - 0x2693e8
void FUN_00269350_0x269350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00269350_0x269350");
#endif

    switch (ctx->pc) {
        case 0x269370u: goto label_269370;
        case 0x2693b0u: goto label_2693b0;
        case 0x2693d4u: goto label_2693d4;
        default: break;
    }

    ctx->pc = 0x269350u;

    // 0x269350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x269350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x269354: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x269354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x269358: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x269358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26935c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26935cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269360: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x269360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x269364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x269368: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x269368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26936c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26936cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_269370:
    // 0x269370: 0x8f82ee38  lw          $v0, -0x11C8($gp)
    ctx->pc = 0x269370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962744)));
    // 0x269374: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x269374u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x269378: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x269378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26937c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x26937cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x269380: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x269380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x269384: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x269384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x269388: 0x28a2001a  slti        $v0, $a1, 0x1A
    ctx->pc = 0x269388u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x26938c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x26938Cu;
    {
        const bool branch_taken_0x26938c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x269390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26938Cu;
        // 0x269390: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26938c) {
            ctx->pc = 0x269370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_269370;
        }
    }
    ctx->pc = 0x269394u;
    // 0x269394: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x269394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x269398: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x269398u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x26939c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x26939Cu;
    {
        const bool branch_taken_0x26939c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2693A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26939Cu;
        // 0x2693a0: 0x8f82ee34  lw          $v0, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26939c) {
            ctx->pc = 0x2693C4u;
            goto label_2693c4;
        }
    }
    ctx->pc = 0x2693A4u;
    // 0x2693a4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2693a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2693a8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2693A8u;
    SET_GPR_U32(ctx, 31, 0x2693B0u);
    ctx->pc = 0x2693ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2693A8u;
    // 0x2693ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2693A8u, 0x2693B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2693B0u;
label_2693b0:
    // 0x2693b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2693B0u;
    {
        const bool branch_taken_0x2693b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2693B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2693B0u;
        // 0x2693b4: 0x8f83ee34  lw          $v1, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2693b0) {
            ctx->pc = 0x2693C0u;
            goto label_2693c0;
        }
    }
    ctx->pc = 0x2693B8u;
    // 0x2693b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2693b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2693bc: 0xa062000c  sb          $v0, 0xC($v1)
    ctx->pc = 0x2693bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 2));
label_2693c0:
    // 0x2693c0: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x2693c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
label_2693c4:
    // 0x2693c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2693c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2693c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2693c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2693cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2693CCu;
    SET_GPR_U32(ctx, 31, 0x2693D4u);
    ctx->pc = 0x2693D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2693CCu;
    // 0x2693d0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2693CCu, 0x2693D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2693D4u;
label_2693d4:
    // 0x2693d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2693d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2693d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2693d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2693dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2693dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2693e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2693E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2693E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2693E0u;
        // 0x2693e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2693E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2693E8u;
}
