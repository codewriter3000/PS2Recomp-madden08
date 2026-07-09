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

// Function: sub_007928C8
// Address: 0x7928c8 - 0x792978
void sub_007928C8_0x7928c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007928C8_0x7928c8");
#endif

    switch (ctx->pc) {
        case 0x7928d8u: goto label_7928d8;
        case 0x792900u: goto label_792900;
        default: break;
    }

    ctx->pc = 0x7928c8u;

    // 0x7928c8: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x7928c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7928cc: 0x288204b0  slti        $v0, $a0, 0x4B0
    ctx->pc = 0x7928ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1200) ? 1 : 0);
    // 0x7928d0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7928D0u;
    {
        const bool branch_taken_0x7928d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7928D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7928D0u;
        // 0x7928d4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7928d0) {
            ctx->pc = 0x792904u;
            goto label_792904;
        }
    }
    ctx->pc = 0x7928D8u;
label_7928d8:
    // 0x7928d8: 0x2484fb50  addiu       $a0, $a0, -0x4B0
    ctx->pc = 0x7928d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966096));
    // 0x7928dc: 0x288204b0  slti        $v0, $a0, 0x4B0
    ctx->pc = 0x7928dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1200) ? 1 : 0);
    // 0x7928e0: 0x0  nop
    ctx->pc = 0x7928e0u;
    // NOP
    // 0x7928e4: 0x0  nop
    ctx->pc = 0x7928e4u;
    // NOP
    // 0x7928e8: 0x0  nop
    ctx->pc = 0x7928e8u;
    // NOP
    // 0x7928ec: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7928ECu;
    {
        const bool branch_taken_0x7928ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7928F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7928ECu;
        // 0x7928f0: 0x63040  sll         $a2, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7928ec) {
            ctx->pc = 0x7928D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7928d8;
        }
    }
    ctx->pc = 0x7928F4u;
    // 0x7928f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7928F4u;
    {
        const bool branch_taken_0x7928f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7928F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7928F4u;
        // 0x7928f8: 0x2882fb51  slti        $v0, $a0, -0x4AF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294966097) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7928f4) {
            ctx->pc = 0x792908u;
            goto label_792908;
        }
    }
    ctx->pc = 0x7928FCu;
    // 0x7928fc: 0x0  nop
    ctx->pc = 0x7928fcu;
    // NOP
label_792900:
    // 0x792900: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x792900u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
label_792904:
    // 0x792904: 0x2882fb51  slti        $v0, $a0, -0x4AF
    ctx->pc = 0x792904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294966097) ? 1 : 0);
label_792908:
    // 0x792908: 0x0  nop
    ctx->pc = 0x792908u;
    // NOP
    // 0x79290c: 0x0  nop
    ctx->pc = 0x79290cu;
    // NOP
    // 0x792910: 0x0  nop
    ctx->pc = 0x792910u;
    // NOP
    // 0x792914: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x792914u;
    {
        const bool branch_taken_0x792914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x792914) {
            ctx->pc = 0x792918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x792914u;
            // 0x792918: 0x248404b0  addiu       $a0, $a0, 0x4B0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1200));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792900;
        }
    }
    ctx->pc = 0x79291Cu;
    // 0x79291c: 0x2402369d  addiu       $v0, $zero, 0x369D
    ctx->pc = 0x79291cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13981));
    // 0x792920: 0x2403ff00  addiu       $v1, $zero, -0x100
    ctx->pc = 0x792920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x792924: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x792924u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x792928: 0x2404ff01  addiu       $a0, $zero, -0xFF
    ctx->pc = 0x792928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x79292c: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x79292cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x792930: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x792930u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x792934: 0x83280a  movz        $a1, $a0, $v1
    ctx->pc = 0x792934u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
    // 0x792938: 0x4a10007  bgez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x792938u;
    {
        const bool branch_taken_0x792938 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x79293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792938u;
        // 0x79293c: 0x24e2b8c8  addiu       $v0, $a3, -0x4738 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294949064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792938) {
            ctx->pc = 0x792958u;
            goto label_792958;
        }
    }
    ctx->pc = 0x792940u;
    // 0x792940: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x792940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x792944: 0x90430100  lbu         $v1, 0x100($v0)
    ctx->pc = 0x792944u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 256)));
    // 0x792948: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x792948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x79294c: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x79294cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x792950: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x792950u;
    {
        const bool branch_taken_0x792950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x792954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792950u;
        // 0x792954: 0x33243  sra         $a2, $v1, 9 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792950) {
            ctx->pc = 0x79296Cu;
            goto label_79296c;
        }
    }
    ctx->pc = 0x792958u;
label_792958:
    // 0x792958: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x792958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x79295c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x79295cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x792960: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x792960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x792964: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x792964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x792968: 0x33203  sra         $a2, $v1, 8
    ctx->pc = 0x792968u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 8));
label_79296c:
    // 0x79296c: 0x3e00008  jr          $ra
    ctx->pc = 0x79296Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79296Cu;
        // 0x792970: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79296Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792974u;
    // 0x792974: 0x0  nop
    ctx->pc = 0x792974u;
    // NOP
}
