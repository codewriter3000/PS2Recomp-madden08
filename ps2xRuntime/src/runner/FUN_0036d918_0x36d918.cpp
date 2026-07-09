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

// Function: FUN_0036d918
// Address: 0x36d918 - 0x36d9f8
void FUN_0036d918_0x36d918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036d918_0x36d918");
#endif

    switch (ctx->pc) {
        case 0x36d918u: goto label_36d918;
        case 0x36d91cu: goto label_36d91c;
        case 0x36d920u: goto label_36d920;
        case 0x36d924u: goto label_36d924;
        case 0x36d928u: goto label_36d928;
        case 0x36d92cu: goto label_36d92c;
        case 0x36d930u: goto label_36d930;
        case 0x36d934u: goto label_36d934;
        case 0x36d938u: goto label_36d938;
        case 0x36d93cu: goto label_36d93c;
        case 0x36d940u: goto label_36d940;
        case 0x36d944u: goto label_36d944;
        case 0x36d948u: goto label_36d948;
        case 0x36d94cu: goto label_36d94c;
        case 0x36d950u: goto label_36d950;
        case 0x36d954u: goto label_36d954;
        case 0x36d958u: goto label_36d958;
        case 0x36d95cu: goto label_36d95c;
        case 0x36d960u: goto label_36d960;
        case 0x36d964u: goto label_36d964;
        case 0x36d968u: goto label_36d968;
        case 0x36d96cu: goto label_36d96c;
        case 0x36d970u: goto label_36d970;
        case 0x36d974u: goto label_36d974;
        case 0x36d978u: goto label_36d978;
        case 0x36d97cu: goto label_36d97c;
        case 0x36d980u: goto label_36d980;
        case 0x36d984u: goto label_36d984;
        case 0x36d988u: goto label_36d988;
        case 0x36d98cu: goto label_36d98c;
        case 0x36d990u: goto label_36d990;
        case 0x36d994u: goto label_36d994;
        case 0x36d998u: goto label_36d998;
        case 0x36d99cu: goto label_36d99c;
        case 0x36d9a0u: goto label_36d9a0;
        case 0x36d9a4u: goto label_36d9a4;
        case 0x36d9a8u: goto label_36d9a8;
        case 0x36d9acu: goto label_36d9ac;
        case 0x36d9b0u: goto label_36d9b0;
        case 0x36d9b4u: goto label_36d9b4;
        case 0x36d9b8u: goto label_36d9b8;
        case 0x36d9bcu: goto label_36d9bc;
        case 0x36d9c0u: goto label_36d9c0;
        case 0x36d9c4u: goto label_36d9c4;
        case 0x36d9c8u: goto label_36d9c8;
        case 0x36d9ccu: goto label_36d9cc;
        case 0x36d9d0u: goto label_36d9d0;
        case 0x36d9d4u: goto label_36d9d4;
        case 0x36d9d8u: goto label_36d9d8;
        case 0x36d9dcu: goto label_36d9dc;
        case 0x36d9e0u: goto label_36d9e0;
        case 0x36d9e4u: goto label_36d9e4;
        case 0x36d9e8u: goto label_36d9e8;
        case 0x36d9ecu: goto label_36d9ec;
        case 0x36d9f0u: goto label_36d9f0;
        case 0x36d9f4u: goto label_36d9f4;
        default: break;
    }

    ctx->pc = 0x36d918u;

label_36d918:
    // 0x36d918: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x36d918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_36d91c:
    // 0x36d91c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x36d91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_36d920:
    // 0x36d920: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x36d920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_36d924:
    // 0x36d924: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36d924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36d928:
    // 0x36d928: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36d928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_36d92c:
    // 0x36d92c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x36d92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_36d930:
    // 0x36d930: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x36d930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_36d934:
    // 0x36d934: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x36d934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_36d938:
    // 0x36d938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d93c:
    // 0x36d93c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36d93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36d940:
    // 0x36d940: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x36d940u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_36d944:
    // 0x36d944: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x36d944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_36d948:
    // 0x36d948: 0x40f809  jalr        $v0
