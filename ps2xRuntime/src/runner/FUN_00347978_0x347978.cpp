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

// Function: FUN_00347978
// Address: 0x347978 - 0x347a48
void FUN_00347978_0x347978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347978_0x347978");
#endif

    switch (ctx->pc) {
        case 0x347978u: goto label_347978;
        case 0x34797cu: goto label_34797c;
        case 0x347980u: goto label_347980;
        case 0x347984u: goto label_347984;
        case 0x347988u: goto label_347988;
        case 0x34798cu: goto label_34798c;
        case 0x347990u: goto label_347990;
        case 0x347994u: goto label_347994;
        case 0x347998u: goto label_347998;
        case 0x34799cu: goto label_34799c;
        case 0x3479a0u: goto label_3479a0;
        case 0x3479a4u: goto label_3479a4;
        case 0x3479a8u: goto label_3479a8;
        case 0x3479acu: goto label_3479ac;
        case 0x3479b0u: goto label_3479b0;
        case 0x3479b4u: goto label_3479b4;
        case 0x3479b8u: goto label_3479b8;
        case 0x3479bcu: goto label_3479bc;
        case 0x3479c0u: goto label_3479c0;
        case 0x3479c4u: goto label_3479c4;
        case 0x3479c8u: goto label_3479c8;
        case 0x3479ccu: goto label_3479cc;
        case 0x3479d0u: goto label_3479d0;
        case 0x3479d4u: goto label_3479d4;
        case 0x3479d8u: goto label_3479d8;
        case 0x3479dcu: goto label_3479dc;
        case 0x3479e0u: goto label_3479e0;
        case 0x3479e4u: goto label_3479e4;
        case 0x3479e8u: goto label_3479e8;
        case 0x3479ecu: goto label_3479ec;
        case 0x3479f0u: goto label_3479f0;
        case 0x3479f4u: goto label_3479f4;
        case 0x3479f8u: goto label_3479f8;
        case 0x3479fcu: goto label_3479fc;
        case 0x347a00u: goto label_347a00;
        case 0x347a04u: goto label_347a04;
        case 0x347a08u: goto label_347a08;
        case 0x347a0cu: goto label_347a0c;
        case 0x347a10u: goto label_347a10;
        case 0x347a14u: goto label_347a14;
        case 0x347a18u: goto label_347a18;
        case 0x347a1cu: goto label_347a1c;
        case 0x347a20u: goto label_347a20;
        case 0x347a24u: goto label_347a24;
        case 0x347a28u: goto label_347a28;
        case 0x347a2cu: goto label_347a2c;
        case 0x347a30u: goto label_347a30;
        case 0x347a34u: goto label_347a34;
        case 0x347a38u: goto label_347a38;
        case 0x347a3cu: goto label_347a3c;
        case 0x347a40u: goto label_347a40;
        case 0x347a44u: goto label_347a44;
        default: break;
    }

    ctx->pc = 0x347978u;

label_347978:
    // 0x347978: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34797c:
    // 0x34797c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x34797cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347980:
    // 0x347980: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x347980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347984:
    // 0x347984: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x347984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347988:
    // 0x347988: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x347988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34798c:
    // 0x34798c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34798cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347990:
    // 0x347990: 0xc115ad6  jal         func_456B58
label_347994:
    if (ctx->pc == 0x347994u) {
        ctx->pc = 0x347994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347990u;
        // 0x347994: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347998u;
        goto label_347998;
    }
    ctx->pc = 0x347990u;
    SET_GPR_U32(ctx, 31, 0x347998u);
    ctx->pc = 0x347994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347990u;
    // 0x347994: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x347990u, 0x347998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347998u;
label_347998:
    // 0x347998: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x347998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34799c:
    // 0x34799c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34799cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3479a0:
    // 0x3479a0: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x3479a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3479a4:
    // 0x3479a4: 0xa0f809  jalr        $a1
label_3479a8:
    if (ctx->pc == 0x3479A8u) {
        ctx->pc = 0x3479A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479A4u;
        // 0x3479a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3479ACu;
        goto label_3479ac;
    }
    ctx->pc = 0x3479A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3479ACu);
        ctx->pc = 0x3479A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479A4u;
        // 0x3479a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3479A4u, 0x3479ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3479ACu;
