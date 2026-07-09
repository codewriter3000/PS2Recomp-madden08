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

// Function: sub_0034D920
// Address: 0x34d920 - 0x34db58
void sub_0034D920_0x34d920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034D920_0x34d920");
#endif

    switch (ctx->pc) {
        case 0x34d920u: goto label_34d920;
        case 0x34d924u: goto label_34d924;
        case 0x34d928u: goto label_34d928;
        case 0x34d92cu: goto label_34d92c;
        case 0x34d930u: goto label_34d930;
        case 0x34d934u: goto label_34d934;
        case 0x34d938u: goto label_34d938;
        case 0x34d93cu: goto label_34d93c;
        case 0x34d940u: goto label_34d940;
        case 0x34d944u: goto label_34d944;
        case 0x34d948u: goto label_34d948;
        case 0x34d94cu: goto label_34d94c;
        case 0x34d950u: goto label_34d950;
        case 0x34d954u: goto label_34d954;
        case 0x34d958u: goto label_34d958;
        case 0x34d95cu: goto label_34d95c;
        case 0x34d960u: goto label_34d960;
        case 0x34d964u: goto label_34d964;
        case 0x34d968u: goto label_34d968;
        case 0x34d96cu: goto label_34d96c;
        case 0x34d970u: goto label_34d970;
        case 0x34d974u: goto label_34d974;
        case 0x34d978u: goto label_34d978;
        case 0x34d97cu: goto label_34d97c;
        case 0x34d980u: goto label_34d980;
        case 0x34d984u: goto label_34d984;
        case 0x34d988u: goto label_34d988;
        case 0x34d98cu: goto label_34d98c;
        case 0x34d990u: goto label_34d990;
        case 0x34d994u: goto label_34d994;
        case 0x34d998u: goto label_34d998;
        case 0x34d99cu: goto label_34d99c;
        case 0x34d9a0u: goto label_34d9a0;
        case 0x34d9a4u: goto label_34d9a4;
        case 0x34d9a8u: goto label_34d9a8;
        case 0x34d9acu: goto label_34d9ac;
        case 0x34d9b0u: goto label_34d9b0;
        case 0x34d9b4u: goto label_34d9b4;
        case 0x34d9b8u: goto label_34d9b8;
        case 0x34d9bcu: goto label_34d9bc;
        case 0x34d9c0u: goto label_34d9c0;
        case 0x34d9c4u: goto label_34d9c4;
        case 0x34d9c8u: goto label_34d9c8;
        case 0x34d9ccu: goto label_34d9cc;
        case 0x34d9d0u: goto label_34d9d0;
        case 0x34d9d4u: goto label_34d9d4;
        case 0x34d9d8u: goto label_34d9d8;
        case 0x34d9dcu: goto label_34d9dc;
        case 0x34d9e0u: goto label_34d9e0;
        case 0x34d9e4u: goto label_34d9e4;
        case 0x34d9e8u: goto label_34d9e8;
        case 0x34d9ecu: goto label_34d9ec;
        case 0x34d9f0u: goto label_34d9f0;
        case 0x34d9f4u: goto label_34d9f4;
        case 0x34d9f8u: goto label_34d9f8;
        case 0x34d9fcu: goto label_34d9fc;
        case 0x34da00u: goto label_34da00;
        case 0x34da04u: goto label_34da04;
        case 0x34da08u: goto label_34da08;
        case 0x34da0cu: goto label_34da0c;
        case 0x34da10u: goto label_34da10;
        case 0x34da14u: goto label_34da14;
        case 0x34da18u: goto label_34da18;
        case 0x34da1cu: goto label_34da1c;
        case 0x34da20u: goto label_34da20;
        case 0x34da24u: goto label_34da24;
        case 0x34da28u: goto label_34da28;
        case 0x34da2cu: goto label_34da2c;
        case 0x34da30u: goto label_34da30;
        case 0x34da34u: goto label_34da34;
        case 0x34da38u: goto label_34da38;
        case 0x34da3cu: goto label_34da3c;
        case 0x34da40u: goto label_34da40;
        case 0x34da44u: goto label_34da44;
        case 0x34da48u: goto label_34da48;
        case 0x34da4cu: goto label_34da4c;
        case 0x34da50u: goto label_34da50;
        case 0x34da54u: goto label_34da54;
        case 0x34da58u: goto label_34da58;
        case 0x34da5cu: goto label_34da5c;
        case 0x34da60u: goto label_34da60;
        case 0x34da64u: goto label_34da64;
        case 0x34da68u: goto label_34da68;
        case 0x34da6cu: goto label_34da6c;
        case 0x34da70u: goto label_34da70;
        case 0x34da74u: goto label_34da74;
        case 0x34da78u: goto label_34da78;
        case 0x34da7cu: goto label_34da7c;
        case 0x34da80u: goto label_34da80;
        case 0x34da84u: goto label_34da84;
        case 0x34da88u: goto label_34da88;
        case 0x34da8cu: goto label_34da8c;
        case 0x34da90u: goto label_34da90;
        case 0x34da94u: goto label_34da94;
        case 0x34da98u: goto label_34da98;
        case 0x34da9cu: goto label_34da9c;
        case 0x34daa0u: goto label_34daa0;
        case 0x34daa4u: goto label_34daa4;
        case 0x34daa8u: goto label_34daa8;
        case 0x34daacu: goto label_34daac;
        case 0x34dab0u: goto label_34dab0;
        case 0x34dab4u: goto label_34dab4;
        case 0x34dab8u: goto label_34dab8;
        case 0x34dabcu: goto label_34dabc;
        case 0x34dac0u: goto label_34dac0;
        case 0x34dac4u: goto label_34dac4;
        case 0x34dac8u: goto label_34dac8;
        case 0x34daccu: goto label_34dacc;
        case 0x34dad0u: goto label_34dad0;
        case 0x34dad4u: goto label_34dad4;
        case 0x34dad8u: goto label_34dad8;
        case 0x34dadcu: goto label_34dadc;
        case 0x34dae0u: goto label_34dae0;
        case 0x34dae4u: goto label_34dae4;
        case 0x34dae8u: goto label_34dae8;
        case 0x34daecu: goto label_34daec;
        case 0x34daf0u: goto label_34daf0;
        case 0x34daf4u: goto label_34daf4;
        case 0x34daf8u: goto label_34daf8;
        case 0x34dafcu: goto label_34dafc;
        case 0x34db00u: goto label_34db00;
        case 0x34db04u: goto label_34db04;
        case 0x34db08u: goto label_34db08;
        case 0x34db0cu: goto label_34db0c;
        case 0x34db10u: goto label_34db10;
        case 0x34db14u: goto label_34db14;
        case 0x34db18u: goto label_34db18;
        case 0x34db1cu: goto label_34db1c;
        case 0x34db20u: goto label_34db20;
        case 0x34db24u: goto label_34db24;
        case 0x34db28u: goto label_34db28;
        case 0x34db2cu: goto label_34db2c;
        case 0x34db30u: goto label_34db30;
        case 0x34db34u: goto label_34db34;
        case 0x34db38u: goto label_34db38;
        case 0x34db3cu: goto label_34db3c;
        case 0x34db40u: goto label_34db40;
        case 0x34db44u: goto label_34db44;
        case 0x34db48u: goto label_34db48;
        case 0x34db4cu: goto label_34db4c;
        case 0x34db50u: goto label_34db50;
        case 0x34db54u: goto label_34db54;
        default: break;
    }

    ctx->pc = 0x34d920u;