label_36d94c:
    if (ctx->pc == 0x36D94Cu) {
        ctx->pc = 0x36D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D948u;
        // 0x36d94c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D950u;
        goto label_36d950;
    }
    ctx->pc = 0x36D948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D950u);
        ctx->pc = 0x36D94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D948u;
        // 0x36d94c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D948u, 0x36D950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D950u;
label_36d950:
    // 0x36d950: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x36d950u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36d954:
    // 0x36d954: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x36d954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36d958:
    // 0x36d958: 0x5242001f  beql        $s2, $v0, . + 4 + (0x1F << 2)
label_36d95c:
    if (ctx->pc == 0x36D95Cu) {
        ctx->pc = 0x36D95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D958u;
        // 0x36d95c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D960u;
        goto label_36d960;
    }
    ctx->pc = 0x36D958u;
    {
        const bool branch_taken_0x36d958 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x36d958) {
            ctx->pc = 0x36D95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D958u;
            // 0x36d95c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D9D8u;
            goto label_36d9d8;
        }
    }
    ctx->pc = 0x36D960u;
label_36d960:
    // 0x36d960: 0x8e11002c  lw          $s1, 0x2C($s0)
    ctx->pc = 0x36d960u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_36d964:
    // 0x36d964: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
label_36d968:
    if (ctx->pc == 0x36D968u) {
        ctx->pc = 0x36D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D964u;
        // 0x36d968: 0x8e110018  lw          $s1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D96Cu;
        goto label_36d96c;
    }
    ctx->pc = 0x36D964u;
    {
        const bool branch_taken_0x36d964 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d964) {
            ctx->pc = 0x36D968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D964u;
            // 0x36d968: 0x8e110018  lw          $s1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D96Cu;
            goto label_36d96c;
        }
    }
    ctx->pc = 0x36D96Cu;
label_36d96c:
    // 0x36d96c: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
label_36d970:
    if (ctx->pc == 0x36D970u) {
        ctx->pc = 0x36D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D96Cu;
        // 0x36d970: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D974u;
        goto label_36d974;
    }
    ctx->pc = 0x36D96Cu;
    {
        const bool branch_taken_0x36d96c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D96Cu;
        // 0x36d970: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d96c) {
            ctx->pc = 0x36D9D4u;
            goto label_36d9d4;
        }
    }
    ctx->pc = 0x36D974u;
label_36d974:
    // 0x36d974: 0x2415002d  addiu       $s5, $zero, 0x2D
    ctx->pc = 0x36d974u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_36d978:
    // 0x36d978: 0x24140030  addiu       $s4, $zero, 0x30
    ctx->pc = 0x36d978u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_36d97c:
    // 0x36d97c: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x36d97cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
label_36d980:
    // 0x36d980: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36d980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36d984:
    // 0x36d984: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x36d984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36d988:
    // 0x36d988: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x36d988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36d98c:
    // 0x36d98c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36d98cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36d990:
    // 0x36d990: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36d990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36d994:
    // 0x36d994: 0x40f809  jalr        $v0
label_36d998:
    if (ctx->pc == 0x36D998u) {
        ctx->pc = 0x36D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D994u;
        // 0x36d998: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D99Cu;
        goto label_36d99c;
    }
    ctx->pc = 0x36D994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D99Cu);
        ctx->pc = 0x36D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D994u;
        // 0x36d998: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D994u, 0x36D99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D99Cu;
label_36d99c:
    // 0x36d99c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x36d99cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_36d9a0:
    // 0x36d9a0: 0x5075000d  beql        $v1, $s5, . + 4 + (0xD << 2)
