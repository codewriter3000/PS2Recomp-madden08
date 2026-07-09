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

// Function: FUN_0038d870
// Address: 0x38d870 - 0x38da94
void FUN_0038d870_0x38d870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038d870_0x38d870");
#endif

    switch (ctx->pc) {
        case 0x38d870u: goto label_38d870;
        case 0x38d874u: goto label_38d874;
        case 0x38d878u: goto label_38d878;
        case 0x38d87cu: goto label_38d87c;
        case 0x38d880u: goto label_38d880;
        case 0x38d884u: goto label_38d884;
        case 0x38d888u: goto label_38d888;
        case 0x38d88cu: goto label_38d88c;
        case 0x38d890u: goto label_38d890;
        case 0x38d894u: goto label_38d894;
        case 0x38d898u: goto label_38d898;
        case 0x38d89cu: goto label_38d89c;
        case 0x38d8a0u: goto label_38d8a0;
        case 0x38d8a4u: goto label_38d8a4;
        case 0x38d8a8u: goto label_38d8a8;
        case 0x38d8acu: goto label_38d8ac;
        case 0x38d8b0u: goto label_38d8b0;
        case 0x38d8b4u: goto label_38d8b4;
        case 0x38d8b8u: goto label_38d8b8;
        case 0x38d8bcu: goto label_38d8bc;
        case 0x38d8c0u: goto label_38d8c0;
        case 0x38d8c4u: goto label_38d8c4;
        case 0x38d8c8u: goto label_38d8c8;
        case 0x38d8ccu: goto label_38d8cc;
        case 0x38d8d0u: goto label_38d8d0;
        case 0x38d8d4u: goto label_38d8d4;
        case 0x38d8d8u: goto label_38d8d8;
        case 0x38d8dcu: goto label_38d8dc;
        case 0x38d8e0u: goto label_38d8e0;
        case 0x38d8e4u: goto label_38d8e4;
        case 0x38d8e8u: goto label_38d8e8;
        case 0x38d8ecu: goto label_38d8ec;
        case 0x38d8f0u: goto label_38d8f0;
        case 0x38d8f4u: goto label_38d8f4;
        case 0x38d8f8u: goto label_38d8f8;
        case 0x38d8fcu: goto label_38d8fc;
        case 0x38d900u: goto label_38d900;
        case 0x38d904u: goto label_38d904;
        case 0x38d908u: goto label_38d908;
        case 0x38d90cu: goto label_38d90c;
        case 0x38d910u: goto label_38d910;
        case 0x38d914u: goto label_38d914;
        case 0x38d918u: goto label_38d918;
        case 0x38d91cu: goto label_38d91c;
        case 0x38d920u: goto label_38d920;
        case 0x38d924u: goto label_38d924;
        case 0x38d928u: goto label_38d928;
        case 0x38d92cu: goto label_38d92c;
        case 0x38d930u: goto label_38d930;
        case 0x38d934u: goto label_38d934;
        case 0x38d938u: goto label_38d938;
        case 0x38d93cu: goto label_38d93c;
        case 0x38d940u: goto label_38d940;
        case 0x38d944u: goto label_38d944;
        case 0x38d948u: goto label_38d948;
        case 0x38d94cu: goto label_38d94c;
        case 0x38d950u: goto label_38d950;
        case 0x38d954u: goto label_38d954;
        case 0x38d958u: goto label_38d958;
        case 0x38d95cu: goto label_38d95c;
        case 0x38d960u: goto label_38d960;
        case 0x38d964u: goto label_38d964;
        case 0x38d968u: goto label_38d968;
        case 0x38d96cu: goto label_38d96c;
        case 0x38d970u: goto label_38d970;
        case 0x38d974u: goto label_38d974;
        case 0x38d978u: goto label_38d978;
        case 0x38d97cu: goto label_38d97c;
        case 0x38d980u: goto label_38d980;
        case 0x38d984u: goto label_38d984;
        case 0x38d988u: goto label_38d988;
        case 0x38d98cu: goto label_38d98c;
        case 0x38d990u: goto label_38d990;
        case 0x38d994u: goto label_38d994;
        case 0x38d998u: goto label_38d998;
        case 0x38d99cu: goto label_38d99c;
        case 0x38d9a0u: goto label_38d9a0;
        case 0x38d9a4u: goto label_38d9a4;
        case 0x38d9a8u: goto label_38d9a8;
        case 0x38d9acu: goto label_38d9ac;
        case 0x38d9b0u: goto label_38d9b0;
        case 0x38d9b4u: goto label_38d9b4;
        case 0x38d9b8u: goto label_38d9b8;
        case 0x38d9bcu: goto label_38d9bc;
        case 0x38d9c0u: goto label_38d9c0;
        case 0x38d9c4u: goto label_38d9c4;
        case 0x38d9c8u: goto label_38d9c8;
        case 0x38d9ccu: goto label_38d9cc;
        case 0x38d9d0u: goto label_38d9d0;
        case 0x38d9d4u: goto label_38d9d4;
        case 0x38d9d8u: goto label_38d9d8;
        case 0x38d9dcu: goto label_38d9dc;
        case 0x38d9e0u: goto label_38d9e0;
        case 0x38d9e4u: goto label_38d9e4;
        case 0x38d9e8u: goto label_38d9e8;
        case 0x38d9ecu: goto label_38d9ec;
        case 0x38d9f0u: goto label_38d9f0;
        case 0x38d9f4u: goto label_38d9f4;
        case 0x38d9f8u: goto label_38d9f8;
        case 0x38d9fcu: goto label_38d9fc;
        case 0x38da00u: goto label_38da00;
        case 0x38da04u: goto label_38da04;
        case 0x38da08u: goto label_38da08;
        case 0x38da0cu: goto label_38da0c;
        case 0x38da10u: goto label_38da10;
        case 0x38da14u: goto label_38da14;
        case 0x38da18u: goto label_38da18;
        case 0x38da1cu: goto label_38da1c;
        case 0x38da20u: goto label_38da20;
        case 0x38da24u: goto label_38da24;
        case 0x38da28u: goto label_38da28;
        case 0x38da2cu: goto label_38da2c;
        case 0x38da30u: goto label_38da30;
        case 0x38da34u: goto label_38da34;
        case 0x38da38u: goto label_38da38;
        case 0x38da3cu: goto label_38da3c;
        case 0x38da40u: goto label_38da40;
        case 0x38da44u: goto label_38da44;
        case 0x38da48u: goto label_38da48;
        case 0x38da4cu: goto label_38da4c;
        case 0x38da50u: goto label_38da50;
        case 0x38da54u: goto label_38da54;
        case 0x38da58u: goto label_38da58;
        case 0x38da5cu: goto label_38da5c;
        case 0x38da60u: goto label_38da60;
        case 0x38da64u: goto label_38da64;
        case 0x38da68u: goto label_38da68;
        case 0x38da6cu: goto label_38da6c;
        case 0x38da70u: goto label_38da70;
        case 0x38da74u: goto label_38da74;
        case 0x38da78u: goto label_38da78;
        case 0x38da7cu: goto label_38da7c;
        case 0x38da80u: goto label_38da80;
        case 0x38da84u: goto label_38da84;
        case 0x38da88u: goto label_38da88;
        case 0x38da8cu: goto label_38da8c;
        case 0x38da90u: goto label_38da90;
        default: break;
    }

    ctx->pc = 0x38d870u;

