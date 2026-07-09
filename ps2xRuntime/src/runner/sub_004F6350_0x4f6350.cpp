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

// Function: sub_004F6350
// Address: 0x4f6350 - 0x4f63c0
void sub_004F6350_0x4f6350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F6350_0x4f6350");
#endif

    switch (ctx->pc) {
        case 0x4f636cu: goto label_4f636c;
        default: break;
    }

    ctx->pc = 0x4f6350u;

    // 0x4f6350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4f6350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4f6354: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4f6354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4f6358: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4f6358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4f635c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f635cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f6360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f6364: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F6364u;
    SET_GPR_U32(ctx, 31, 0x4F636Cu);
    ctx->pc = 0x4F6368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6364u;
    // 0x4f6368: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F6364u, 0x4F636Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F636Cu;
label_4f636c:
    // 0x4f636c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F636Cu;
    {
        const bool branch_taken_0x4f636c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F636Cu;
        // 0x4f6370: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f636c) {
            ctx->pc = 0x4F63A4u;
            goto label_4f63a4;
        }
    }
    ctx->pc = 0x4F6374u;
    // 0x4f6374: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x4f6374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4f6378: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4f6378u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4f637c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4F637Cu;
    {
        const bool branch_taken_0x4f637c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F6380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F637Cu;
        // 0x4f6380: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f637c) {
            ctx->pc = 0x4F63A8u;
            goto label_4f63a8;
        }
    }
    ctx->pc = 0x4F6384u;
    // 0x4f6384: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x4f6384u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4f6388: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4f6388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f638c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F638Cu;
    {
        const bool branch_taken_0x4f638c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F6390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F638Cu;
        // 0x4f6390: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f638c) {
            ctx->pc = 0x4F63A8u;
            goto label_4f63a8;
        }
    }
    ctx->pc = 0x4F6394u;
    // 0x4f6394: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x4f6394u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4f6398: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x4f6398u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4f639c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x4f639cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4f63a0: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x4f63a0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4f63a4:
    // 0x4f63a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4f63a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4f63a8:
    // 0x4f63a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4f63a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f63ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4f63acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f63b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f63b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f63b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4F63B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F63B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F63B4u;
        // 0x4f63b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F63B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F63BCu;
    // 0x4f63bc: 0x0  nop
    ctx->pc = 0x4f63bcu;
    // NOP
}
