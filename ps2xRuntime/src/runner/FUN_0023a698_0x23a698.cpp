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

// Function: FUN_0023a698
// Address: 0x23a698 - 0x23a734
void FUN_0023a698_0x23a698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023a698_0x23a698");
#endif

    switch (ctx->pc) {
        case 0x23a6c8u: goto label_23a6c8;
        case 0x23a708u: goto label_23a708;
        default: break;
    }

    ctx->pc = 0x23a698u;

    // 0x23a698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23a698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23a69c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23a69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23a6a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23a6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23a6a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23a6a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23a6a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23a6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23a6b0: 0x122400  sll         $a0, $s2, 16
    ctx->pc = 0x23a6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x23a6b4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x23a6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x23a6b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a6bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23a6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6c0: 0xc1f2b3c  jal         func_7CACF0
    ctx->pc = 0x23A6C0u;
    SET_GPR_U32(ctx, 31, 0x23A6C8u);
    ctx->pc = 0x23A6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A6C0u;
    // 0x23a6c4: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACF0u, 0x23A6C0u, 0x23A6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A6C8u;
label_23a6c8:
    // 0x23a6c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23a6c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a6cc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x23a6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23a6d0: 0x16220011  bne         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23A6D0u;
    {
        const bool branch_taken_0x23a6d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x23A6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A6D0u;
        // 0x23a6d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a6d0) {
            ctx->pc = 0x23A718u;
            goto label_23a718;
        }
    }
    ctx->pc = 0x23A6D8u;
    // 0x23a6d8: 0x3c130094  lui         $s3, 0x94
    ctx->pc = 0x23a6d8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
    // 0x23a6dc: 0x26700618  addiu       $s0, $s3, 0x618
    ctx->pc = 0x23a6dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1560));
    // 0x23a6e0: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x23a6e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x940628u));
    // 0x23a6e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23A6E4u;
    {
        const bool branch_taken_0x23a6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A6E4u;
        // 0x23a6e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a6e4) {
            ctx->pc = 0x23A6FCu;
            goto label_23a6fc;
        }
    }
    ctx->pc = 0x23A6ECu;
    // 0x23a6ec: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x23a6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23a6f0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x23a6f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x23a6f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23A6F4u;
    {
        const bool branch_taken_0x23a6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A6F4u;
        // 0x23a6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a6f4) {
            ctx->pc = 0x23A714u;
            goto label_23a714;
        }
    }
    ctx->pc = 0x23A6FCu;
label_23a6fc:
    // 0x23a6fc: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x23a6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x23a700: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x23A700u;
    SET_GPR_U32(ctx, 31, 0x23A708u);
    ctx->pc = 0x23A704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A700u;
    // 0x23a704: 0xa2020010  sb          $v0, 0x10($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x23A700u, 0x23A708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A708u;
label_23a708:
    // 0x23a708: 0xae620618  sw          $v0, 0x618($s3)
    ctx->pc = 0x23a708u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1560), GPR_U32(ctx, 2));
    // 0x23a70c: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x23a70cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x23a710: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x23a710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_23a714:
    // 0x23a714: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23a714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23a718:
    // 0x23a718: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23a718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a71c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23a71cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23a720: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23a720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a724: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x23a724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23a728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a72c: 0x3e00008  jr          $ra
    ctx->pc = 0x23A72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A72Cu;
        // 0x23a730: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A734u;
}