label_38d870:
    // 0x38d870: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x38d870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_38d874:
    // 0x38d874: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38d874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38d878:
    // 0x38d878: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x38d878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_38d87c:
    // 0x38d87c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38d87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38d880:
    // 0x38d880: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x38d880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_38d884:
    // 0x38d884: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38d884u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38d888:
    // 0x38d888: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x38d888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_38d88c:
    // 0x38d88c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x38d88cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_38d890:
    // 0x38d890: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x38d890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_38d894:
    // 0x38d894: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38d894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38d898:
    // 0x38d898: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x38d898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_38d89c:
    // 0x38d89c: 0x2442dd58  addiu       $v0, $v0, -0x22A8
    ctx->pc = 0x38d89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958424));
label_38d8a0:
    // 0x38d8a0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x38d8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_38d8a4:
    // 0x38d8a4: 0x2463dd38  addiu       $v1, $v1, -0x22C8
    ctx->pc = 0x38d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958392));
label_38d8a8:
    // 0x38d8a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38d8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38d8ac:
    // 0x38d8ac: 0x24c6dd18  addiu       $a2, $a2, -0x22E8
    ctx->pc = 0x38d8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958360));
label_38d8b0:
    // 0x38d8b0: 0x24e7dd80  addiu       $a3, $a3, -0x2280
    ctx->pc = 0x38d8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958464));