label_3479ac:
    // 0x3479ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3479acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3479b0:
    // 0x3479b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3479b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3479b4:
    // 0x3479b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3479b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3479b8:
    // 0x3479b8: 0x24a5fb88  addiu       $a1, $a1, -0x478
    ctx->pc = 0x3479b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966152));
label_3479bc:
    // 0x3479bc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3479bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3479c0:
    // 0x3479c0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3479c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3479c4:
    // 0x3479c4: 0x40f809  jalr        $v0
label_3479c8:
    if (ctx->pc == 0x3479C8u) {
        ctx->pc = 0x3479C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479C4u;
        // 0x3479c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3479CCu;
        goto label_3479cc;
    }
    ctx->pc = 0x3479C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3479CCu);
        ctx->pc = 0x3479C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479C4u;
        // 0x3479c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3479C4u, 0x3479CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3479CCu;
label_3479cc:
    // 0x3479cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3479ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3479d0:
    // 0x3479d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3479d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3479d4:
    // 0x3479d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3479d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3479d8:
    // 0x3479d8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3479d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3479dc:
    // 0x3479dc: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3479dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3479e0:
    // 0x3479e0: 0xe0f809  jalr        $a3
label_3479e4:
    if (ctx->pc == 0x3479E4u) {
        ctx->pc = 0x3479E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479E0u;
        // 0x3479e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3479E8u;
        goto label_3479e8;
    }
    ctx->pc = 0x3479E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3479E8u);
        ctx->pc = 0x3479E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479E0u;
        // 0x3479e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3479E0u, 0x3479E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3479E8u;
label_3479e8:
    // 0x3479e8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_3479ec:
    if (ctx->pc == 0x3479ECu) {
        ctx->pc = 0x3479ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479E8u;
        // 0x3479ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3479F0u;
        goto label_3479f0;
    }
    ctx->pc = 0x3479E8u;
    {
        const bool branch_taken_0x3479e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3479ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479E8u;
        // 0x3479ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3479e8) {
            ctx->pc = 0x347A30u;
            goto label_347a30;
        }
    }
    ctx->pc = 0x3479F0u;
label_3479f0:
    // 0x3479f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3479f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3479f4:
    // 0x3479f4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3479f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3479f8:
    // 0x3479f8: 0x24a5e6f0  addiu       $a1, $a1, -0x1910
    ctx->pc = 0x3479f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960880));
label_3479fc:
    // 0x3479fc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3479fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347a00:
    // 0x347a00: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347a04:
    // 0x347a04: 0x40f809  jalr        $v0
label_347a08:
    if (ctx->pc == 0x347A08u) {
        ctx->pc = 0x347A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A04u;
        // 0x347a08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A0Cu;
        goto label_347a0c;
    }
    ctx->pc = 0x347A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347A0Cu);
        ctx->pc = 0x347A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A04u;
        // 0x347a08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347A04u, 0x347A0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347A0Cu;
label_347a0c:
    // 0x347a0c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347a10:
    // 0x347a10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347a14:
    // 0x347a14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347a14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347a18:
    // 0x347a18: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347a18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347a1c:
    // 0x347a1c: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347a20:
    // 0x347a20: 0xe0f809  jalr        $a3
label_347a24:
    if (ctx->pc == 0x347A24u) {
        ctx->pc = 0x347A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A20u;
        // 0x347a24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A28u;
        goto label_347a28;
    }
    ctx->pc = 0x347A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347A28u);
        ctx->pc = 0x347A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A20u;
        // 0x347a24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347A20u, 0x347A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347A28u;
label_347a28:
    // 0x347a28: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x347a28u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347a2c:
    // 0x347a2c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347a2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_347a30:
    // 0x347a30: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x347a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347a34:
    // 0x347a34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x347a34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347a38:
    // 0x347a38: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347a38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347a3c:
    // 0x347a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347a40:
    // 0x347a40: 0x3e00008  jr          $ra
label_347a44:
    if (ctx->pc == 0x347A44u) {
        ctx->pc = 0x347A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A40u;
        // 0x347a44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347A48u;
        goto label_fallthrough_0x347a40;
    }
    ctx->pc = 0x347A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347A40u;
        // 0x347a44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347a40:
    ctx->pc = 0x347A48u;
}
