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

// Function: sub_008143F8
// Address: 0x8143f8 - 0x8144a0
void sub_008143F8_0x8143f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008143F8_0x8143f8");
#endif

    switch (ctx->pc) {
        case 0x814438u: goto label_814438;
        case 0x814464u: goto label_814464;
        default: break;
    }

    ctx->pc = 0x8143f8u;

    // 0x8143f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8143f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8143fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x8143fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x814400: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x814400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x814404: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x814404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814408: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x814408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x81440c: 0x58880  sll         $s1, $a1, 2
    ctx->pc = 0x81440cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x814410: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x814410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x814414: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x814414u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x814418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81441c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x81441cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x814420: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x814420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x814424: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x814424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x814428: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x814428u;
    {
        const bool branch_taken_0x814428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x81442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814428u;
        // 0x81442c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814428) {
            ctx->pc = 0x814444u;
            goto label_814444;
        }
    }
    ctx->pc = 0x814430u;
    // 0x814430: 0xc204ac0  jal         func_812B00
    ctx->pc = 0x814430u;
    SET_GPR_U32(ctx, 31, 0x814438u);
    ctx->pc = 0x812B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812B00u, 0x814430u, 0x814438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814438u;
label_814438:
    // 0x814438: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x814438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x81443c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x81443cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x814440: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x814440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_814444:
    // 0x814444: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x814444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x814448: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x814448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x81444c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x81444cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x814450: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x814450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x814454: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x814454u;
    {
        const bool branch_taken_0x814454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x814454) {
            ctx->pc = 0x814458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x814454u;
            // 0x814458: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x814474u;
            goto label_814474;
        }
    }
    ctx->pc = 0x81445Cu;
    // 0x81445c: 0xc204aa2  jal         func_812A88
    ctx->pc = 0x81445Cu;
    SET_GPR_U32(ctx, 31, 0x814464u);
    ctx->pc = 0x812A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812A88u, 0x81445Cu, 0x814464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814464u;
label_814464:
    // 0x814464: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x814464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x814468: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x814468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x81446c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x81446cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x814470: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x814470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_814474:
    // 0x814474: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x814474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x814478: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x814478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81447c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x81447cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x814480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x814480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x814484: 0x3e00008  jr          $ra
    ctx->pc = 0x814484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814484u;
        // 0x814488: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81448Cu;
    // 0x81448c: 0x0  nop
    ctx->pc = 0x81448cu;
    // NOP
    // 0x814490: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x814490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x814494: 0x0  nop
    ctx->pc = 0x814494u;
    // NOP
    // 0x814498: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x814498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x81449c: 0x0  nop
    ctx->pc = 0x81449cu;
    // NOP
}