label_38d8b4:
    // 0x38d8b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x38d8b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38d8b8:
    // 0x38d8b8: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x38d8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_38d8bc:
    // 0x38d8bc: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x38d8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
label_38d8c0:
    // 0x38d8c0: 0xae260020  sw          $a2, 0x20($s1)
    ctx->pc = 0x38d8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 6));
label_38d8c4:
    // 0x38d8c4: 0xae270004  sw          $a3, 0x4($s1)
    ctx->pc = 0x38d8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 7));
label_38d8c8:
    // 0x38d8c8: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x38d8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_38d8cc:
    // 0x38d8cc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38d8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38d8d0:
    // 0x38d8d0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38d8d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38d8d4:
    // 0x38d8d4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38d8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38d8d8:
    // 0x38d8d8: 0x40f809  jalr        $v0
label_38d8dc:
    if (ctx->pc == 0x38D8DCu) {
        ctx->pc = 0x38D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8D8u;
        // 0x38d8dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D8E0u;
        goto label_38d8e0;
    }
    ctx->pc = 0x38D8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D8E0u);
        ctx->pc = 0x38D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8D8u;
        // 0x38d8dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D8D8u, 0x38D8E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D8E0u;
label_38d8e0:
    // 0x38d8e0: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x38d8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_38d8e4:
    // 0x38d8e4: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_38d8e8:
    if (ctx->pc == 0x38D8E8u) {
        ctx->pc = 0x38D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8E4u;
        // 0x38d8e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D8ECu;
        goto label_38d8ec;
    }
    ctx->pc = 0x38D8E4u;
    {
        const bool branch_taken_0x38d8e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8E4u;
        // 0x38d8e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d8e4) {
            ctx->pc = 0x38D910u;
            goto label_38d910;
        }
    }
    ctx->pc = 0x38D8ECu;
label_38d8ec:
    // 0x38d8ec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38d8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38d8f0:
    // 0x38d8f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38d8f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38d8f4:
    // 0x38d8f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38d8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38d8f8:
    // 0x38d8f8: 0x60f809  jalr        $v1
label_38d8fc:
    if (ctx->pc == 0x38D8FCu) {
        ctx->pc = 0x38D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8F8u;
        // 0x38d8fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D900u;
        goto label_38d900;
    }
    ctx->pc = 0x38D8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38D900u);
        ctx->pc = 0x38D8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D8F8u;
        // 0x38d8fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D8F8u, 0x38D900u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D900u;
label_38d900:
    // 0x38d900: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x38d900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_38d904:
    // 0x38d904: 0xc115d5a  jal         func_457568
label_38d908:
    if (ctx->pc == 0x38D908u) {
        ctx->pc = 0x38D908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D904u;
        // 0x38d908: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D90Cu;
        goto label_38d90c;
    }
    ctx->pc = 0x38D904u;
    SET_GPR_U32(ctx, 31, 0x38D90Cu);
    ctx->pc = 0x38D908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D904u;
    // 0x38d908: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D904u, 0x38D90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D90Cu;
label_38d90c:
    // 0x38d90c: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x38d90cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
label_38d910:
    // 0x38d910: 0x26220020  addiu       $v0, $s1, 0x20
    ctx->pc = 0x38d910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_38d914:
    // 0x38d914: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x38d914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_38d918:
    // 0x38d918: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38d918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38d91c:
    // 0x38d91c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x38d91cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_38d920:
    // 0x38d920: 0x10200a  movz        $a0, $zero, $s0
    ctx->pc = 0x38d920u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_38d924:
    // 0x38d924: 0xc11703a  jal         func_45C0E8
