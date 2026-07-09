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

// Function: sub_005205E8
// Address: 0x5205e8 - 0x520680
void sub_005205E8_0x5205e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005205E8_0x5205e8");
#endif

    switch (ctx->pc) {
        case 0x520604u: goto label_520604;
        case 0x520644u: goto label_520644;
        default: break;
    }

    ctx->pc = 0x5205e8u;

    // 0x5205e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5205e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5205ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5205ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5205f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5205f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5205f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5205f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5205f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5205f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5205fc: 0xc147460  jal         func_51D180
    ctx->pc = 0x5205FCu;
    SET_GPR_U32(ctx, 31, 0x520604u);
    ctx->pc = 0x520600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5205FCu;
    // 0x520600: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5205FCu, 0x520604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520604u;
label_520604:
    // 0x520604: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x520604u;
    {
        const bool branch_taken_0x520604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x520608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520604u;
        // 0x520608: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x520604) {
            ctx->pc = 0x520668u;
            goto label_520668;
        }
    }
    ctx->pc = 0x52060Cu;
    // 0x52060c: 0xc600009c  lwc1        $f0, 0x9C($s0)
    ctx->pc = 0x52060cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x520610: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x520610u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x520614: 0x0  nop
    ctx->pc = 0x520614u;
    // NOP
    // 0x520618: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x520618u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52061c: 0x0  nop
    ctx->pc = 0x52061cu;
    // NOP
    // 0x520620: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    ctx->pc = 0x520620u;
    {
        const bool branch_taken_0x520620 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x520620) {
            ctx->pc = 0x520624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520620u;
            // 0x520624: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52066Cu;
            goto label_52066c;
        }
    }
    ctx->pc = 0x520628u;
    // 0x520628: 0xc600005c  lwc1        $f0, 0x5C($s0)
    ctx->pc = 0x520628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52062c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x52062cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x520630: 0x0  nop
    ctx->pc = 0x520630u;
    // NOP
    // 0x520634: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x520634u;
    {
        const bool branch_taken_0x520634 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x520634) {
            ctx->pc = 0x520638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x520634u;
            // 0x520638: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52066Cu;
            goto label_52066c;
        }
    }
    ctx->pc = 0x52063Cu;
    // 0x52063c: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x52063Cu;
    SET_GPR_U32(ctx, 31, 0x520644u);
    ctx->pc = 0x520640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52063Cu;
    // 0x520640: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x52063Cu, 0x520644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x520644u;
label_520644:
    // 0x520644: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x520644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x520648: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x520648u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x52064c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52064cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x520650: 0x0  nop
    ctx->pc = 0x520650u;
    // NOP
    // 0x520654: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x520654u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x520658: 0x0  nop
    ctx->pc = 0x520658u;
    // NOP
    // 0x52065c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x52065Cu;
    {
        const bool branch_taken_0x52065c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x52065c) {
            ctx->pc = 0x520660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52065Cu;
            // 0x520660: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x520664u;
            goto label_520664;
        }
    }
    ctx->pc = 0x520664u;
label_520664:
    // 0x520664: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x520664u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_520668:
    // 0x520668: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x520668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_52066c:
    // 0x52066c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x52066cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x520670: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x520670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x520674: 0x3e00008  jr          $ra
    ctx->pc = 0x520674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x520678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x520674u;
        // 0x520678: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x520674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52067Cu;
    // 0x52067c: 0x0  nop
    ctx->pc = 0x52067cu;
    // NOP
}