label_34d920:
    // 0x34d920: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34d920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34d924:
    // 0x34d924: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x34d924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_34d928:
    // 0x34d928: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34d928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34d92c:
    // 0x34d92c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34d92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34d930:
    // 0x34d930: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34d930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34d934:
    // 0x34d934: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34d934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34d938:
    // 0x34d938: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x34d938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_34d93c:
    // 0x34d93c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34d93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34d940:
    // 0x34d940: 0xc1171ac  jal         func_45C6B0
label_34d944:
    if (ctx->pc == 0x34D944u) {
        ctx->pc = 0x34D944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D940u;
        // 0x34d944: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D948u;
        goto label_34d948;
    }
    ctx->pc = 0x34D940u;
    SET_GPR_U32(ctx, 31, 0x34D948u);
    ctx->pc = 0x34D944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D940u;
    // 0x34d944: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34D940u, 0x34D948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D948u;
label_34d948:
    // 0x34d948: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34d948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d94c:
    // 0x34d94c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34d94cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34d950:
    // 0x34d950: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34d950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34d954:
    // 0x34d954: 0xa0f809  jalr        $a1
label_34d958:
    if (ctx->pc == 0x34D958u) {
        ctx->pc = 0x34D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D954u;
        // 0x34d958: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D95Cu;
        goto label_34d95c;
    }
    ctx->pc = 0x34D954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D95Cu);
        ctx->pc = 0x34D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D954u;
        // 0x34d958: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D954u, 0x34D95Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D95Cu;
