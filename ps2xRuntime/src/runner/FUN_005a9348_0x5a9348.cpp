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

// Function: FUN_005a9348
// Address: 0x5a9348 - 0x5a93d8
void FUN_005a9348_0x5a9348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a9348_0x5a9348");
#endif

    ctx->pc = 0x5a9348u;

    // 0x5a9348: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a9348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a934c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a934cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9350: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a9350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a9354: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a9354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a9358: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a9358u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a935c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5a935cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a9360: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x5a9360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a9364: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5A9364u;
    {
        const bool branch_taken_0x5a9364 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a9364) {
            ctx->pc = 0x5A9368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A9364u;
            // 0x5a9368: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A936Cu;
            goto label_5a936c;
        }
    }
    ctx->pc = 0x5A936Cu;
label_5a936c:
    // 0x5a936c: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x5a936cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x5a9370: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x5a9370u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x5a9374: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x5a9374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a9378: 0x94480020  lhu         $t0, 0x20($v0)
    ctx->pc = 0x5a9378u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5a937c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5a937cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9380: 0x8c64003c  lw          $a0, 0x3C($v1)
    ctx->pc = 0x5a9380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x5a9384: 0x25020002  addiu       $v0, $t0, 0x2
    ctx->pc = 0x5a9384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x5a9388: 0x47001a  div         $zero, $v0, $a3
    ctx->pc = 0x5a9388u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x5a938c: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x5a938cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x5a9390: 0x1012  mflo        $v0
    ctx->pc = 0x5a9390u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5a9394: 0x4c10006  bgez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A9394u;
    {
        const bool branch_taken_0x5a9394 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x5A9398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9394u;
        // 0x5a9398: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9394) {
            ctx->pc = 0x5A93B0u;
            goto label_5a93b0;
        }
    }
    ctx->pc = 0x5A939Cu;
    // 0x5a939c: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x5a939cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5a93a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5a93a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a93a4: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x5a93a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x5a93a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A93A8u;
    {
        const bool branch_taken_0x5a93a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A93ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A93A8u;
        // 0x5a93ac: 0x2300a  movz        $a2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a93a8) {
            ctx->pc = 0x5A93BCu;
            goto label_5a93bc;
        }
    }
    ctx->pc = 0x5A93B0u;
label_5a93b0:
    // 0x5a93b0: 0xc21823  subu        $v1, $a2, $v0
    ctx->pc = 0x5a93b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5a93b4: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x5a93b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5a93b8: 0x62300a  movz        $a2, $v1, $v0
    ctx->pc = 0x5a93b8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_5a93bc:
    // 0x5a93bc: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x5a93bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x5a93c0: 0x2504ffff  addiu       $a0, $t0, -0x1
    ctx->pc = 0x5a93c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x5a93c4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5a93c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5a93c8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5a93c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5a93cc: 0x48182a  slt         $v1, $v0, $t0
    ctx->pc = 0x5a93ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x5a93d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5A93D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A93D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A93D0u;
        // 0x5a93d4: 0x83100a  movz        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A93D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A93D8u;
}
