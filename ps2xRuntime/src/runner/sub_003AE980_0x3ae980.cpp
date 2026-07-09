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

// Function: sub_003AE980
// Address: 0x3ae980 - 0x3aead8
void sub_003AE980_0x3ae980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AE980_0x3ae980");
#endif

    switch (ctx->pc) {
        case 0x3ae980u: goto label_3ae980;
        case 0x3ae984u: goto label_3ae984;
        case 0x3ae988u: goto label_3ae988;
        case 0x3ae98cu: goto label_3ae98c;
        case 0x3ae990u: goto label_3ae990;
        case 0x3ae994u: goto label_3ae994;
        case 0x3ae998u: goto label_3ae998;
        case 0x3ae99cu: goto label_3ae99c;
        case 0x3ae9a0u: goto label_3ae9a0;
        case 0x3ae9a4u: goto label_3ae9a4;
        case 0x3ae9a8u: goto label_3ae9a8;
        case 0x3ae9acu: goto label_3ae9ac;
        case 0x3ae9b0u: goto label_3ae9b0;
        case 0x3ae9b4u: goto label_3ae9b4;
        case 0x3ae9b8u: goto label_3ae9b8;
        case 0x3ae9bcu: goto label_3ae9bc;
        case 0x3ae9c0u: goto label_3ae9c0;
        case 0x3ae9c4u: goto label_3ae9c4;
        case 0x3ae9c8u: goto label_3ae9c8;
        case 0x3ae9ccu: goto label_3ae9cc;
        case 0x3ae9d0u: goto label_3ae9d0;
        case 0x3ae9d4u: goto label_3ae9d4;
        case 0x3ae9d8u: goto label_3ae9d8;
        case 0x3ae9dcu: goto label_3ae9dc;
        case 0x3ae9e0u: goto label_3ae9e0;
        case 0x3ae9e4u: goto label_3ae9e4;
        case 0x3ae9e8u: goto label_3ae9e8;
        case 0x3ae9ecu: goto label_3ae9ec;
        case 0x3ae9f0u: goto label_3ae9f0;
        case 0x3ae9f4u: goto label_3ae9f4;
        case 0x3ae9f8u: goto label_3ae9f8;
        case 0x3ae9fcu: goto label_3ae9fc;
        case 0x3aea00u: goto label_3aea00;
        case 0x3aea04u: goto label_3aea04;
        case 0x3aea08u: goto label_3aea08;
        case 0x3aea0cu: goto label_3aea0c;
        case 0x3aea10u: goto label_3aea10;
        case 0x3aea14u: goto label_3aea14;
        case 0x3aea18u: goto label_3aea18;
        case 0x3aea1cu: goto label_3aea1c;
        case 0x3aea20u: goto label_3aea20;
        case 0x3aea24u: goto label_3aea24;
        case 0x3aea28u: goto label_3aea28;
        case 0x3aea2cu: goto label_3aea2c;
        case 0x3aea30u: goto label_3aea30;
        case 0x3aea34u: goto label_3aea34;
        case 0x3aea38u: goto label_3aea38;
        case 0x3aea3cu: goto label_3aea3c;
        case 0x3aea40u: goto label_3aea40;
        case 0x3aea44u: goto label_3aea44;
        case 0x3aea48u: goto label_3aea48;
        case 0x3aea4cu: goto label_3aea4c;
        case 0x3aea50u: goto label_3aea50;
        case 0x3aea54u: goto label_3aea54;
        case 0x3aea58u: goto label_3aea58;
        case 0x3aea5cu: goto label_3aea5c;
        case 0x3aea60u: goto label_3aea60;
        case 0x3aea64u: goto label_3aea64;
        case 0x3aea68u: goto label_3aea68;
        case 0x3aea6cu: goto label_3aea6c;
        case 0x3aea70u: goto label_3aea70;
        case 0x3aea74u: goto label_3aea74;
        case 0x3aea78u: goto label_3aea78;
        case 0x3aea7cu: goto label_3aea7c;
        case 0x3aea80u: goto label_3aea80;
        case 0x3aea84u: goto label_3aea84;
        case 0x3aea88u: goto label_3aea88;
        case 0x3aea8cu: goto label_3aea8c;
        case 0x3aea90u: goto label_3aea90;
        case 0x3aea94u: goto label_3aea94;
        case 0x3aea98u: goto label_3aea98;
        case 0x3aea9cu: goto label_3aea9c;
        case 0x3aeaa0u: goto label_3aeaa0;
        case 0x3aeaa4u: goto label_3aeaa4;
        case 0x3aeaa8u: goto label_3aeaa8;
        case 0x3aeaacu: goto label_3aeaac;
        case 0x3aeab0u: goto label_3aeab0;
        case 0x3aeab4u: goto label_3aeab4;
        case 0x3aeab8u: goto label_3aeab8;
        case 0x3aeabcu: goto label_3aeabc;
        case 0x3aeac0u: goto label_3aeac0;
        case 0x3aeac4u: goto label_3aeac4;
        case 0x3aeac8u: goto label_3aeac8;
        case 0x3aeaccu: goto label_3aeacc;
        case 0x3aead0u: goto label_3aead0;
        case 0x3aead4u: goto label_3aead4;
        default: break;
    }

    ctx->pc = 0x3ae980u;