label_34d95c:
    // 0x34d95c: 0x14400075  bnez        $v0, . + 4 + (0x75 << 2)
label_34d960:
    if (ctx->pc == 0x34D960u) {
        ctx->pc = 0x34D960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D95Cu;
        // 0x34d960: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D964u;
        goto label_34d964;
    }
    ctx->pc = 0x34D95Cu;
    {
        const bool branch_taken_0x34d95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34D960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D95Cu;
        // 0x34d960: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d95c) {
            ctx->pc = 0x34DB34u;
            goto label_34db34;
        }
    }
    ctx->pc = 0x34D964u;
label_34d964:
    // 0x34d964: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x34d964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34d968:
    // 0x34d968: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34d968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_34d96c:
    // 0x34d96c: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x34d96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_34d970:
    // 0x34d970: 0x40f809  jalr        $v0
label_34d974:
    if (ctx->pc == 0x34D974u) {
        ctx->pc = 0x34D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D970u;
        // 0x34d974: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D978u;
        goto label_34d978;
    }
    ctx->pc = 0x34D970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D978u);
        ctx->pc = 0x34D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D970u;
        // 0x34d974: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D970u, 0x34D978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D978u;
label_34d978:
    // 0x34d978: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
label_34d97c:
    if (ctx->pc == 0x34D97Cu) {
        ctx->pc = 0x34D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D978u;
        // 0x34d97c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D980u;
        goto label_34d980;
    }
    ctx->pc = 0x34D978u;
    {
        const bool branch_taken_0x34d978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D978u;
        // 0x34d97c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d978) {
            ctx->pc = 0x34DB34u;
            goto label_34db34;
        }
    }
    ctx->pc = 0x34D980u;
label_34d980:
    // 0x34d980: 0xc117230  jal         func_45C8C0
label_34d984:
    if (ctx->pc == 0x34D984u) {
        ctx->pc = 0x34D988u;
        goto label_34d988;
    }
    ctx->pc = 0x34D980u;
    SET_GPR_U32(ctx, 31, 0x34D988u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x34D980u, 0x34D988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D988u;
label_34d988:
    // 0x34d988: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34d988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d98c:
    // 0x34d98c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34d98cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34d990:
    // 0x34d990: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34d990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34d994:
    // 0x34d994: 0xa0f809  jalr        $a1
label_34d998:
    if (ctx->pc == 0x34D998u) {
        ctx->pc = 0x34D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D994u;
        // 0x34d998: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D99Cu;
        goto label_34d99c;
    }
    ctx->pc = 0x34D994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D99Cu);
        ctx->pc = 0x34D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D994u;
        // 0x34d998: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D994u, 0x34D99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D99Cu;
label_34d99c:
    // 0x34d99c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x34d99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_34d9a0:
    // 0x34d9a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34d9a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d9a4:
    // 0x34d9a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34d9a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34d9a8:
    // 0x34d9a8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34d9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34d9ac:
    // 0x34d9ac: 0x40f809  jalr        $v0
label_34d9b0:
    if (ctx->pc == 0x34D9B0u) {
        ctx->pc = 0x34D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D9ACu;
        // 0x34d9b0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D9B4u;
        goto label_34d9b4;
    }
    ctx->pc = 0x34D9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D9B4u);
        ctx->pc = 0x34D9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D9ACu;
        // 0x34d9b0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D9ACu, 0x34D9B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D9B4u;
label_34d9b4:
    // 0x34d9b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34d9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34d9b8:
    // 0x34d9b8: 0x54700004  bnel        $v1, $s0, . + 4 + (0x4 << 2)
