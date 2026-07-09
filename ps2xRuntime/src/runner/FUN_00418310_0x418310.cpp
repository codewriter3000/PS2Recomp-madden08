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

// Function: FUN_00418310
// Address: 0x418310 - 0x418378
void FUN_00418310_0x418310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418310_0x418310");
#endif

    switch (ctx->pc) {
        case 0x418310u: goto label_418310;
        case 0x418314u: goto label_418314;
        case 0x418318u: goto label_418318;
        case 0x41831cu: goto label_41831c;
        case 0x418320u: goto label_418320;
        case 0x418324u: goto label_418324;
        case 0x418328u: goto label_418328;
        case 0x41832cu: goto label_41832c;
        case 0x418330u: goto label_418330;
        case 0x418334u: goto label_418334;
        case 0x418338u: goto label_418338;
        case 0x41833cu: goto label_41833c;
        case 0x418340u: goto label_418340;
        case 0x418344u: goto label_418344;
        case 0x418348u: goto label_418348;
        case 0x41834cu: goto label_41834c;
        case 0x418350u: goto label_418350;
        case 0x418354u: goto label_418354;
        case 0x418358u: goto label_418358;
        case 0x41835cu: goto label_41835c;
        case 0x418360u: goto label_418360;
        case 0x418364u: goto label_418364;
        case 0x418368u: goto label_418368;
        case 0x41836cu: goto label_41836c;
        case 0x418370u: goto label_418370;
        case 0x418374u: goto label_418374;
        default: break;
    }

    ctx->pc = 0x418310u;

label_418310:
    // 0x418310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_418314:
    // 0x418314: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x418314u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_418318:
    // 0x418318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x418318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_41831c:
    // 0x41831c: 0xc105bf6  jal         func_416FD8
label_418320:
    if (ctx->pc == 0x418320u) {
        ctx->pc = 0x418320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41831Cu;
        // 0x418320: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418324u;
        goto label_418324;
    }
    ctx->pc = 0x41831Cu;
    SET_GPR_U32(ctx, 31, 0x418324u);
    ctx->pc = 0x418320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41831Cu;
    // 0x418320: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FD8u, 0x41831Cu, 0x418324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x418324u;
label_418324:
    // 0x418324: 0xc162cc6  jal         func_58B318
label_418328:
    if (ctx->pc == 0x418328u) {
        ctx->pc = 0x418328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418324u;
        // 0x418328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41832Cu;
        goto label_41832c;
    }
    ctx->pc = 0x418324u;
    SET_GPR_U32(ctx, 31, 0x41832Cu);
    ctx->pc = 0x418328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x418324u;
    // 0x418328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B318u, 0x418324u, 0x41832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41832Cu;
label_41832c:
    // 0x41832c: 0x8f850ac8  lw          $a1, 0xAC8($gp)
    ctx->pc = 0x41832cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2760)));
label_418330:
    // 0x418330: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_418334:
    if (ctx->pc == 0x418334u) {
        ctx->pc = 0x418334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418330u;
        // 0x418334: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418338u;
        goto label_418338;
    }
    ctx->pc = 0x418330u;
    {
        const bool branch_taken_0x418330 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x418334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418330u;
        // 0x418334: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x418330) {
            ctx->pc = 0x418354u;
            goto label_418354;
        }
    }
    ctx->pc = 0x418338u;
label_418338:
    // 0x418338: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x418338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_41833c:
    // 0x41833c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x41833cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_418340:
    // 0x418340: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x418340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_418344:
    // 0x418344: 0x60f809  jalr        $v1
label_418348:
    if (ctx->pc == 0x418348u) {
        ctx->pc = 0x418348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418344u;
        // 0x418348: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41834Cu;
        goto label_41834c;
    }
    ctx->pc = 0x418344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x41834Cu);
        ctx->pc = 0x418348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418344u;
        // 0x418348: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418344u, 0x41834Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x41834Cu;
label_41834c:
    // 0x41834c: 0x10000007  b           . + 4 + (0x7 << 2)
label_418350:
    if (ctx->pc == 0x418350u) {
        ctx->pc = 0x418350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41834Cu;
        // 0x418350: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418354u;
        goto label_418354;
    }
    ctx->pc = 0x41834Cu;
    {
        const bool branch_taken_0x41834c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41834Cu;
        // 0x418350: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41834c) {
            ctx->pc = 0x41836Cu;
            goto label_41836c;
        }
    }
    ctx->pc = 0x418354u;
label_418354:
    // 0x418354: 0x8f820ac4  lw          $v0, 0xAC4($gp)
    ctx->pc = 0x418354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2756)));
label_418358:
    // 0x418358: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_41835c:
    if (ctx->pc == 0x41835Cu) {
        ctx->pc = 0x41835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418358u;
        // 0x41835c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418360u;
        goto label_418360;
    }
    ctx->pc = 0x418358u;
    {
        const bool branch_taken_0x418358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418358u;
        // 0x41835c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418358) {
            ctx->pc = 0x41836Cu;
            goto label_41836c;
        }
    }
    ctx->pc = 0x418360u;
label_418360:
    // 0x418360: 0x40f809  jalr        $v0
label_418364:
    if (ctx->pc == 0x418364u) {
        ctx->pc = 0x418364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418360u;
        // 0x418364: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x418368u;
        goto label_418368;
    }
    ctx->pc = 0x418360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418368u);
        ctx->pc = 0x418364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418360u;
        // 0x418364: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418360u, 0x418368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418368u;
label_418368:
    // 0x418368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41836c:
    // 0x41836c: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x41836cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_418370:
    // 0x418370: 0x3e00008  jr          $ra
label_418374:
    if (ctx->pc == 0x418374u) {
        ctx->pc = 0x418374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418370u;
        // 0x418374: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418378u;
        goto label_fallthrough_0x418370;
    }
    ctx->pc = 0x418370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418370u;
        // 0x418374: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x418370:
    ctx->pc = 0x418378u;
}
