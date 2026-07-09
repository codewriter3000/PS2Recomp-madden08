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

// Function: FUN_007428f8
// Address: 0x7428f8 - 0x742990
void FUN_007428f8_0x7428f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007428f8_0x7428f8");
#endif

    switch (ctx->pc) {
        case 0x7428f8u: goto label_7428f8;
        case 0x7428fcu: goto label_7428fc;
        case 0x742900u: goto label_742900;
        case 0x742904u: goto label_742904;
        case 0x742908u: goto label_742908;
        case 0x74290cu: goto label_74290c;
        case 0x742910u: goto label_742910;
        case 0x742914u: goto label_742914;
        case 0x742918u: goto label_742918;
        case 0x74291cu: goto label_74291c;
        case 0x742920u: goto label_742920;
        case 0x742924u: goto label_742924;
        case 0x742928u: goto label_742928;
        case 0x74292cu: goto label_74292c;
        case 0x742930u: goto label_742930;
        case 0x742934u: goto label_742934;
        case 0x742938u: goto label_742938;
        case 0x74293cu: goto label_74293c;
        case 0x742940u: goto label_742940;
        case 0x742944u: goto label_742944;
        case 0x742948u: goto label_742948;
        case 0x74294cu: goto label_74294c;
        case 0x742950u: goto label_742950;
        case 0x742954u: goto label_742954;
        case 0x742958u: goto label_742958;
        case 0x74295cu: goto label_74295c;
        case 0x742960u: goto label_742960;
        case 0x742964u: goto label_742964;
        case 0x742968u: goto label_742968;
        case 0x74296cu: goto label_74296c;
        case 0x742970u: goto label_742970;
        case 0x742974u: goto label_742974;
        case 0x742978u: goto label_742978;
        case 0x74297cu: goto label_74297c;
        case 0x742980u: goto label_742980;
        case 0x742984u: goto label_742984;
        case 0x742988u: goto label_742988;
        case 0x74298cu: goto label_74298c;
        default: break;
    }

    ctx->pc = 0x7428f8u;

label_7428f8:
    // 0x7428f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7428f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7428fc:
    // 0x7428fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7428fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_742900:
    // 0x742900: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x742900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_742904:
    // 0x742904: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x742904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_742908:
    // 0x742908: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x742908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_74290c:
    // 0x74290c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74290cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_742910:
    // 0x742910: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x742910u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_742914:
    // 0x742914: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x742914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_742918:
    // 0x742918: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
label_74291c:
    if (ctx->pc == 0x74291Cu) {
        ctx->pc = 0x74291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742918u;
        // 0x74291c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742920u;
        goto label_742920;
    }
    ctx->pc = 0x742918u;
    {
        const bool branch_taken_0x742918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x74291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742918u;
        // 0x74291c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742918) {
            ctx->pc = 0x742978u;
            goto label_742978;
        }
    }
    ctx->pc = 0x742920u;
label_742920:
    // 0x742920: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x742920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_742924:
    // 0x742924: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_742928:
    if (ctx->pc == 0x742928u) {
        ctx->pc = 0x742928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742924u;
        // 0x742928: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74292Cu;
        goto label_74292c;
    }
    ctx->pc = 0x742924u;
    {
        const bool branch_taken_0x742924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x742928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742924u;
        // 0x742928: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742924) {
            ctx->pc = 0x742978u;
            goto label_742978;
        }
    }
    ctx->pc = 0x74292Cu;
label_74292c:
    // 0x74292c: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x74292cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_742930:
    // 0x742930: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
label_742934:
    if (ctx->pc == 0x742934u) {
        ctx->pc = 0x742934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742930u;
        // 0x742934: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742938u;
        goto label_742938;
    }
    ctx->pc = 0x742930u;
    {
        const bool branch_taken_0x742930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x742930) {
            ctx->pc = 0x742934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x742930u;
            // 0x742934: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74297Cu;
            goto label_74297c;
        }
    }
    ctx->pc = 0x742938u;
label_742938:
    // 0x742938: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x742938u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_74293c:
    // 0x74293c: 0x3c057374  lui         $a1, 0x7374
    ctx->pc = 0x74293cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29556 << 16));
label_742940:
    // 0x742940: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x742940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_742944:
    // 0x742944: 0x24c6a4f0  addiu       $a2, $a2, -0x5B10
    ctx->pc = 0x742944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943984));
label_742948:
    // 0x742948: 0x34a56f70  ori         $a1, $a1, 0x6F70
    ctx->pc = 0x742948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28528);
label_74294c:
    // 0x74294c: 0x40f809  jalr        $v0
label_742950:
    if (ctx->pc == 0x742950u) {
        ctx->pc = 0x742950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74294Cu;
        // 0x742950: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742954u;
        goto label_742954;
    }
    ctx->pc = 0x74294Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742954u);
        ctx->pc = 0x742950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74294Cu;
        // 0x742950: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74294Cu, 0x742954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742954u;
label_742954:
    // 0x742954: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_742958:
    if (ctx->pc == 0x742958u) {
        ctx->pc = 0x742958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742954u;
        // 0x742958: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74295Cu;
        goto label_74295c;
    }
    ctx->pc = 0x742954u;
    {
        const bool branch_taken_0x742954 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x742958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742954u;
        // 0x742958: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742954) {
            ctx->pc = 0x742978u;
            goto label_742978;
        }
    }
    ctx->pc = 0x74295Cu;
label_74295c:
    // 0x74295c: 0xc0f484c  jal         func_3D2130
label_742960:
    if (ctx->pc == 0x742960u) {
        ctx->pc = 0x742964u;
        goto label_742964;
    }
    ctx->pc = 0x74295Cu;
    SET_GPR_U32(ctx, 31, 0x742964u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x74295Cu, 0x742964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742964u;
label_742964:
    // 0x742964: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x742964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_742968:
    // 0x742968: 0x24420064  addiu       $v0, $v0, 0x64
    ctx->pc = 0x742968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
label_74296c:
    // 0x74296c: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x74296cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_742970:
    // 0x742970: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x742970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_742974:
    // 0x742974: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x742974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_742978:
    // 0x742978: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x742978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_74297c:
    // 0x74297c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x74297cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_742980:
    // 0x742980: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x742980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_742984:
    // 0x742984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_742988:
    // 0x742988: 0x3e00008  jr          $ra
label_74298c:
    if (ctx->pc == 0x74298Cu) {
        ctx->pc = 0x74298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742988u;
        // 0x74298c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742990u;
        goto label_fallthrough_0x742988;
    }
    ctx->pc = 0x742988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742988u;
        // 0x74298c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x742988:
    ctx->pc = 0x742990u;
}