label_34d9bc:
    if (ctx->pc == 0x34D9BCu) {
        ctx->pc = 0x34D9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D9B8u;
        // 0x34d9bc: 0x8e82003c  lw          $v0, 0x3C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D9C0u;
        goto label_34d9c0;
    }
    ctx->pc = 0x34D9B8u;
    {
        const bool branch_taken_0x34d9b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x34d9b8) {
            ctx->pc = 0x34D9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34D9B8u;
            // 0x34d9bc: 0x8e82003c  lw          $v0, 0x3C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34D9CCu;
            goto label_34d9cc;
        }
    }
    ctx->pc = 0x34D9C0u;
label_34d9c0:
    // 0x34d9c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34d9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34d9c4:
    // 0x34d9c4: 0x1000005a  b           . + 4 + (0x5A << 2)
label_34d9c8:
    if (ctx->pc == 0x34D9C8u) {
        ctx->pc = 0x34D9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D9C4u;
        // 0x34d9c8: 0xae82003c  sw          $v0, 0x3C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D9CCu;
        goto label_34d9cc;
    }
    ctx->pc = 0x34D9C4u;
    {
        const bool branch_taken_0x34d9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D9C4u;
        // 0x34d9c8: 0xae82003c  sw          $v0, 0x3C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d9c4) {
            ctx->pc = 0x34DB30u;
            goto label_34db30;
        }
    }
    ctx->pc = 0x34D9CCu;
label_34d9cc:
    // 0x34d9cc: 0x50400059  beql        $v0, $zero, . + 4 + (0x59 << 2)
label_34d9d0:
    if (ctx->pc == 0x34D9D0u) {
        ctx->pc = 0x34D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D9CCu;
        // 0x34d9d0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D9D4u;
        goto label_34d9d4;
    }
    ctx->pc = 0x34D9CCu;
    {
        const bool branch_taken_0x34d9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d9cc) {
            ctx->pc = 0x34D9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34D9CCu;
            // 0x34d9d0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DB34u;
            goto label_34db34;
        }
    }
    ctx->pc = 0x34D9D4u;
label_34d9d4:
    // 0x34d9d4: 0xc117a02  jal         func_45E808
label_34d9d8:
    if (ctx->pc == 0x34D9D8u) {
        ctx->pc = 0x34D9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D9D4u;
        // 0x34d9d8: 0x26950008  addiu       $s5, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D9DCu;
        goto label_34d9dc;
    }
    ctx->pc = 0x34D9D4u;
    SET_GPR_U32(ctx, 31, 0x34D9DCu);
    ctx->pc = 0x34D9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D9D4u;
    // 0x34d9d8: 0x26950008  addiu       $s5, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34D9D4u, 0x34D9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D9DCu;
label_34d9dc:
    // 0x34d9dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34d9dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d9e0:
    // 0x34d9e0: 0xc117170  jal         func_45C5C0
label_34d9e4:
    if (ctx->pc == 0x34D9E4u) {
        ctx->pc = 0x34D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D9E0u;
        // 0x34d9e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D9E8u;
        goto label_34d9e8;
    }
    ctx->pc = 0x34D9E0u;
    SET_GPR_U32(ctx, 31, 0x34D9E8u);
    ctx->pc = 0x34D9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D9E0u;
    // 0x34d9e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34D9E0u, 0x34D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D9E8u;
label_34d9e8:
    // 0x34d9e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34d9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d9ec:
    // 0x34d9ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34d9ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34d9f0:
    // 0x34d9f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34d9f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34d9f4:
    // 0x34d9f4: 0xc115ce6  jal         func_457398
label_34d9f8:
    if (ctx->pc == 0x34D9F8u) {
        ctx->pc = 0x34D9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D9F4u;
        // 0x34d9f8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D9FCu;
        goto label_34d9fc;
    }
    ctx->pc = 0x34D9F4u;
    SET_GPR_U32(ctx, 31, 0x34D9FCu);
    ctx->pc = 0x34D9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D9F4u;
    // 0x34d9f8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34D9F4u, 0x34D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D9FCu;
label_34d9fc:
    // 0x34d9fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34d9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34da00:
    // 0x34da00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34da00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34da04:
    // 0x34da04: 0xc115cd0  jal         func_457340
label_34da08:
    if (ctx->pc == 0x34DA08u) {
        ctx->pc = 0x34DA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DA04u;
        // 0x34da08: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DA0Cu;
        goto label_34da0c;
    }
    ctx->pc = 0x34DA04u;
    SET_GPR_U32(ctx, 31, 0x34DA0Cu);
    ctx->pc = 0x34DA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA04u;
    // 0x34da08: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34DA04u, 0x34DA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA0Cu;