label_3ae980:
    // 0x3ae980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ae980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ae984:
    // 0x3ae984: 0x8f8643a0  lw          $a2, 0x43A0($gp)
    ctx->pc = 0x3ae984u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3ae988:
    // 0x3ae988: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3ae98c:
    if (ctx->pc == 0x3AE98Cu) {
        ctx->pc = 0x3AE98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE988u;
        // 0x3ae98c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE990u;
        goto label_3ae990;
    }
    ctx->pc = 0x3AE988u;
    {
        const bool branch_taken_0x3ae988 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE988u;
        // 0x3ae98c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae988) {
            ctx->pc = 0x3AE9A8u;
            goto label_3ae9a8;
        }
    }
    ctx->pc = 0x3AE990u;
label_3ae990:
    // 0x3ae990: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ae990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ae994:
    // 0x3ae994: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3ae994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3ae998:
    // 0x3ae998: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ae998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ae99c:
    // 0x3ae99c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ae99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ae9a0:
    // 0x3ae9a0: 0x60f809  jalr        $v1
label_3ae9a4:
    if (ctx->pc == 0x3AE9A4u) {
        ctx->pc = 0x3AE9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9A0u;
        // 0x3ae9a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE9A8u;
        goto label_3ae9a8;
    }
    ctx->pc = 0x3AE9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AE9A8u);
        ctx->pc = 0x3AE9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9A0u;
        // 0x3ae9a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE9A0u, 0x3AE9A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AE9A8u;
label_3ae9a8:
    // 0x3ae9a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ae9ac:
    // 0x3ae9ac: 0x3e00008  jr          $ra
label_3ae9b0:
    if (ctx->pc == 0x3AE9B0u) {
        ctx->pc = 0x3AE9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9ACu;
        // 0x3ae9b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE9B4u;
        goto label_3ae9b4;
    }
    ctx->pc = 0x3AE9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9ACu;
        // 0x3ae9b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE9B4u;
label_3ae9b4:
    // 0x3ae9b4: 0x0  nop
    ctx->pc = 0x3ae9b4u;
    // NOP
label_3ae9b8:
    // 0x3ae9b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ae9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ae9bc:
    // 0x3ae9bc: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3ae9bcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
label_3ae9c0:
    // 0x3ae9c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ae9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ae9c4:
    // 0x3ae9c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ae9c8:
    // 0x3ae9c8: 0x14a00016  bnez        $a1, . + 4 + (0x16 << 2)
label_3ae9cc:
    if (ctx->pc == 0x3AE9CCu) {
        ctx->pc = 0x3AE9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9C8u;
        // 0x3ae9cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE9D0u;
        goto label_3ae9d0;
    }
    ctx->pc = 0x3AE9C8u;
    {
        const bool branch_taken_0x3ae9c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9C8u;
        // 0x3ae9cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae9c8) {
            ctx->pc = 0x3AEA24u;
            goto label_3aea24;
        }
    }
    ctx->pc = 0x3AE9D0u;
label_3ae9d0:
    // 0x3ae9d0: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3ae9d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
label_3ae9d4:
    // 0x3ae9d4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3ae9d8:
    if (ctx->pc == 0x3AE9D8u) {
        ctx->pc = 0x3AE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9D4u;
        // 0x3ae9d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE9DCu;
        goto label_3ae9dc;
    }
    ctx->pc = 0x3AE9D4u;
    {
        const bool branch_taken_0x3ae9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9D4u;
        // 0x3ae9d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae9d4) {
            ctx->pc = 0x3AEA24u;
            goto label_3aea24;
        }
    }
    ctx->pc = 0x3AE9DCu;
label_3ae9dc:
    // 0x3ae9dc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3ae9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3ae9e0:
    // 0x3ae9e0: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x3ae9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_3ae9e4:
    // 0x3ae9e4: 0xc115d5a  jal         func_457568