label_36d9a4:
    if (ctx->pc == 0x36D9A4u) {
        ctx->pc = 0x36D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D9A0u;
        // 0x36d9a4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D9A8u;
        goto label_36d9a8;
    }
    ctx->pc = 0x36D9A0u;
    {
        const bool branch_taken_0x36d9a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x36d9a0) {
            ctx->pc = 0x36D9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D9A0u;
            // 0x36d9a4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D9D8u;
            goto label_36d9d8;
        }
    }
    ctx->pc = 0x36D9A8u;
label_36d9a8:
    // 0x36d9a8: 0x1074000a  beq         $v1, $s4, . + 4 + (0xA << 2)
label_36d9ac:
    if (ctx->pc == 0x36D9ACu) {
        ctx->pc = 0x36D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D9A8u;
        // 0x36d9ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D9B0u;
        goto label_36d9b0;
    }
    ctx->pc = 0x36D9A8u;
    {
        const bool branch_taken_0x36d9a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x36D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D9A8u;
        // 0x36d9ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d9a8) {
            ctx->pc = 0x36D9D4u;
            goto label_36d9d4;
        }
    }
    ctx->pc = 0x36D9B0u;
label_36d9b0:
    // 0x36d9b0: 0xc1eb932  jal         func_7AE4C8
label_36d9b4:
    if (ctx->pc == 0x36D9B4u) {
        ctx->pc = 0x36D9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D9B0u;
        // 0x36d9b4: 0x26650618  addiu       $a1, $s3, 0x618 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D9B8u;
        goto label_36d9b8;
    }
    ctx->pc = 0x36D9B0u;
    SET_GPR_U32(ctx, 31, 0x36D9B8u);
    ctx->pc = 0x36D9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D9B0u;
    // 0x36d9b4: 0x26650618  addiu       $a1, $s3, 0x618 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x36D9B0u, 0x36D9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36D9B8u;
label_36d9b8:
    // 0x36d9b8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_36d9bc:
    if (ctx->pc == 0x36D9BCu) {
        ctx->pc = 0x36D9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D9B8u;
        // 0x36d9bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D9C0u;
        goto label_36d9c0;
    }
    ctx->pc = 0x36D9B8u;
    {
        const bool branch_taken_0x36d9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d9b8) {
            ctx->pc = 0x36D9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36D9B8u;
            // 0x36d9bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36D9D8u;
            goto label_36d9d8;
        }
    }
    ctx->pc = 0x36D9C0u;
label_36d9c0:
    // 0x36d9c0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x36d9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36d9c4:
    // 0x36d9c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x36d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_36d9c8:
    // 0x36d9c8: 0x51182b  sltu        $v1, $v0, $s1
    ctx->pc = 0x36d9c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_36d9cc:
    // 0x36d9cc: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
label_36d9d0:
    if (ctx->pc == 0x36D9D0u) {
        ctx->pc = 0x36D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D9CCu;
        // 0x36d9d0: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D9D4u;
        goto label_36d9d4;
    }
    ctx->pc = 0x36D9CCu;
    {
        const bool branch_taken_0x36d9cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x36D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D9CCu;
        // 0x36d9d0: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d9cc) {
            ctx->pc = 0x36D980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36d980;
        }
    }
    ctx->pc = 0x36D9D4u;
label_36d9d4:
    // 0x36d9d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x36d9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36d9d8:
    // 0x36d9d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x36d9d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36d9dc:
    // 0x36d9dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x36d9dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36d9e0:
    // 0x36d9e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x36d9e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36d9e4:
    // 0x36d9e4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x36d9e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36d9e8:
    // 0x36d9e8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x36d9e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36d9ec:
    // 0x36d9ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d9f0:
    // 0x36d9f0: 0x3e00008  jr          $ra
label_36d9f4:
    if (ctx->pc == 0x36D9F4u) {
        ctx->pc = 0x36D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D9F0u;
        // 0x36d9f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D9F8u;
        goto label_fallthrough_0x36d9f0;
    }
    ctx->pc = 0x36D9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D9F0u;
        // 0x36d9f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36d9f0:
    ctx->pc = 0x36D9F8u;
}