label_34da0c:
    // 0x34da0c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x34da0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_34da10:
    // 0x34da10: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x34da10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_34da14:
    // 0x34da14: 0xc117170  jal         func_45C5C0
label_34da18:
    if (ctx->pc == 0x34DA18u) {
        ctx->pc = 0x34DA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DA14u;
        // 0x34da18: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DA1Cu;
        goto label_34da1c;
    }
    ctx->pc = 0x34DA14u;
    SET_GPR_U32(ctx, 31, 0x34DA1Cu);
    ctx->pc = 0x34DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA14u;
    // 0x34da18: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34DA14u, 0x34DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA1Cu;
label_34da1c:
    // 0x34da1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34da1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34da20:
    // 0x34da20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34da20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34da24:
    // 0x34da24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34da24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34da28:
    // 0x34da28: 0xc116ece  jal         func_45BB38
label_34da2c:
    if (ctx->pc == 0x34DA2Cu) {
        ctx->pc = 0x34DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DA28u;
        // 0x34da2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DA30u;
        goto label_34da30;
    }
    ctx->pc = 0x34DA28u;
    SET_GPR_U32(ctx, 31, 0x34DA30u);
    ctx->pc = 0x34DA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA28u;
    // 0x34da2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x34DA28u, 0x34DA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA30u;
label_34da30:
    // 0x34da30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34da30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34da34:
    // 0x34da34: 0xc117a4c  jal         func_45E930
label_34da38:
    if (ctx->pc == 0x34DA38u) {
        ctx->pc = 0x34DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DA34u;
        // 0x34da38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DA3Cu;
        goto label_34da3c;
    }
    ctx->pc = 0x34DA34u;
    SET_GPR_U32(ctx, 31, 0x34DA3Cu);
    ctx->pc = 0x34DA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA34u;
    // 0x34da38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34DA34u, 0x34DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA3Cu;
label_34da3c:
    // 0x34da3c: 0xc117a02  jal         func_45E808
label_34da40:
    if (ctx->pc == 0x34DA40u) {
        ctx->pc = 0x34DA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DA3Cu;
        // 0x34da40: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DA44u;
        goto label_34da44;
    }
    ctx->pc = 0x34DA3Cu;
    SET_GPR_U32(ctx, 31, 0x34DA44u);
    ctx->pc = 0x34DA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA3Cu;
    // 0x34da40: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34DA3Cu, 0x34DA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA44u;
label_34da44:
    // 0x34da44: 0xc117170  jal         func_45C5C0
label_34da48:
    if (ctx->pc == 0x34DA48u) {
        ctx->pc = 0x34DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DA44u;
        // 0x34da48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DA4Cu;
        goto label_34da4c;
    }
    ctx->pc = 0x34DA44u;
    SET_GPR_U32(ctx, 31, 0x34DA4Cu);
    ctx->pc = 0x34DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA44u;
    // 0x34da48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34DA44u, 0x34DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA4Cu;
label_34da4c:
    // 0x34da4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34da4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34da50:
    // 0x34da50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34da50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34da54:
    // 0x34da54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34da54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34da58:
    // 0x34da58: 0xc115ce6  jal         func_457398
label_34da5c:
    if (ctx->pc == 0x34DA5Cu) {
        ctx->pc = 0x34DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DA58u;
        // 0x34da5c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DA60u;
        goto label_34da60;
    }
    ctx->pc = 0x34DA58u;
    SET_GPR_U32(ctx, 31, 0x34DA60u);
    ctx->pc = 0x34DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA58u;
    // 0x34da5c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34DA58u, 0x34DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA60u;
label_34da60:
    // 0x34da60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34da60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34da64:
    // 0x34da64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34da64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34da68:
    // 0x34da68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34da68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34da6c:
    // 0x34da6c: 0xc0d24e2  jal         func_349388
label_34da70:
    if (ctx->pc == 0x34DA70u) {
        ctx->pc = 0x34DA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DA6Cu;
        // 0x34da70: 0x24a5fc68  addiu       $a1, $a1, -0x398 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DA74u;
        goto label_34da74;
    }
    ctx->pc = 0x34DA6Cu;
    SET_GPR_U32(ctx, 31, 0x34DA74u);
    ctx->pc = 0x34DA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA6Cu;
    // 0x34da70: 0x24a5fc68  addiu       $a1, $a1, -0x398 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x34DA6Cu, 0x34DA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA74u;
