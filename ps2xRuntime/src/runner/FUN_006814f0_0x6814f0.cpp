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

// Function: FUN_006814f0
// Address: 0x6814f0 - 0x681580
void FUN_006814f0_0x6814f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006814f0_0x6814f0");
#endif

    switch (ctx->pc) {
        case 0x68156cu: goto label_68156c;
        default: break;
    }

    ctx->pc = 0x6814f0u;

    // 0x6814f0: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x6814f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x6814f4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6814f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6814f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6814f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6814fc: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x6814fcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x681500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x681500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x681504: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x681504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x681508: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x681508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x68150c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68150cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x681510: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x681510u;
    {
        const bool branch_taken_0x681510 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x681514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681510u;
        // 0x681514: 0x46006b06  mov.s       $f12, $f13 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x681510) {
            ctx->pc = 0x681574u;
            goto label_681574;
        }
    }
    ctx->pc = 0x681518u;
    // 0x681518: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x681518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x68151c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x68151cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x681520: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x681520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x681524: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x681524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x681528: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x681528u;
    {
        const bool branch_taken_0x681528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681528u;
        // 0x68152c: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681528) {
            ctx->pc = 0x681574u;
            goto label_681574;
        }
    }
    ctx->pc = 0x681530u;
    // 0x681530: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x681530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x681534: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x681534u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x681538: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x681538u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x68153c: 0xac660040  sw          $a2, 0x40($v1)
    ctx->pc = 0x68153cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 6));
    // 0x681540: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x681540u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x681544: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x681544u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x681548: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x681548u;
    {
        const bool branch_taken_0x681548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681548u;
        // 0x68154c: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x681548) {
            ctx->pc = 0x68155Cu;
            goto label_68155c;
        }
    }
    ctx->pc = 0x681550u;
    // 0x681550: 0x8c64003c  lw          $a0, 0x3C($v1)
    ctx->pc = 0x681550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x681554: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x681554u;
    {
        const bool branch_taken_0x681554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x681558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681554u;
        // 0x681558: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681554) {
            ctx->pc = 0x681564u;
            goto label_681564;
        }
    }
    ctx->pc = 0x68155Cu;
label_68155c:
    // 0x68155c: 0x8c64003c  lw          $a0, 0x3C($v1)
    ctx->pc = 0x68155cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x681560: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x681560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
label_681564:
    // 0x681564: 0xc1f0f48  jal         func_7C3D20
    ctx->pc = 0x681564u;
    SET_GPR_U32(ctx, 31, 0x68156Cu);
    ctx->pc = 0x681568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681564u;
    // 0x681568: 0xa62823  subu        $a1, $a1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3D20u, 0x681564u, 0x68156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68156Cu;
label_68156c:
    // 0x68156c: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x68156cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x681570: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x681570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
label_681574:
    // 0x681574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x681574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x681578: 0x3e00008  jr          $ra
    ctx->pc = 0x681578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681578u;
        // 0x68157c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681580u;
}
