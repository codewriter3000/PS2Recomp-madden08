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

// Function: FUN_005442b0
// Address: 0x5442b0 - 0x544368
void FUN_005442b0_0x5442b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005442b0_0x5442b0");
#endif

    switch (ctx->pc) {
        case 0x5442d4u: goto label_5442d4;
        case 0x5442e4u: goto label_5442e4;
        case 0x5442f4u: goto label_5442f4;
        case 0x544304u: goto label_544304;
        case 0x544314u: goto label_544314;
        case 0x544324u: goto label_544324;
        case 0x544330u: goto label_544330;
        case 0x544348u: goto label_544348;
        default: break;
    }

    ctx->pc = 0x5442b0u;

    // 0x5442b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5442b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5442b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5442b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5442b8: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5442b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5442bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5442bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5442c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5442c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5442c4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5442c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5442c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5442c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5442cc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5442CCu;
    SET_GPR_U32(ctx, 31, 0x5442D4u);
    ctx->pc = 0x5442D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5442CCu;
    // 0x5442d0: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5442CCu, 0x5442D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5442D4u;
label_5442d4:
    // 0x5442d4: 0x1602001e  bne         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5442D4u;
    {
        const bool branch_taken_0x5442d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5442D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5442D4u;
        // 0x5442d8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5442d4) {
            ctx->pc = 0x544350u;
            goto label_544350;
        }
    }
    ctx->pc = 0x5442DCu;
    // 0x5442dc: 0xc13fdd2  jal         func_4FF748
    ctx->pc = 0x5442DCu;
    SET_GPR_U32(ctx, 31, 0x5442E4u);
    ctx->pc = 0x4FF748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF748u, 0x5442DCu, 0x5442E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5442E4u;
label_5442e4:
    // 0x5442e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5442E4u;
    {
        const bool branch_taken_0x5442e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5442E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5442E4u;
        // 0x5442e8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5442e4) {
            ctx->pc = 0x5442FCu;
            goto label_5442fc;
        }
    }
    ctx->pc = 0x5442ECu;
    // 0x5442ec: 0xc150fac  jal         func_543EB0
    ctx->pc = 0x5442ECu;
    SET_GPR_U32(ctx, 31, 0x5442F4u);
    ctx->pc = 0x5442F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5442ECu;
    // 0x5442f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543EB0u, 0x5442ECu, 0x5442F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5442F4u;
label_5442f4:
    // 0x5442f4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5442F4u;
    {
        const bool branch_taken_0x5442f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5442F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5442F4u;
        // 0x5442f8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5442f4) {
            ctx->pc = 0x54434Cu;
            goto label_54434c;
        }
    }
    ctx->pc = 0x5442FCu;
label_5442fc:
    // 0x5442fc: 0xc13fdea  jal         func_4FF7A8
    ctx->pc = 0x5442FCu;
    SET_GPR_U32(ctx, 31, 0x544304u);
    ctx->pc = 0x4FF7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF7A8u, 0x5442FCu, 0x544304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544304u;
label_544304:
    // 0x544304: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x544304u;
    {
        const bool branch_taken_0x544304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544304u;
        // 0x544308: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544304) {
            ctx->pc = 0x54431Cu;
            goto label_54431c;
        }
    }
    ctx->pc = 0x54430Cu;
    // 0x54430c: 0xc150fd2  jal         func_543F48
    ctx->pc = 0x54430Cu;
    SET_GPR_U32(ctx, 31, 0x544314u);
    ctx->pc = 0x544310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54430Cu;
    // 0x544310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543F48u, 0x54430Cu, 0x544314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544314u;
label_544314:
    // 0x544314: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x544314u;
    {
        const bool branch_taken_0x544314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544314u;
        // 0x544318: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544314) {
            ctx->pc = 0x54434Cu;
            goto label_54434c;
        }
    }
    ctx->pc = 0x54431Cu;
label_54431c:
    // 0x54431c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x54431Cu;
    SET_GPR_U32(ctx, 31, 0x544324u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x54431Cu, 0x544324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544324u;
label_544324:
    // 0x544324: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x544324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544328: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x544328u;
    SET_GPR_U32(ctx, 31, 0x544330u);
    ctx->pc = 0x54432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544328u;
    // 0x54432c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x544328u, 0x544330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544330u;
label_544330:
    // 0x544330: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x544330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x544334: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x544334u;
    {
        const bool branch_taken_0x544334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x544338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544334u;
        // 0x544338: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544334) {
            ctx->pc = 0x544350u;
            goto label_544350;
        }
    }
    ctx->pc = 0x54433Cu;
    // 0x54433c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x54433cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x544340: 0xc15101c  jal         func_544070
    ctx->pc = 0x544340u;
    SET_GPR_U32(ctx, 31, 0x544348u);
    ctx->pc = 0x544344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544340u;
    // 0x544344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544070u, 0x544340u, 0x544348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544348u;
label_544348:
    // 0x544348: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x544348u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_54434c:
    // 0x54434c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x54434cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_544350:
    // 0x544350: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x544350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x544354: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x544354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x544358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x544358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54435c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x54435cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x544360: 0x3e00008  jr          $ra
    ctx->pc = 0x544360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x544364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544360u;
        // 0x544364: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x544360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x544368u;
}