label_34da74:
    // 0x34da74: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34da74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34da78:
    // 0x34da78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34da78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34da7c:
    // 0x34da7c: 0x24638aa8  addiu       $v1, $v1, -0x7558
    ctx->pc = 0x34da7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937256));
label_34da80:
    // 0x34da80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34da80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34da84:
    // 0x34da84: 0xc117a4c  jal         func_45E930
label_34da88:
    if (ctx->pc == 0x34DA88u) {
        ctx->pc = 0x34DA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DA84u;
        // 0x34da88: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DA8Cu;
        goto label_34da8c;
    }
    ctx->pc = 0x34DA84u;
    SET_GPR_U32(ctx, 31, 0x34DA8Cu);
    ctx->pc = 0x34DA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA84u;
    // 0x34da88: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34DA84u, 0x34DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA8Cu;
label_34da8c:
    // 0x34da8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34da8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34da90:
    // 0x34da90: 0xc116f22  jal         func_45BC88
label_34da94:
    if (ctx->pc == 0x34DA94u) {
        ctx->pc = 0x34DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DA90u;
        // 0x34da94: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DA98u;
        goto label_34da98;
    }
    ctx->pc = 0x34DA90u;
    SET_GPR_U32(ctx, 31, 0x34DA98u);
    ctx->pc = 0x34DA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DA90u;
    // 0x34da94: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34DA90u, 0x34DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DA98u;
label_34da98:
    // 0x34da98: 0xc117a02  jal         func_45E808
label_34da9c:
    if (ctx->pc == 0x34DA9Cu) {
        ctx->pc = 0x34DAA0u;
        goto label_34daa0;
    }
    ctx->pc = 0x34DA98u;
    SET_GPR_U32(ctx, 31, 0x34DAA0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34DA98u, 0x34DAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DAA0u;
label_34daa0:
    // 0x34daa0: 0xc117170  jal         func_45C5C0
label_34daa4:
    if (ctx->pc == 0x34DAA4u) {
        ctx->pc = 0x34DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DAA0u;
        // 0x34daa4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DAA8u;
        goto label_34daa8;
    }
    ctx->pc = 0x34DAA0u;
    SET_GPR_U32(ctx, 31, 0x34DAA8u);
    ctx->pc = 0x34DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DAA0u;
    // 0x34daa4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34DAA0u, 0x34DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DAA8u;
label_34daa8:
    // 0x34daa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34daa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34daac:
    // 0x34daac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34daacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34dab0:
    // 0x34dab0: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x34dab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_34dab4:
    // 0x34dab4: 0xc115ce6  jal         func_457398
label_34dab8:
    if (ctx->pc == 0x34DAB8u) {
        ctx->pc = 0x34DAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DAB4u;
        // 0x34dab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DABCu;
        goto label_34dabc;
    }
    ctx->pc = 0x34DAB4u;
    SET_GPR_U32(ctx, 31, 0x34DABCu);
    ctx->pc = 0x34DAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DAB4u;
    // 0x34dab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34DAB4u, 0x34DABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DABCu;
label_34dabc:
    // 0x34dabc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34dabcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34dac0:
    // 0x34dac0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x34dac0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_34dac4:
    // 0x34dac4: 0x24a5fc80  addiu       $a1, $a1, -0x380
    ctx->pc = 0x34dac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966400));
label_34dac8:
    // 0x34dac8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x34dac8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34dacc:
    // 0x34dacc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x34daccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34dad0:
    // 0x34dad0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34dad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34dad4:
    // 0x34dad4: 0xc0d250c  jal         func_349430
label_34dad8:
    if (ctx->pc == 0x34DAD8u) {
        ctx->pc = 0x34DAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DAD4u;
        // 0x34dad8: 0x24c6fc88  addiu       $a2, $a2, -0x378 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DADCu;
        goto label_34dadc;
    }
    ctx->pc = 0x34DAD4u;
    SET_GPR_U32(ctx, 31, 0x34DADCu);
    ctx->pc = 0x34DAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DAD4u;
    // 0x34dad8: 0x24c6fc88  addiu       $a2, $a2, -0x378 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349430u, 0x34DAD4u, 0x34DADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DADCu;
