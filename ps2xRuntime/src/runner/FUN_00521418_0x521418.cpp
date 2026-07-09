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

// Function: FUN_00521418
// Address: 0x521418 - 0x521494
void FUN_00521418_0x521418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521418_0x521418");
#endif

    switch (ctx->pc) {
        case 0x521438u: goto label_521438;
        case 0x521440u: goto label_521440;
        case 0x521450u: goto label_521450;
        case 0x521460u: goto label_521460;
        case 0x521474u: goto label_521474;
        case 0x521480u: goto label_521480;
        default: break;
    }

    ctx->pc = 0x521418u;

    // 0x521418: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x521418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52141c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52141cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521420: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x521420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x521424: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x521424u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x521428: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x521428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52142c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52142cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x521430: 0xc14749e  jal         func_51D278
    ctx->pc = 0x521430u;
    SET_GPR_U32(ctx, 31, 0x521438u);
    ctx->pc = 0x521434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521430u;
    // 0x521434: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x521430u, 0x521438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521438u;
label_521438:
    // 0x521438: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x521438u;
    SET_GPR_U32(ctx, 31, 0x521440u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x521438u, 0x521440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521440u;
label_521440:
    // 0x521440: 0x14500009  bne         $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x521440u;
    {
        const bool branch_taken_0x521440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x521444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521440u;
        // 0x521444: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521440) {
            ctx->pc = 0x521468u;
            goto label_521468;
        }
    }
    ctx->pc = 0x521448u;
    // 0x521448: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x521448u;
    SET_GPR_U32(ctx, 31, 0x521450u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x521448u, 0x521450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521450u;
label_521450:
    // 0x521450: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x521450u;
    {
        const bool branch_taken_0x521450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x521454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521450u;
        // 0x521454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521450) {
            ctx->pc = 0x521468u;
            goto label_521468;
        }
    }
    ctx->pc = 0x521458u;
    // 0x521458: 0xc174e54  jal         func_5D3950
    ctx->pc = 0x521458u;
    SET_GPR_U32(ctx, 31, 0x521460u);
    ctx->pc = 0x5D3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3950u, 0x521458u, 0x521460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521460u;
label_521460:
    // 0x521460: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x521460u;
    {
        const bool branch_taken_0x521460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521460u;
        // 0x521464: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521460) {
            ctx->pc = 0x521478u;
            goto label_521478;
        }
    }
    ctx->pc = 0x521468u;
label_521468:
    // 0x521468: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x521468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x52146c: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x52146Cu;
    SET_GPR_U32(ctx, 31, 0x521474u);
    ctx->pc = 0x521470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52146Cu;
    // 0x521470: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x52146Cu, 0x521474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521474u;
label_521474:
    // 0x521474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x521474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_521478:
    // 0x521478: 0xc147e90  jal         func_51FA40
    ctx->pc = 0x521478u;
    SET_GPR_U32(ctx, 31, 0x521480u);
    ctx->pc = 0x52147Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521478u;
    // 0x52147c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FA40u, 0x521478u, 0x521480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521480u;
label_521480:
    // 0x521480: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x521480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x521484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x521484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x521488: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x521488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52148c: 0x3e00008  jr          $ra
    ctx->pc = 0x52148Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52148Cu;
        // 0x521490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52148Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521494u;
}
