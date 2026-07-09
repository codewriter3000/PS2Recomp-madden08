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

// Function: sub_0038D5B0
// Address: 0x38d5b0 - 0x38d668
void sub_0038D5B0_0x38d5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038D5B0_0x38d5b0");
#endif

    switch (ctx->pc) {
        case 0x38d604u: goto label_38d604;
        case 0x38d614u: goto label_38d614;
        case 0x38d62cu: goto label_38d62c;
        case 0x38d648u: goto label_38d648;
        default: break;
    }

    ctx->pc = 0x38d5b0u;

    // 0x38d5b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x38d5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x38d5b4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x38d5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x38d5b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38d5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x38d5bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38d5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x38d5c0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x38d5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38d5c4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x38d5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x38d5c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38d5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x38d5cc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x38d5ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38d5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38d5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38d5d4: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x38d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x38d5d8: 0x8e660028  lw          $a2, 0x28($s3)
    ctx->pc = 0x38d5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x38d5dc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x38d5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x38d5e0: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x38d5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x38d5e4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x38d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x38d5e8: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x38d5e8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x38d5ec: 0x2463021  addu        $a2, $s2, $a2
    ctx->pc = 0x38d5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x38d5f0: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x38d5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x38d5f4: 0x8cd00000  lw          $s0, 0x0($a2)
    ctx->pc = 0x38d5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x38d5f8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x38d5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x38d5fc: 0xc0e351e  jal         func_38D478
    ctx->pc = 0x38D5FCu;
    SET_GPR_U32(ctx, 31, 0x38D604u);
    ctx->pc = 0x38D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D5FCu;
    // 0x38d600: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D478u, 0x38D5FCu, 0x38D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D604u;
label_38d604:
    // 0x38d604: 0x10510010  beq         $v0, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x38D604u;
    {
        const bool branch_taken_0x38d604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x38D608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D604u;
        // 0x38d608: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d604) {
            ctx->pc = 0x38D648u;
            goto label_38d648;
        }
    }
    ctx->pc = 0x38D60Cu;
    // 0x38d60c: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x38D60Cu;
    SET_GPR_U32(ctx, 31, 0x38D614u);
    ctx->pc = 0x38D610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D60Cu;
    // 0x38d610: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38D60Cu, 0x38D614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D614u;
label_38d614:
    // 0x38d614: 0x8e700030  lw          $s0, 0x30($s3)
    ctx->pc = 0x38d614u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x38d618: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38d618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38d61c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38d61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38d620: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x38d620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x38d624: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38D624u;
    SET_GPR_U32(ctx, 31, 0x38D62Cu);
    ctx->pc = 0x38D628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D624u;
    // 0x38d628: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D624u, 0x38D62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D62Cu;
label_38d62c:
    // 0x38d62c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x38d62cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x38d630: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38d630u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38d634: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x38d634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x38d638: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x38d638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38d63c: 0x24a50c18  addiu       $a1, $a1, 0xC18
    ctx->pc = 0x38d63cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3096));
    // 0x38d640: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38D640u;
    SET_GPR_U32(ctx, 31, 0x38D648u);
    ctx->pc = 0x38D644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D640u;
    // 0x38d644: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38D640u, 0x38D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D648u;
label_38d648:
    // 0x38d648: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38d648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x38d64c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38d64cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x38d650: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x38d650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x38d654: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x38d654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38d658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38d658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38d65c: 0x3e00008  jr          $ra
    ctx->pc = 0x38D65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D65Cu;
        // 0x38d660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38D664u;
    // 0x38d664: 0x0  nop
    ctx->pc = 0x38d664u;
    // NOP
}