label_34dadc:
    // 0x34dadc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34dadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34dae0:
    // 0x34dae0: 0xc117a4c  jal         func_45E930
label_34dae4:
    if (ctx->pc == 0x34DAE4u) {
        ctx->pc = 0x34DAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DAE0u;
        // 0x34dae4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DAE8u;
        goto label_34dae8;
    }
    ctx->pc = 0x34DAE0u;
    SET_GPR_U32(ctx, 31, 0x34DAE8u);
    ctx->pc = 0x34DAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DAE0u;
    // 0x34dae4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34DAE0u, 0x34DAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DAE8u;
label_34dae8:
    // 0x34dae8: 0x8eb0000c  lw          $s0, 0xC($s5)
    ctx->pc = 0x34dae8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_34daec:
    // 0x34daec: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_34daf0:
    if (ctx->pc == 0x34DAF0u) {
        ctx->pc = 0x34DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DAECu;
        // 0x34daf0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DAF4u;
        goto label_34daf4;
    }
    ctx->pc = 0x34DAECu;
    {
        const bool branch_taken_0x34daec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DAECu;
        // 0x34daf0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34daec) {
            ctx->pc = 0x34DB30u;
            goto label_34db30;
        }
    }
    ctx->pc = 0x34DAF4u;
label_34daf4:
    // 0x34daf4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34daf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34daf8:
    // 0x34daf8: 0xc117016  jal         func_45C058
label_34dafc:
    if (ctx->pc == 0x34DAFCu) {
        ctx->pc = 0x34DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DAF8u;
        // 0x34dafc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DB00u;
        goto label_34db00;
    }
    ctx->pc = 0x34DAF8u;
    SET_GPR_U32(ctx, 31, 0x34DB00u);
    ctx->pc = 0x34DAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DAF8u;
    // 0x34dafc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34DAF8u, 0x34DB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DB00u;
label_34db00:
    // 0x34db00: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x34db00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_34db04:
    // 0x34db04: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34db04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34db08:
    // 0x34db08: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34db08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34db0c:
    // 0x34db0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34db0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34db10:
    // 0x34db10: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34db10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34db14:
    // 0x34db14: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x34db14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_34db18:
    // 0x34db18: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34db18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34db1c:
    // 0x34db1c: 0x60f809  jalr        $v1
label_34db20:
    if (ctx->pc == 0x34DB20u) {
        ctx->pc = 0x34DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB1Cu;
        // 0x34db20: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DB24u;
        goto label_34db24;
    }
    ctx->pc = 0x34DB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34DB24u);
        ctx->pc = 0x34DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB1Cu;
        // 0x34db20: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DB1Cu, 0x34DB24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DB24u;
label_34db24:
    // 0x34db24: 0x270102b  sltu        $v0, $s3, $s0
    ctx->pc = 0x34db24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_34db28:
    // 0x34db28: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34db2c:
    if (ctx->pc == 0x34DB2Cu) {
        ctx->pc = 0x34DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB28u;
        // 0x34db2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DB30u;
        goto label_34db30;
    }
    ctx->pc = 0x34DB28u;
    {
        const bool branch_taken_0x34db28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34DB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB28u;
        // 0x34db2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34db28) {
            ctx->pc = 0x34DAF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34daf8;
        }
    }
    ctx->pc = 0x34DB30u;
label_34db30:
    // 0x34db30: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34db30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34db34:
    // 0x34db34: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34db34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34db38:
    // 0x34db38: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34db38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34db3c:
    // 0x34db3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34db3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34db40:
    // 0x34db40: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x34db40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34db44:
    // 0x34db44: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x34db44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34db48:
    // 0x34db48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34db48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34db4c:
    // 0x34db4c: 0x3e00008  jr          $ra
label_34db50:
    if (ctx->pc == 0x34DB50u) {
        ctx->pc = 0x34DB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB4Cu;
        // 0x34db50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DB54u;
        goto label_34db54;
    }
    ctx->pc = 0x34DB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DB4Cu;
        // 0x34db50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DB54u;
label_34db54:
    // 0x34db54: 0x0  nop
    ctx->pc = 0x34db54u;
    // NOP
}