label_38d928:
    if (ctx->pc == 0x38D928u) {
        ctx->pc = 0x38D928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D924u;
        // 0x38d928: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D92Cu;
        goto label_38d92c;
    }
    ctx->pc = 0x38D924u;
    SET_GPR_U32(ctx, 31, 0x38D92Cu);
    ctx->pc = 0x38D928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D924u;
    // 0x38d928: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38D924u, 0x38D92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D92Cu;
label_38d92c:
    // 0x38d92c: 0x32550001  andi        $s5, $s2, 0x1
    ctx->pc = 0x38d92cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_38d930:
    // 0x38d930: 0x26220018  addiu       $v0, $s1, 0x18
    ctx->pc = 0x38d930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_38d934:
    // 0x38d934: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x38d934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_38d938:
    // 0x38d938: 0x10200a  movz        $a0, $zero, $s0
    ctx->pc = 0x38d938u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_38d93c:
    // 0x38d93c: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x38d93cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_38d940:
    // 0x38d940: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x38d940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_38d944:
    // 0x38d944: 0xc11703a  jal         func_45C0E8
label_38d948:
    if (ctx->pc == 0x38D948u) {
        ctx->pc = 0x38D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D944u;
        // 0x38d948: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D94Cu;
        goto label_38d94c;
    }
    ctx->pc = 0x38D944u;
    SET_GPR_U32(ctx, 31, 0x38D94Cu);
    ctx->pc = 0x38D948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D944u;
    // 0x38d948: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x38D944u, 0x38D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D94Cu;
label_38d94c:
    // 0x38d94c: 0xc117170  jal         func_45C5C0
label_38d950:
    if (ctx->pc == 0x38D950u) {
        ctx->pc = 0x38D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D94Cu;
        // 0x38d950: 0x2632001c  addiu       $s2, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D954u;
        goto label_38d954;
    }
    ctx->pc = 0x38D94Cu;
    SET_GPR_U32(ctx, 31, 0x38D954u);
    ctx->pc = 0x38D950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D94Cu;
    // 0x38d950: 0x2632001c  addiu       $s2, $s1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x38D94Cu, 0x38D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D954u;
label_38d954:
    // 0x38d954: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38d954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38d958:
    // 0x38d958: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x38d958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_38d95c:
    // 0x38d95c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38d95cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38d960:
    // 0x38d960: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x38d960u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38d964:
    // 0x38d964: 0xc0f809  jalr        $a2
label_38d968:
    if (ctx->pc == 0x38D968u) {
        ctx->pc = 0x38D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D964u;
        // 0x38d968: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D96Cu;
        goto label_38d96c;
    }
    ctx->pc = 0x38D964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38D96Cu);
        ctx->pc = 0x38D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D964u;
        // 0x38d968: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D964u, 0x38D96Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D96Cu;
label_38d96c:
    // 0x38d96c: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x38d96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_38d970:
    // 0x38d970: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
label_38d974:
    if (ctx->pc == 0x38D974u) {
        ctx->pc = 0x38D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D970u;
        // 0x38d974: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D978u;
        goto label_38d978;
    }
    ctx->pc = 0x38D970u;
    {
        const bool branch_taken_0x38d970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d970) {
            ctx->pc = 0x38D974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D970u;
            // 0x38d974: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D9C0u;
            goto label_38d9c0;
        }
    }
    ctx->pc = 0x38D978u;
label_38d978:
    // 0x38d978: 0x8c62fff0  lw          $v0, -0x10($v1)
    ctx->pc = 0x38d978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967280)));
label_38d97c:
    // 0x38d97c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x38d97cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_38d980:
    // 0x38d980: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x38d980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_38d984:
    // 0x38d984: 0x5070000b  beql        $v1, $s0, . + 4 + (0xB << 2)
label_38d988:
    if (ctx->pc == 0x38D988u) {
        ctx->pc = 0x38D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D984u;
        // 0x38d988: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D98Cu;
        goto label_38d98c;
    }
    ctx->pc = 0x38D984u;
    {
        const bool branch_taken_0x38d984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x38d984) {
            ctx->pc = 0x38D988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D984u;
            // 0x38d988: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D9B4u;
            goto label_38d9b4;
        }
    }
    ctx->pc = 0x38D98Cu;
