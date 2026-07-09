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

// Function: sub_00756600
// Address: 0x756600 - 0x7566a8
void sub_00756600_0x756600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00756600_0x756600");
#endif

    switch (ctx->pc) {
        case 0x756614u: goto label_756614;
        case 0x756624u: goto label_756624;
        case 0x756654u: goto label_756654;
        case 0x75666cu: goto label_75666c;
        case 0x756694u: goto label_756694;
        default: break;
    }

    ctx->pc = 0x756600u;

    // 0x756600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x756600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x756604: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x756604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x756608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x756608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75660c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x75660Cu;
    SET_GPR_U32(ctx, 31, 0x756614u);
    ctx->pc = 0x756610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75660Cu;
    // 0x756610: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x75660Cu, 0x756614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756614u;
label_756614:
    // 0x756614: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x756614u;
    {
        const bool branch_taken_0x756614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x756618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756614u;
        // 0x756618: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756614) {
            ctx->pc = 0x756648u;
            goto label_756648;
        }
    }
    ctx->pc = 0x75661Cu;
    // 0x75661c: 0xc184d56  jal         func_613558
    ctx->pc = 0x75661Cu;
    SET_GPR_U32(ctx, 31, 0x756624u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x75661Cu, 0x756624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756624u;
label_756624:
    // 0x756624: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x756624u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x756628: 0x0  nop
    ctx->pc = 0x756628u;
    // NOP
    // 0x75662c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x75662cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x756630: 0x0  nop
    ctx->pc = 0x756630u;
    // NOP
    // 0x756634: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x756634u;
    {
        const bool branch_taken_0x756634 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x756634) {
            ctx->pc = 0x756638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x756634u;
            // 0x756638: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x756648u;
            goto label_756648;
        }
    }
    ctx->pc = 0x75663Cu;
    // 0x75663c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x75663cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x756640: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x756640u;
    {
        const bool branch_taken_0x756640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x756644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756640u;
        // 0x756644: 0x24427600  addiu       $v0, $v0, 0x7600 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756640) {
            ctx->pc = 0x75664Cu;
            goto label_75664c;
        }
    }
    ctx->pc = 0x756648u;
label_756648:
    // 0x756648: 0x24427280  addiu       $v0, $v0, 0x7280
    ctx->pc = 0x756648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29312));
label_75664c:
    // 0x75664c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x75664Cu;
    SET_GPR_U32(ctx, 31, 0x756654u);
    ctx->pc = 0x756650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75664Cu;
    // 0x756650: 0xaf82d120  sw          $v0, -0x2EE0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955296), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x75664Cu, 0x756654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756654u;
label_756654:
    // 0x756654: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x756654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x756658: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x756658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75665c: 0x8f85d120  lw          $a1, -0x2EE0($gp)
    ctx->pc = 0x75665cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955296)));
    // 0x756660: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x756660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x756664: 0xc204db2  jal         func_8136C8
    ctx->pc = 0x756664u;
    SET_GPR_U32(ctx, 31, 0x75666Cu);
    ctx->pc = 0x756668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756664u;
    // 0x756668: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136C8u, 0x756664u, 0x75666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75666Cu;
label_75666c:
    // 0x75666c: 0x8e080018  lw          $t0, 0x18($s0)
    ctx->pc = 0x75666cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x756670: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x756670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x756674: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x756674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x756678: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x756678u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x75667c: 0x2484a6f0  addiu       $a0, $a0, -0x5910
    ctx->pc = 0x75667cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944496));
    // 0x756680: 0x24a579a0  addiu       $a1, $a1, 0x79A0
    ctx->pc = 0x756680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31136));
    // 0x756684: 0x24c6a8a8  addiu       $a2, $a2, -0x5758
    ctx->pc = 0x756684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944936));
    // 0x756688: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x756688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75668c: 0xc204754  jal         func_811D50
    ctx->pc = 0x75668Cu;
    SET_GPR_U32(ctx, 31, 0x756694u);
    ctx->pc = 0x756690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75668Cu;
    // 0x756690: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x75668Cu, 0x756694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756694u;
label_756694:
    // 0x756694: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x756694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x756698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x756698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75669c: 0x3e00008  jr          $ra
    ctx->pc = 0x75669Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7566A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75669Cu;
        // 0x7566a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75669Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7566A4u;
    // 0x7566a4: 0x0  nop
    ctx->pc = 0x7566a4u;
    // NOP
}
