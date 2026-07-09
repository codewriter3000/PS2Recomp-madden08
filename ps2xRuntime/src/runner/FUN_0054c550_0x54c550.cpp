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

// Function: FUN_0054c550
// Address: 0x54c550 - 0x54c600
void FUN_0054c550_0x54c550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054c550_0x54c550");
#endif

    switch (ctx->pc) {
        case 0x54c578u: goto label_54c578;
        case 0x54c588u: goto label_54c588;
        case 0x54c59cu: goto label_54c59c;
        case 0x54c5b0u: goto label_54c5b0;
        default: break;
    }

    ctx->pc = 0x54c550u;

    // 0x54c550: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54c550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54c554: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54c554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c558: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54c558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54c55c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54c55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54c560: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54c560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c564: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54c564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54c568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54c568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54c56c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54c56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54c570: 0xc1538f0  jal         func_54E3C0
    ctx->pc = 0x54C570u;
    SET_GPR_U32(ctx, 31, 0x54C578u);
    ctx->pc = 0x54C574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C570u;
    // 0x54c574: 0x94520008  lhu         $s2, 0x8($v0) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54E3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54E3C0u, 0x54C570u, 0x54C578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C578u;
label_54c578:
    // 0x54c578: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x54C578u;
    {
        const bool branch_taken_0x54c578 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C578u;
        // 0x54c57c: 0x24130e60  addiu       $s3, $zero, 0xE60 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c578) {
            ctx->pc = 0x54C5C4u;
            goto label_54c5c4;
        }
    }
    ctx->pc = 0x54C580u;
    // 0x54c580: 0x2331818  mult        $v1, $s1, $s3
    ctx->pc = 0x54c580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54c584: 0x0  nop
    ctx->pc = 0x54c584u;
    // NOP
label_54c588:
    // 0x54c588: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54c588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c58c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x54c58cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54c590: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x54c590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x54c594: 0xc123ec0  jal         func_48FB00
    ctx->pc = 0x54C594u;
    SET_GPR_U32(ctx, 31, 0x54C59Cu);
    ctx->pc = 0x54C598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C594u;
    // 0x54c598: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB00u, 0x54C594u, 0x54C59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C59Cu;
label_54c59c:
    // 0x54c59c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54c59cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c5a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54c5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54c5a4: 0x26050a78  addiu       $a1, $s0, 0xA78
    ctx->pc = 0x54c5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x54c5a8: 0xc12e10e  jal         func_4B8438
    ctx->pc = 0x54C5A8u;
    SET_GPR_U32(ctx, 31, 0x54C5B0u);
    ctx->pc = 0x54C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C5A8u;
    // 0x54c5ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8438u, 0x54C5A8u, 0x54C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C5B0u;
label_54c5b0:
    // 0x54c5b0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x54c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x54c5b4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x54c5b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54c5b8: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x54c5b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54c5bc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x54C5BCu;
    {
        const bool branch_taken_0x54c5bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C5BCu;
        // 0x54c5c0: 0x2331818  mult        $v1, $s1, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c5bc) {
            ctx->pc = 0x54C588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54c588;
        }
    }
    ctx->pc = 0x54C5C4u;
label_54c5c4:
    // 0x54c5c4: 0x8f848eec  lw          $a0, -0x7114($gp)
    ctx->pc = 0x54c5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54c5c8: 0x9482000a  lhu         $v0, 0xA($a0)
    ctx->pc = 0x54c5c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x54c5cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x54c5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x54c5d0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x54c5d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x54c5d4: 0x72182b  sltu        $v1, $v1, $s2
    ctx->pc = 0x54c5d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54c5d8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x54C5D8u;
    {
        const bool branch_taken_0x54c5d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C5D8u;
        // 0x54c5dc: 0xa482000a  sh          $v0, 0xA($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c5d8) {
            ctx->pc = 0x54C5E4u;
            goto label_54c5e4;
        }
    }
    ctx->pc = 0x54C5E0u;
    // 0x54c5e0: 0xa480000a  sh          $zero, 0xA($a0)
    ctx->pc = 0x54c5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 0));
label_54c5e4:
    // 0x54c5e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54c5e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54c5e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54c5e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54c5ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54c5ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54c5f0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54c5f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54c5f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54c5f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54c5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x54C5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C5F8u;
        // 0x54c5fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54C5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54C600u;
}
