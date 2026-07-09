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

// Function: FUN_0035a4e8
// Address: 0x35a4e8 - 0x35a578
void FUN_0035a4e8_0x35a4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035a4e8_0x35a4e8");
#endif

    switch (ctx->pc) {
        case 0x35a52cu: goto label_35a52c;
        case 0x35a550u: goto label_35a550;
        case 0x35a564u: goto label_35a564;
        default: break;
    }

    ctx->pc = 0x35a4e8u;

    // 0x35a4e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35a4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35a4ec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35a4f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35a4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35a4f4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35a4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35a4f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35a4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35a4fc: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x35a4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x35a500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35a504: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35a504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35a508: 0x244299c0  addiu       $v0, $v0, -0x6640
    ctx->pc = 0x35a508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941120));
    // 0x35a50c: 0x24639990  addiu       $v1, $v1, -0x6670
    ctx->pc = 0x35a50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941072));
    // 0x35a510: 0x24c699f8  addiu       $a2, $a2, -0x6608
    ctx->pc = 0x35a510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941176));
    // 0x35a514: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x35a514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x35a518: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35a518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35a51c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x35a51cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x35a520: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x35a520u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x35a524: 0xc0fc296  jal         func_3F0A58
    ctx->pc = 0x35A524u;
    SET_GPR_U32(ctx, 31, 0x35A52Cu);
    ctx->pc = 0x35A528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A524u;
    // 0x35a528: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0A58u, 0x35A524u, 0x35A52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A52Cu;
label_35a52c:
    // 0x35a52c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x35a52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x35a530: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35a530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35a534: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x35a534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
    // 0x35a538: 0x24639a10  addiu       $v1, $v1, -0x65F0
    ctx->pc = 0x35a538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941200));
    // 0x35a53c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x35a53cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x35a540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35a540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35a544: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x35a544u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x35a548: 0xc115cda  jal         func_457368
    ctx->pc = 0x35A548u;
    SET_GPR_U32(ctx, 31, 0x35A550u);
    ctx->pc = 0x35A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A548u;
    // 0x35a54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x35A548u, 0x35A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A550u;
label_35a550:
    // 0x35a550: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35a550u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35a554: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35A554u;
    {
        const bool branch_taken_0x35a554 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A554u;
        // 0x35a558: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a554) {
            ctx->pc = 0x35A568u;
            goto label_35a568;
        }
    }
    ctx->pc = 0x35A55Cu;
    // 0x35a55c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35A55Cu;
    SET_GPR_U32(ctx, 31, 0x35A564u);
    ctx->pc = 0x35A560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A55Cu;
    // 0x35a560: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35A55Cu, 0x35A564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A564u;
label_35a564:
    // 0x35a564: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35a564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35a568:
    // 0x35a568: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35a568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35a56c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35a570: 0x3e00008  jr          $ra
    ctx->pc = 0x35A570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A570u;
        // 0x35a574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35A578u;
}