label_3ae9e8:
    if (ctx->pc == 0x3AE9E8u) {
        ctx->pc = 0x3AE9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE9E4u;
        // 0x3ae9e8: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AE9ECu;
        goto label_3ae9ec;
    }
    ctx->pc = 0x3AE9E4u;
    SET_GPR_U32(ctx, 31, 0x3AE9ECu);
    ctx->pc = 0x3AE9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE9E4u;
    // 0x3ae9e8: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AE9E4u, 0x3AE9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE9ECu;
label_3ae9ec:
    // 0x3ae9ec: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3ae9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3ae9f0:
    // 0x3ae9f0: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3ae9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3ae9f4:
    // 0x3ae9f4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ae9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ae9f8:
    // 0x3ae9f8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ae9f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ae9fc:
    // 0x3ae9fc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3ae9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3aea00:
    // 0x3aea00: 0x40f809  jalr        $v0
label_3aea04:
    if (ctx->pc == 0x3AEA04u) {
        ctx->pc = 0x3AEA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA00u;
        // 0x3aea04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA08u;
        goto label_3aea08;
    }
    ctx->pc = 0x3AEA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AEA08u);
        ctx->pc = 0x3AEA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA00u;
        // 0x3aea04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEA00u, 0x3AEA08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AEA08u;
label_3aea08:
    // 0x3aea08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3aea08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3aea0c:
    // 0x3aea0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aea0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aea10:
    // 0x3aea10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3aea10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aea14:
    // 0x3aea14: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3aea14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3aea18:
    // 0x3aea18: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x3aea18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3aea1c:
    // 0x3aea1c: 0xe0f809  jalr        $a3
label_3aea20:
    if (ctx->pc == 0x3AEA20u) {
        ctx->pc = 0x3AEA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA1Cu;
        // 0x3aea20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA24u;
        goto label_3aea24;
    }
    ctx->pc = 0x3AEA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3AEA24u);
        ctx->pc = 0x3AEA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA1Cu;
        // 0x3aea20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEA1Cu, 0x3AEA24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AEA24u;
label_3aea24:
    // 0x3aea24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3aea24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3aea28:
    // 0x3aea28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aea28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aea2c:
    // 0x3aea2c: 0x3e00008  jr          $ra
label_3aea30:
    if (ctx->pc == 0x3AEA30u) {
        ctx->pc = 0x3AEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA2Cu;
        // 0x3aea30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA34u;
        goto label_3aea34;
    }
    ctx->pc = 0x3AEA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA2Cu;
        // 0x3aea30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AEA34u;
label_3aea34:
    // 0x3aea34: 0x0  nop
    ctx->pc = 0x3aea34u;
    // NOP
label_3aea38:
    // 0x3aea38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aea38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3aea3c:
    // 0x3aea3c: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3aea3cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
label_3aea40:
    // 0x3aea40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aea40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3aea44:
    // 0x3aea44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aea44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3aea48:
    // 0x3aea48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aea48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aea4c:
    // 0x3aea4c: 0x10a0001c  beqz        $a1, . + 4 + (0x1C << 2)
label_3aea50:
    if (ctx->pc == 0x3AEA50u) {
        ctx->pc = 0x3AEA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA4Cu;
        // 0x3aea50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA54u;
        goto label_3aea54;
    }
    ctx->pc = 0x3AEA4Cu;
    {
        const bool branch_taken_0x3aea4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA4Cu;
        // 0x3aea50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aea4c) {
            ctx->pc = 0x3AEAC0u;
            goto label_3aeac0;
        }
    }
    ctx->pc = 0x3AEA54u;
label_3aea54:
    // 0x3aea54: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3aea54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
label_3aea58:
    // 0x3aea58: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_3aea5c:
    if (ctx->pc == 0x3AEA5Cu) {
        ctx->pc = 0x3AEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA58u;
        // 0x3aea5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA60u;
        goto label_3aea60;
    }
    ctx->pc = 0x3AEA58u;
    {
        const bool branch_taken_0x3aea58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA58u;
        // 0x3aea5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aea58) {
            ctx->pc = 0x3AEAC4u;
            goto label_3aeac4;
        }
    }
    ctx->pc = 0x3AEA60u;
label_3aea60:
    // 0x3aea60: 0xc117a02  jal         func_45E808