label_38d98c:
    // 0x38d98c: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x38d98cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_38d990:
    // 0x38d990: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x38d990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38d994:
    // 0x38d994: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38d998:
    if (ctx->pc == 0x38D998u) {
        ctx->pc = 0x38D998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D994u;
        // 0x38d998: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D99Cu;
        goto label_38d99c;
    }
    ctx->pc = 0x38D994u;
    {
        const bool branch_taken_0x38d994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d994) {
            ctx->pc = 0x38D998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D994u;
            // 0x38d998: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D9A8u;
            goto label_38d9a8;
        }
    }
    ctx->pc = 0x38D99Cu;
label_38d99c:
    // 0x38d99c: 0xc115d3c  jal         func_4574F0
label_38d9a0:
    if (ctx->pc == 0x38D9A0u) {
        ctx->pc = 0x38D9A4u;
        goto label_38d9a4;
    }
    ctx->pc = 0x38D99Cu;
    SET_GPR_U32(ctx, 31, 0x38D9A4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38D99Cu, 0x38D9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D9A4u;
label_38d9a4:
    // 0x38d9a4: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x38d9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_38d9a8:
    // 0x38d9a8: 0x5450fff9  bnel        $v0, $s0, . + 4 + (-0x7 << 2)
label_38d9ac:
    if (ctx->pc == 0x38D9ACu) {
        ctx->pc = 0x38D9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9A8u;
        // 0x38d9ac: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D9B0u;
        goto label_38d9b0;
    }
    ctx->pc = 0x38D9A8u;
    {
        const bool branch_taken_0x38d9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x38d9a8) {
            ctx->pc = 0x38D9ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D9A8u;
            // 0x38d9ac: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38d990;
        }
    }
    ctx->pc = 0x38D9B0u;
label_38d9b0:
    // 0x38d9b0: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x38d9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_38d9b4:
    // 0x38d9b4: 0xc1f2046  jal         func_7C8118
label_38d9b8:
    if (ctx->pc == 0x38D9B8u) {
        ctx->pc = 0x38D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9B4u;
        // 0x38d9b8: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D9BCu;
        goto label_38d9bc;
    }
    ctx->pc = 0x38D9B4u;
    SET_GPR_U32(ctx, 31, 0x38D9BCu);
    ctx->pc = 0x38D9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D9B4u;
    // 0x38d9b8: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x38D9B4u, 0x38D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D9BCu;
label_38d9bc:
    // 0x38d9bc: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x38d9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_38d9c0:
    // 0x38d9c0: 0x50800012  beql        $a0, $zero, . + 4 + (0x12 << 2)
label_38d9c4:
    if (ctx->pc == 0x38D9C4u) {
        ctx->pc = 0x38D9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9C0u;
        // 0x38d9c4: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D9C8u;
        goto label_38d9c8;
    }
    ctx->pc = 0x38D9C0u;
    {
        const bool branch_taken_0x38d9c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d9c0) {
            ctx->pc = 0x38D9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D9C0u;
            // 0x38d9c4: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DA0Cu;
            goto label_38da0c;
        }
    }
    ctx->pc = 0x38D9C8u;
label_38d9c8:
    // 0x38d9c8: 0x8c82fff0  lw          $v0, -0x10($a0)
    ctx->pc = 0x38d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967280)));
label_38d9cc:
    // 0x38d9cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x38d9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_38d9d0:
    // 0x38d9d0: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x38d9d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_38d9d4:
    // 0x38d9d4: 0x1090000a  beq         $a0, $s0, . + 4 + (0xA << 2)
label_38d9d8:
    if (ctx->pc == 0x38D9D8u) {
        ctx->pc = 0x38D9DCu;
        goto label_38d9dc;
    }
    ctx->pc = 0x38D9D4u;
    {
        const bool branch_taken_0x38d9d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x38d9d4) {
            ctx->pc = 0x38DA00u;
            goto label_38da00;
        }
    }
    ctx->pc = 0x38D9DCu;
