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

// Function: FUN_0072c518
// Address: 0x72c518 - 0x72c5d8
void FUN_0072c518_0x72c518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072c518_0x72c518");
#endif

    switch (ctx->pc) {
        case 0x72c52cu: goto label_72c52c;
        case 0x72c554u: goto label_72c554;
        case 0x72c570u: goto label_72c570;
        case 0x72c588u: goto label_72c588;
        case 0x72c5a4u: goto label_72c5a4;
        default: break;
    }

    ctx->pc = 0x72c518u;

    // 0x72c518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72c518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72c51c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72c51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72c520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72c520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72c524: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x72C524u;
    SET_GPR_U32(ctx, 31, 0x72C52Cu);
    ctx->pc = 0x72C528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C524u;
    // 0x72c528: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x72C524u, 0x72C52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C52Cu;
label_72c52c:
    // 0x72c52c: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x72c52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x72c530: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x72c530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x72c534: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72c534u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72c538: 0x0  nop
    ctx->pc = 0x72c538u;
    // NOP
    // 0x72c53c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x72c53cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c540: 0x0  nop
    ctx->pc = 0x72c540u;
    // NOP
    // 0x72c544: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x72C544u;
    {
        const bool branch_taken_0x72c544 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72c544) {
            ctx->pc = 0x72C568u;
            goto label_72c568;
        }
    }
    ctx->pc = 0x72C54Cu;
    // 0x72c54c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x72C54Cu;
    SET_GPR_U32(ctx, 31, 0x72C554u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x72C54Cu, 0x72C554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C554u;
label_72c554:
    // 0x72c554: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x72c554u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x72c558: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x72c558u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x72c55c: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x72C55Cu;
    {
        const bool branch_taken_0x72c55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x72c55c) {
            ctx->pc = 0x72C560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C55Cu;
            // 0x72c560: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C568u;
            goto label_72c568;
        }
    }
    ctx->pc = 0x72C564u;
    // 0x72c564: 0x24100080  addiu       $s0, $zero, 0x80
    ctx->pc = 0x72c564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_72c568:
    // 0x72c568: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x72C568u;
    SET_GPR_U32(ctx, 31, 0x72C570u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x72C568u, 0x72C570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C570u;
label_72c570:
    // 0x72c570: 0x80440055  lb          $a0, 0x55($v0)
    ctx->pc = 0x72c570u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x72c574: 0x36030001  ori         $v1, $s0, 0x1
    ctx->pc = 0x72c574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x72c578: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x72c578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x72c57c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x72c57cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x72c580: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x72C580u;
    SET_GPR_U32(ctx, 31, 0x72C588u);
    ctx->pc = 0x72C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C580u;
    // 0x72c584: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x72C580u, 0x72C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C588u;
label_72c588:
    // 0x72c588: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x72c588u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x72c58c: 0x28630056  slti        $v1, $v1, 0x56
    ctx->pc = 0x72c58cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x72c590: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x72C590u;
    {
        const bool branch_taken_0x72c590 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C590u;
        // 0x72c594: 0x36020004  ori         $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c590) {
            ctx->pc = 0x72C59Cu;
            goto label_72c59c;
        }
    }
    ctx->pc = 0x72C598u;
    // 0x72c598: 0x50800a  movz        $s0, $v0, $s0
    ctx->pc = 0x72c598u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_72c59c:
    // 0x72c59c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x72C59Cu;
    SET_GPR_U32(ctx, 31, 0x72C5A4u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x72C59Cu, 0x72C5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C5A4u;
label_72c5a4:
    // 0x72c5a4: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x72c5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x72c5a8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x72c5a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x72c5ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72c5acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72c5b0: 0x0  nop
    ctx->pc = 0x72c5b0u;
    // NOP
    // 0x72c5b4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x72c5b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c5b8: 0x0  nop
    ctx->pc = 0x72c5b8u;
    // NOP
    // 0x72c5bc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x72C5BCu;
    {
        const bool branch_taken_0x72c5bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72c5bc) {
            ctx->pc = 0x72C5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C5BCu;
            // 0x72c5c0: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C5C4u;
            goto label_72c5c4;
        }
    }
    ctx->pc = 0x72C5C4u;
label_72c5c4:
    // 0x72c5c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72c5c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c5c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72c5c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72c5cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72c5ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72c5d0: 0x3e00008  jr          $ra
    ctx->pc = 0x72C5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C5D0u;
        // 0x72c5d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C5D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72C5D8u;
}