label_3aea64:
    if (ctx->pc == 0x3AEA64u) {
        ctx->pc = 0x3AEA68u;
        goto label_3aea68;
    }
    ctx->pc = 0x3AEA60u;
    SET_GPR_U32(ctx, 31, 0x3AEA68u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3AEA60u, 0x3AEA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEA68u;
label_3aea68:
    // 0x3aea68: 0xc117170  jal         func_45C5C0
label_3aea6c:
    if (ctx->pc == 0x3AEA6Cu) {
        ctx->pc = 0x3AEA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA68u;
        // 0x3aea6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA70u;
        goto label_3aea70;
    }
    ctx->pc = 0x3AEA68u;
    SET_GPR_U32(ctx, 31, 0x3AEA70u);
    ctx->pc = 0x3AEA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEA68u;
    // 0x3aea6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AEA68u, 0x3AEA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEA70u;
label_3aea70:
    // 0x3aea70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3aea70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aea74:
    // 0x3aea74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3aea74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aea78:
    // 0x3aea78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aea78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aea7c:
    // 0x3aea7c: 0xc115ce6  jal         func_457398
label_3aea80:
    if (ctx->pc == 0x3AEA80u) {
        ctx->pc = 0x3AEA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA7Cu;
        // 0x3aea80: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA84u;
        goto label_3aea84;
    }
    ctx->pc = 0x3AEA7Cu;
    SET_GPR_U32(ctx, 31, 0x3AEA84u);
    ctx->pc = 0x3AEA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEA7Cu;
    // 0x3aea80: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AEA7Cu, 0x3AEA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEA84u;
label_3aea84:
    // 0x3aea84: 0xc0ebec4  jal         func_3AFB10
label_3aea88:
    if (ctx->pc == 0x3AEA88u) {
        ctx->pc = 0x3AEA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA84u;
        // 0x3aea88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA8Cu;
        goto label_3aea8c;
    }
    ctx->pc = 0x3AEA84u;
    SET_GPR_U32(ctx, 31, 0x3AEA8Cu);
    ctx->pc = 0x3AEA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEA84u;
    // 0x3aea88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AFB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AFB10u, 0x3AEA84u, 0x3AEA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEA8Cu;
label_3aea8c:
    // 0x3aea8c: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x3aea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_3aea90:
    // 0x3aea90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3aea90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aea94:
    // 0x3aea94: 0xc117a4c  jal         func_45E930
label_3aea98:
    if (ctx->pc == 0x3AEA98u) {
        ctx->pc = 0x3AEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEA94u;
        // 0x3aea98: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEA9Cu;
        goto label_3aea9c;
    }
    ctx->pc = 0x3AEA94u;
    SET_GPR_U32(ctx, 31, 0x3AEA9Cu);
    ctx->pc = 0x3AEA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEA94u;
    // 0x3aea98: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3AEA94u, 0x3AEA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEA9Cu;
label_3aea9c:
    // 0x3aea9c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3aea9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3aeaa0:
    // 0x3aeaa0: 0x2450fff0  addiu       $s0, $v0, -0x10
    ctx->pc = 0x3aeaa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_3aeaa4:
    // 0x3aeaa4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x3aeaa4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_3aeaa8:
    // 0x3aeaa8: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x3aeaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_3aeaac:
    // 0x3aeaac: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x3aeaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3aeab0:
    // 0x3aeab0: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x3aeab0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_3aeab4:
    // 0x3aeab4: 0xc115d5a  jal         func_457568
label_3aeab8:
    if (ctx->pc == 0x3AEAB8u) {
        ctx->pc = 0x3AEAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEAB4u;
        // 0x3aeab8: 0x10280a  movz        $a1, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEABCu;
        goto label_3aeabc;
    }
    ctx->pc = 0x3AEAB4u;
    SET_GPR_U32(ctx, 31, 0x3AEABCu);
    ctx->pc = 0x3AEAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEAB4u;
    // 0x3aeab8: 0x10280a  movz        $a1, $zero, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AEAB4u, 0x3AEABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEABCu;
label_3aeabc:
    // 0x3aeabc: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3aeabcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_3aeac0:
    // 0x3aeac0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aeac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3aeac4:
    // 0x3aeac4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aeac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3aeac8:
    // 0x3aeac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aeac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aeacc:
    // 0x3aeacc: 0x3e00008  jr          $ra
label_3aead0:
    if (ctx->pc == 0x3AEAD0u) {
        ctx->pc = 0x3AEAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEACCu;
        // 0x3aead0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEAD4u;
        goto label_3aead4;
    }
    ctx->pc = 0x3AEACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AEAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEACCu;
        // 0x3aead0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AEAD4u;
label_3aead4:
    // 0x3aead4: 0x0  nop
    ctx->pc = 0x3aead4u;
    // NOP
}