label_38d9dc:
    // 0x38d9dc: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x38d9dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_38d9e0:
    // 0x38d9e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x38d9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38d9e4:
    // 0x38d9e4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38d9e8:
    if (ctx->pc == 0x38D9E8u) {
        ctx->pc = 0x38D9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9E4u;
        // 0x38d9e8: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D9ECu;
        goto label_38d9ec;
    }
    ctx->pc = 0x38D9E4u;
    {
        const bool branch_taken_0x38d9e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d9e4) {
            ctx->pc = 0x38D9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D9E4u;
            // 0x38d9e8: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D9F8u;
            goto label_38d9f8;
        }
    }
    ctx->pc = 0x38D9ECu;
label_38d9ec:
    // 0x38d9ec: 0xc115d3c  jal         func_4574F0
label_38d9f0:
    if (ctx->pc == 0x38D9F0u) {
        ctx->pc = 0x38D9F4u;
        goto label_38d9f4;
    }
    ctx->pc = 0x38D9ECu;
    SET_GPR_U32(ctx, 31, 0x38D9F4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38D9ECu, 0x38D9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D9F4u;
label_38d9f4:
    // 0x38d9f4: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x38d9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_38d9f8:
    // 0x38d9f8: 0x5490fff9  bnel        $a0, $s0, . + 4 + (-0x7 << 2)
label_38d9fc:
    if (ctx->pc == 0x38D9FCu) {
        ctx->pc = 0x38D9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D9F8u;
        // 0x38d9fc: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA00u;
        goto label_38da00;
    }
    ctx->pc = 0x38D9F8u;
    {
        const bool branch_taken_0x38d9f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x38d9f8) {
            ctx->pc = 0x38D9FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D9F8u;
            // 0x38d9fc: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38d9e0;
        }
    }
    ctx->pc = 0x38DA00u;
label_38da00:
    // 0x38da00: 0xc1f2046  jal         func_7C8118
label_38da04:
    if (ctx->pc == 0x38DA04u) {
        ctx->pc = 0x38DA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA00u;
        // 0x38da04: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA08u;
        goto label_38da08;
    }
    ctx->pc = 0x38DA00u;
    SET_GPR_U32(ctx, 31, 0x38DA08u);
    ctx->pc = 0x38DA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA00u;
    // 0x38da04: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x38DA00u, 0x38DA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA08u;
label_38da08:
    // 0x38da08: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x38da08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_38da0c:
    // 0x38da0c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38da10:
    if (ctx->pc == 0x38DA10u) {
        ctx->pc = 0x38DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA0Cu;
        // 0x38da10: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA14u;
        goto label_38da14;
    }
    ctx->pc = 0x38DA0Cu;
    {
        const bool branch_taken_0x38da0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38da0c) {
            ctx->pc = 0x38DA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38DA0Cu;
            // 0x38da10: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DA20u;
            goto label_38da20;
        }
    }
    ctx->pc = 0x38DA14u;
label_38da14:
    // 0x38da14: 0xc115d3c  jal         func_4574F0
label_38da18:
    if (ctx->pc == 0x38DA18u) {
        ctx->pc = 0x38DA1Cu;
        goto label_38da1c;
    }
    ctx->pc = 0x38DA14u;
    SET_GPR_U32(ctx, 31, 0x38DA1Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38DA14u, 0x38DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA1Cu;
label_38da1c:
    // 0x38da1c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x38da1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_38da20:
    // 0x38da20: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38da24:
    if (ctx->pc == 0x38DA24u) {
        ctx->pc = 0x38DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA20u;
        // 0x38da24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA28u;
        goto label_38da28;
    }
    ctx->pc = 0x38DA20u;
    {
        const bool branch_taken_0x38da20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38da20) {
            ctx->pc = 0x38DA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38DA20u;
            // 0x38da24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DA34u;
            goto label_38da34;
        }
    }
    ctx->pc = 0x38DA28u;
label_38da28:
    // 0x38da28: 0xc115d3c  jal         func_4574F0
