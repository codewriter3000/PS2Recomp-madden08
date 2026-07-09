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

// Function: FUN_005df418
// Address: 0x5df418 - 0x5df4a0
void FUN_005df418_0x5df418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005df418_0x5df418");
#endif

    switch (ctx->pc) {
        case 0x5df44cu: goto label_5df44c;
        case 0x5df45cu: goto label_5df45c;
        case 0x5df490u: goto label_5df490;
        default: break;
    }

    ctx->pc = 0x5df418u;

    // 0x5df418: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5df418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5df41c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5df41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5df420: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5df420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5df424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5df424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5df428: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DF428u;
    {
        const bool branch_taken_0x5df428 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DF42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF428u;
        // 0x5df42c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df428) {
            ctx->pc = 0x5DF444u;
            goto label_5df444;
        }
    }
    ctx->pc = 0x5DF430u;
    // 0x5df430: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5df430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5df434: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DF434u;
    {
        const bool branch_taken_0x5df434 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5df434) {
            ctx->pc = 0x5DF454u;
            goto label_5df454;
        }
    }
    ctx->pc = 0x5DF43Cu;
    // 0x5df43c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5DF43Cu;
    {
        const bool branch_taken_0x5df43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF43Cu;
        // 0x5df440: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df43c) {
            ctx->pc = 0x5DF494u;
            goto label_5df494;
        }
    }
    ctx->pc = 0x5DF444u;
label_5df444:
    // 0x5df444: 0xc177cce  jal         func_5DF338
    ctx->pc = 0x5DF444u;
    SET_GPR_U32(ctx, 31, 0x5DF44Cu);
    ctx->pc = 0x5DF448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF444u;
    // 0x5df448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF338u, 0x5DF444u, 0x5DF44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF44Cu;
label_5df44c:
    // 0x5df44c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5DF44Cu;
    {
        const bool branch_taken_0x5df44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF44Cu;
        // 0x5df450: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df44c) {
            ctx->pc = 0x5DF494u;
            goto label_5df494;
        }
    }
    ctx->pc = 0x5DF454u;
label_5df454:
    // 0x5df454: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x5DF454u;
    SET_GPR_U32(ctx, 31, 0x5DF45Cu);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x5DF454u, 0x5DF45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF45Cu;
label_5df45c:
    // 0x5df45c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5df45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5df460: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x5df460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5df464: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5df464u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5df468: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5df468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5df46c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5df46cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5df470: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5df470u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5df474: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x5df474u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x5df478: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5df478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df47c: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x5df47cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5df480: 0x0  nop
    ctx->pc = 0x5df480u;
    // NOP
    // 0x5df484: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x5df484u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x5df488: 0xc1779b8  jal         func_5DE6E0
    ctx->pc = 0x5DF488u;
    SET_GPR_U32(ctx, 31, 0x5DF490u);
    ctx->pc = 0x5DF48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF488u;
    // 0x5df48c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE6E0u, 0x5DF488u, 0x5DF490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF490u;
label_5df490:
    // 0x5df490: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5df490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5df494:
    // 0x5df494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5df494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5df498: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF498u;
        // 0x5df49c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF4A0u;
}
