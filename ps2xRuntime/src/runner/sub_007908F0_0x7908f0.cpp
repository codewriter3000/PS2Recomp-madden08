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

// Function: sub_007908F0
// Address: 0x7908f0 - 0x7909f0
void sub_007908F0_0x7908f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007908F0_0x7908f0");
#endif

    switch (ctx->pc) {
        case 0x7909e0u: goto label_7909e0;
        default: break;
    }

    ctx->pc = 0x7908f0u;

    // 0x7908f0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7908f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7908f4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7908f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7908f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7908f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7908fc: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x7908fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x790900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x790900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x790904: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x790904u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x790908: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x790908u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79090c: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x79090cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x790910: 0x8c4301d4  lw          $v1, 0x1D4($v0)
    ctx->pc = 0x790910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 468)));
    // 0x790914: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x790914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x790918: 0x94e20024  lhu         $v0, 0x24($a3)
    ctx->pc = 0x790918u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x79091c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x79091cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x790920: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x790920u;
    {
        const bool branch_taken_0x790920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x790920) {
            ctx->pc = 0x7909D8u;
            goto label_7909d8;
        }
    }
    ctx->pc = 0x790928u;
    // 0x790928: 0x80e2005f  lb          $v0, 0x5F($a3)
    ctx->pc = 0x790928u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 95)));
    // 0x79092c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79092Cu;
    {
        const bool branch_taken_0x79092c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x790930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79092Cu;
        // 0x790930: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79092c) {
            ctx->pc = 0x790950u;
            goto label_790950;
        }
    }
    ctx->pc = 0x790934u;
    // 0x790934: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x790934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x790938: 0x24a25600  addiu       $v0, $a1, 0x5600
    ctx->pc = 0x790938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 22016));
    // 0x79093c: 0xc31814  dsllv       $v1, $v1, $a2
    ctx->pc = 0x79093cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 6) & 0x3F));
    // 0x790940: 0x8c440cb0  lw          $a0, 0xCB0($v0)
    ctx->pc = 0x790940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3248)));
    // 0x790944: 0xdc820008  ld          $v0, 0x8($a0)
    ctx->pc = 0x790944u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x790948: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x790948u;
    {
        const bool branch_taken_0x790948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790948u;
        // 0x79094c: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790948) {
            ctx->pc = 0x79096Cu;
            goto label_79096c;
        }
    }
    ctx->pc = 0x790950u;
label_790950:
    // 0x790950: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x790950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x790954: 0x24a25600  addiu       $v0, $a1, 0x5600
    ctx->pc = 0x790954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 22016));
    // 0x790958: 0xc31814  dsllv       $v1, $v1, $a2
    ctx->pc = 0x790958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 6) & 0x3F));
    // 0x79095c: 0x8c440cb0  lw          $a0, 0xCB0($v0)
    ctx->pc = 0x79095cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3248)));
    // 0x790960: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x790960u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x790964: 0xdc820008  ld          $v0, 0x8($a0)
    ctx->pc = 0x790964u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x790968: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x790968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_79096c:
    // 0x79096c: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x79096cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x790970: 0x250201f8  addiu       $v0, $t0, 0x1F8
    ctx->pc = 0x790970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 504));
    // 0x790974: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x790974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x790978: 0x90430041  lbu         $v1, 0x41($v0)
    ctx->pc = 0x790978u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 65)));
    // 0x79097c: 0x14640019  bne         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x79097Cu;
    {
        const bool branch_taken_0x79097c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x790980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79097Cu;
        // 0x790980: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79097c) {
            ctx->pc = 0x7909E4u;
            goto label_7909e4;
        }
    }
    ctx->pc = 0x790984u;
    // 0x790984: 0x80e2005f  lb          $v0, 0x5F($a3)
    ctx->pc = 0x790984u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 95)));
    // 0x790988: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x790988u;
    {
        const bool branch_taken_0x790988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790988u;
        // 0x79098c: 0x24a25600  addiu       $v0, $a1, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790988) {
            ctx->pc = 0x7909B0u;
            goto label_7909b0;
        }
    }
    ctx->pc = 0x790990u;
    // 0x790990: 0x24c40018  addiu       $a0, $a2, 0x18
    ctx->pc = 0x790990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x790994: 0x8c450cb0  lw          $a1, 0xCB0($v0)
    ctx->pc = 0x790994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3248)));
    // 0x790998: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x790998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79099c: 0x831814  dsllv       $v1, $v1, $a0
    ctx->pc = 0x79099cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 4) & 0x3F));
    // 0x7909a0: 0xdca20008  ld          $v0, 0x8($a1)
    ctx->pc = 0x7909a0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7909a4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7909a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7909a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7909A8u;
    {
        const bool branch_taken_0x7909a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7909ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7909A8u;
        // 0x7909ac: 0xfca20008  sd          $v0, 0x8($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7909a8) {
            ctx->pc = 0x7909E4u;
            goto label_7909e4;
        }
    }
    ctx->pc = 0x7909B0u;
label_7909b0:
    // 0x7909b0: 0x24a35600  addiu       $v1, $a1, 0x5600
    ctx->pc = 0x7909b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 22016));
    // 0x7909b4: 0x24c40018  addiu       $a0, $a2, 0x18
    ctx->pc = 0x7909b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x7909b8: 0x8c650cb0  lw          $a1, 0xCB0($v1)
    ctx->pc = 0x7909b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3248)));
    // 0x7909bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7909bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7909c0: 0x821014  dsllv       $v0, $v0, $a0
    ctx->pc = 0x7909c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 4) & 0x3F));
    // 0x7909c4: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x7909c4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7909c8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x7909c8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x7909cc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7909ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7909d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7909D0u;
    {
        const bool branch_taken_0x7909d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7909D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7909D0u;
        // 0x7909d4: 0xfca30008  sd          $v1, 0x8($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7909d0) {
            ctx->pc = 0x7909E0u;
            goto label_7909e0;
        }
    }
    ctx->pc = 0x7909D8u;
label_7909d8:
    // 0x7909d8: 0xc1e380e  jal         func_78E038
    ctx->pc = 0x7909D8u;
    SET_GPR_U32(ctx, 31, 0x7909E0u);
    ctx->pc = 0x7909DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7909D8u;
    // 0x7909dc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E038u, 0x7909D8u, 0x7909E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7909E0u;
label_7909e0:
    // 0x7909e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7909e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7909e4:
    // 0x7909e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7909E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7909E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7909E4u;
        // 0x7909e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7909E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7909ECu;
    // 0x7909ec: 0x0  nop
    ctx->pc = 0x7909ecu;
    // NOP
}