label_38da2c:
    if (ctx->pc == 0x38DA2Cu) {
        ctx->pc = 0x38DA30u;
        goto label_38da30;
    }
    ctx->pc = 0x38DA28u;
    SET_GPR_U32(ctx, 31, 0x38DA30u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38DA28u, 0x38DA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA30u;
label_38da30:
    // 0x38da30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x38da30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38da34:
    // 0x38da34: 0xc0de5fa  jal         func_3797E8
label_38da38:
    if (ctx->pc == 0x38DA38u) {
        ctx->pc = 0x38DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA34u;
        // 0x38da38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA3Cu;
        goto label_38da3c;
    }
    ctx->pc = 0x38DA34u;
    SET_GPR_U32(ctx, 31, 0x38DA3Cu);
    ctx->pc = 0x38DA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA34u;
    // 0x38da38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3797E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3797E8u, 0x38DA34u, 0x38DA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA3Cu;
label_38da3c:
    // 0x38da3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38da3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38da40:
    // 0x38da40: 0xc0de60c  jal         func_379830
label_38da44:
    if (ctx->pc == 0x38DA44u) {
        ctx->pc = 0x38DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA40u;
        // 0x38da44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA48u;
        goto label_38da48;
    }
    ctx->pc = 0x38DA40u;
    SET_GPR_U32(ctx, 31, 0x38DA48u);
    ctx->pc = 0x38DA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA40u;
    // 0x38da44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379830u, 0x38DA40u, 0x38DA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA48u;
label_38da48:
    // 0x38da48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x38da48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38da4c:
    // 0x38da4c: 0xc0de5b2  jal         func_3796C8
label_38da50:
    if (ctx->pc == 0x38DA50u) {
        ctx->pc = 0x38DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA4Cu;
        // 0x38da50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA54u;
        goto label_38da54;
    }
    ctx->pc = 0x38DA4Cu;
    SET_GPR_U32(ctx, 31, 0x38DA54u);
    ctx->pc = 0x38DA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA4Cu;
    // 0x38da50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3796C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3796C8u, 0x38DA4Cu, 0x38DA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA54u;
label_38da54:
    // 0x38da54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38da54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38da58:
    // 0x38da58: 0xc0e3ccc  jal         func_38F330
label_38da5c:
    if (ctx->pc == 0x38DA5Cu) {
        ctx->pc = 0x38DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA58u;
        // 0x38da5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA60u;
        goto label_38da60;
    }
    ctx->pc = 0x38DA58u;
    SET_GPR_U32(ctx, 31, 0x38DA60u);
    ctx->pc = 0x38DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA58u;
    // 0x38da5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38DA58u, 0x38DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA60u;
label_38da60:
    // 0x38da60: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
label_38da64:
    if (ctx->pc == 0x38DA64u) {
        ctx->pc = 0x38DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA60u;
        // 0x38da64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA68u;
        goto label_38da68;
    }
    ctx->pc = 0x38DA60u;
    {
        const bool branch_taken_0x38da60 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA60u;
        // 0x38da64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38da60) {
            ctx->pc = 0x38DA74u;
            goto label_38da74;
        }
    }
    ctx->pc = 0x38DA68u;
label_38da68:
    // 0x38da68: 0xc115cfa  jal         func_4573E8
label_38da6c:
    if (ctx->pc == 0x38DA6Cu) {
        ctx->pc = 0x38DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA68u;
        // 0x38da6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA70u;
        goto label_38da70;
    }
    ctx->pc = 0x38DA68u;
    SET_GPR_U32(ctx, 31, 0x38DA70u);
    ctx->pc = 0x38DA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DA68u;
    // 0x38da6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38DA68u, 0x38DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DA70u;
label_38da70:
    // 0x38da70: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x38da70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_38da74:
    // 0x38da74: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x38da74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_38da78:
    // 0x38da78: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x38da78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38da7c:
    // 0x38da7c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x38da7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38da80:
    // 0x38da80: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x38da80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38da84:
    // 0x38da84: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x38da84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38da88:
    // 0x38da88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38da88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38da8c:
    // 0x38da8c: 0x3e00008  jr          $ra
label_38da90:
    if (ctx->pc == 0x38DA90u) {
        ctx->pc = 0x38DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA8Cu;
        // 0x38da90: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DA94u;
        goto label_fallthrough_0x38da8c;
    }
    ctx->pc = 0x38DA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DA8Cu;
        // 0x38da90: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38da8c:
    ctx->pc = 0x38DA94u;
}
