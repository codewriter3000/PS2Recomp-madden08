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

// Function: FUN_00395978
// Address: 0x395978 - 0x395b88
void FUN_00395978_0x395978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00395978_0x395978");
#endif

    switch (ctx->pc) {
        case 0x395978u: goto label_395978;
        case 0x39597cu: goto label_39597c;
        case 0x395980u: goto label_395980;
        case 0x395984u: goto label_395984;
        case 0x395988u: goto label_395988;
        case 0x39598cu: goto label_39598c;
        case 0x395990u: goto label_395990;
        case 0x395994u: goto label_395994;
        case 0x395998u: goto label_395998;
        case 0x39599cu: goto label_39599c;
        case 0x3959a0u: goto label_3959a0;
        case 0x3959a4u: goto label_3959a4;
        case 0x3959a8u: goto label_3959a8;
        case 0x3959acu: goto label_3959ac;
        case 0x3959b0u: goto label_3959b0;
        case 0x3959b4u: goto label_3959b4;
        case 0x3959b8u: goto label_3959b8;
        case 0x3959bcu: goto label_3959bc;
        case 0x3959c0u: goto label_3959c0;
        case 0x3959c4u: goto label_3959c4;
        case 0x3959c8u: goto label_3959c8;
        case 0x3959ccu: goto label_3959cc;
        case 0x3959d0u: goto label_3959d0;
        case 0x3959d4u: goto label_3959d4;
        case 0x3959d8u: goto label_3959d8;
        case 0x3959dcu: goto label_3959dc;
        case 0x3959e0u: goto label_3959e0;
        case 0x3959e4u: goto label_3959e4;
        case 0x3959e8u: goto label_3959e8;
        case 0x3959ecu: goto label_3959ec;
        case 0x3959f0u: goto label_3959f0;
        case 0x3959f4u: goto label_3959f4;
        case 0x3959f8u: goto label_3959f8;
        case 0x3959fcu: goto label_3959fc;
        case 0x395a00u: goto label_395a00;
        case 0x395a04u: goto label_395a04;
        case 0x395a08u: goto label_395a08;
        case 0x395a0cu: goto label_395a0c;
        case 0x395a10u: goto label_395a10;
        case 0x395a14u: goto label_395a14;
        case 0x395a18u: goto label_395a18;
        case 0x395a1cu: goto label_395a1c;
        case 0x395a20u: goto label_395a20;
        case 0x395a24u: goto label_395a24;
        case 0x395a28u: goto label_395a28;
        case 0x395a2cu: goto label_395a2c;
        case 0x395a30u: goto label_395a30;
        case 0x395a34u: goto label_395a34;
        case 0x395a38u: goto label_395a38;
        case 0x395a3cu: goto label_395a3c;
        case 0x395a40u: goto label_395a40;
        case 0x395a44u: goto label_395a44;
        case 0x395a48u: goto label_395a48;
        case 0x395a4cu: goto label_395a4c;
        case 0x395a50u: goto label_395a50;
        case 0x395a54u: goto label_395a54;
        case 0x395a58u: goto label_395a58;
        case 0x395a5cu: goto label_395a5c;
        case 0x395a60u: goto label_395a60;
        case 0x395a64u: goto label_395a64;
        case 0x395a68u: goto label_395a68;
        case 0x395a6cu: goto label_395a6c;
        case 0x395a70u: goto label_395a70;
        case 0x395a74u: goto label_395a74;
        case 0x395a78u: goto label_395a78;
        case 0x395a7cu: goto label_395a7c;
        case 0x395a80u: goto label_395a80;
        case 0x395a84u: goto label_395a84;
        case 0x395a88u: goto label_395a88;
        case 0x395a8cu: goto label_395a8c;
        case 0x395a90u: goto label_395a90;
        case 0x395a94u: goto label_395a94;
        case 0x395a98u: goto label_395a98;
        case 0x395a9cu: goto label_395a9c;
        case 0x395aa0u: goto label_395aa0;
        case 0x395aa4u: goto label_395aa4;
        case 0x395aa8u: goto label_395aa8;
        case 0x395aacu: goto label_395aac;
        case 0x395ab0u: goto label_395ab0;
        case 0x395ab4u: goto label_395ab4;
        case 0x395ab8u: goto label_395ab8;
        case 0x395abcu: goto label_395abc;
        case 0x395ac0u: goto label_395ac0;
        case 0x395ac4u: goto label_395ac4;
        case 0x395ac8u: goto label_395ac8;
        case 0x395accu: goto label_395acc;
        case 0x395ad0u: goto label_395ad0;
        case 0x395ad4u: goto label_395ad4;
        case 0x395ad8u: goto label_395ad8;
        case 0x395adcu: goto label_395adc;
        case 0x395ae0u: goto label_395ae0;
        case 0x395ae4u: goto label_395ae4;
        case 0x395ae8u: goto label_395ae8;
        case 0x395aecu: goto label_395aec;
        case 0x395af0u: goto label_395af0;
        case 0x395af4u: goto label_395af4;
        case 0x395af8u: goto label_395af8;
        case 0x395afcu: goto label_395afc;
        case 0x395b00u: goto label_395b00;
        case 0x395b04u: goto label_395b04;
        case 0x395b08u: goto label_395b08;
        case 0x395b0cu: goto label_395b0c;
        case 0x395b10u: goto label_395b10;
        case 0x395b14u: goto label_395b14;
        case 0x395b18u: goto label_395b18;
        case 0x395b1cu: goto label_395b1c;
        case 0x395b20u: goto label_395b20;
        case 0x395b24u: goto label_395b24;
        case 0x395b28u: goto label_395b28;
        case 0x395b2cu: goto label_395b2c;
        case 0x395b30u: goto label_395b30;
        case 0x395b34u: goto label_395b34;
        case 0x395b38u: goto label_395b38;
        case 0x395b3cu: goto label_395b3c;
        case 0x395b40u: goto label_395b40;
        case 0x395b44u: goto label_395b44;
        case 0x395b48u: goto label_395b48;
        case 0x395b4cu: goto label_395b4c;
        case 0x395b50u: goto label_395b50;
        case 0x395b54u: goto label_395b54;
        case 0x395b58u: goto label_395b58;
        case 0x395b5cu: goto label_395b5c;
        case 0x395b60u: goto label_395b60;
        case 0x395b64u: goto label_395b64;
        case 0x395b68u: goto label_395b68;
        case 0x395b6cu: goto label_395b6c;
        case 0x395b70u: goto label_395b70;
        case 0x395b74u: goto label_395b74;
        case 0x395b78u: goto label_395b78;
        case 0x395b7cu: goto label_395b7c;
        case 0x395b80u: goto label_395b80;
        case 0x395b84u: goto label_395b84;
        default: break;
    }

    ctx->pc = 0x395978u;

label_395978:
    // 0x395978: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x395978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_39597c:
    // 0x39597c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x39597cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_395980:
    // 0x395980: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x395980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_395984:
    // 0x395984: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x395984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395988:
    // 0x395988: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x395988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_39598c:
    // 0x39598c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x39598cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_395990:
    // 0x395990: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x395990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_395994:
    // 0x395994: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x395994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_395998:
    // 0x395998: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x395998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_39599c:
    // 0x39599c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x39599cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_3959a0:
    // 0x3959a0: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x3959a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_3959a4:
    // 0x3959a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3959a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3959a8:
    // 0x3959a8: 0xc0df54c  jal         func_37D530
label_3959ac:
    if (ctx->pc == 0x3959ACu) {
        ctx->pc = 0x3959ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3959A8u;
        // 0x3959ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3959B0u;
        goto label_3959b0;
    }
    ctx->pc = 0x3959A8u;
    SET_GPR_U32(ctx, 31, 0x3959B0u);
    ctx->pc = 0x3959ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3959A8u;
    // 0x3959ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3959A8u, 0x3959B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3959B0u;
label_3959b0:
    // 0x3959b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3959b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3959b4:
    // 0x3959b4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3959b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3959b8:
    // 0x3959b8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3959b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3959bc:
    // 0x3959bc: 0xa0f809  jalr        $a1
label_3959c0:
    if (ctx->pc == 0x3959C0u) {
        ctx->pc = 0x3959C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3959BCu;
        // 0x3959c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3959C4u;
        goto label_3959c4;
    }
    ctx->pc = 0x3959BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3959C4u);
        ctx->pc = 0x3959C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3959BCu;
        // 0x3959c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3959BCu, 0x3959C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3959C4u;
label_3959c4:
    // 0x3959c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3959c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3959c8:
    // 0x3959c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3959c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3959cc:
    // 0x3959cc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3959ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3959d0:
    // 0x3959d0: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3959d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3959d4:
    // 0x3959d4: 0xc0f809  jalr        $a2
label_3959d8:
    if (ctx->pc == 0x3959D8u) {
        ctx->pc = 0x3959D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3959D4u;
        // 0x3959d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3959DCu;
        goto label_3959dc;
    }
    ctx->pc = 0x3959D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3959DCu);
        ctx->pc = 0x3959D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3959D4u;
        // 0x3959d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3959D4u, 0x3959DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3959DCu;
label_3959dc:
    // 0x3959dc: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3959dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3959e0:
    // 0x3959e0: 0x12a0005c  beqz        $s5, . + 4 + (0x5C << 2)
label_3959e4:
    if (ctx->pc == 0x3959E4u) {
        ctx->pc = 0x3959E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3959E0u;
        // 0x3959e4: 0x26a20014  addiu       $v0, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3959E8u;
        goto label_3959e8;
    }
    ctx->pc = 0x3959E0u;
    {
        const bool branch_taken_0x3959e0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3959E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3959E0u;
        // 0x3959e4: 0x26a20014  addiu       $v0, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3959e0) {
            ctx->pc = 0x395B54u;
            goto label_395b54;
        }
    }
    ctx->pc = 0x3959E8u;
label_3959e8:
    // 0x3959e8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x3959e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_3959ec:
    // 0x3959ec: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x3959ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3959f0:
    // 0x3959f0: 0x16200059  bnez        $s1, . + 4 + (0x59 << 2)
label_3959f4:
    if (ctx->pc == 0x3959F4u) {
        ctx->pc = 0x3959F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3959F0u;
        // 0x3959f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3959F8u;
        goto label_3959f8;
    }
    ctx->pc = 0x3959F0u;
    {
        const bool branch_taken_0x3959f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3959F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3959F0u;
        // 0x3959f4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3959f0) {
            ctx->pc = 0x395B58u;
            goto label_395b58;
        }
    }
    ctx->pc = 0x3959F8u;
label_3959f8:
    // 0x3959f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3959f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3959fc:
    // 0x3959fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3959fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395a00:
    // 0x395a00: 0xc1eb932  jal         func_7AE4C8
label_395a04:
    if (ctx->pc == 0x395A04u) {
        ctx->pc = 0x395A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A00u;
        // 0x395a04: 0x24a5f8b0  addiu       $a1, $a1, -0x750 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395A08u;
        goto label_395a08;
    }
    ctx->pc = 0x395A00u;
    SET_GPR_U32(ctx, 31, 0x395A08u);
    ctx->pc = 0x395A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395A00u;
    // 0x395a04: 0x24a5f8b0  addiu       $a1, $a1, -0x750 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x395A00u, 0x395A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395A08u;
label_395a08:
    // 0x395a08: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
label_395a0c:
    if (ctx->pc == 0x395A0Cu) {
        ctx->pc = 0x395A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A08u;
        // 0x395a0c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395A10u;
        goto label_395a10;
    }
    ctx->pc = 0x395A08u;
    {
        const bool branch_taken_0x395a08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x395A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A08u;
        // 0x395a0c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395a08) {
            ctx->pc = 0x395B50u;
            goto label_395b50;
        }
    }
    ctx->pc = 0x395A10u;
label_395a10:
    // 0x395a10: 0xc117224  jal         func_45C890
label_395a14:
    if (ctx->pc == 0x395A14u) {
        ctx->pc = 0x395A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A10u;
        // 0x395a14: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395A18u;
        goto label_395a18;
    }
    ctx->pc = 0x395A10u;
    SET_GPR_U32(ctx, 31, 0x395A18u);
    ctx->pc = 0x395A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395A10u;
    // 0x395a14: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C890u, 0x395A10u, 0x395A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395A18u;
label_395a18:
    // 0x395a18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395a1c:
    // 0x395a1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x395a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_395a20:
    // 0x395a20: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395a20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395a24:
    // 0x395a24: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x395a24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395a28:
    // 0x395a28: 0xc0f809  jalr        $a2
label_395a2c:
    if (ctx->pc == 0x395A2Cu) {
        ctx->pc = 0x395A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A28u;
        // 0x395a2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395A30u;
        goto label_395a30;
    }
    ctx->pc = 0x395A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395A30u);
        ctx->pc = 0x395A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A28u;
        // 0x395a2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395A28u, 0x395A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395A30u;
label_395a30:
    // 0x395a30: 0xc115ad6  jal         func_456B58
label_395a34:
    if (ctx->pc == 0x395A34u) {
        ctx->pc = 0x395A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A30u;
        // 0x395a34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395A38u;
        goto label_395a38;
    }
    ctx->pc = 0x395A30u;
    SET_GPR_U32(ctx, 31, 0x395A38u);
    ctx->pc = 0x395A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395A30u;
    // 0x395a34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x395A30u, 0x395A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395A38u;
label_395a38:
    // 0x395a38: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395a3c:
    // 0x395a3c: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x395a3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_395a40:
    // 0x395a40: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x395a40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_395a44:
    // 0x395a44: 0xa0f809  jalr        $a1
label_395a48:
    if (ctx->pc == 0x395A48u) {
        ctx->pc = 0x395A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A44u;
        // 0x395a48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395A4Cu;
        goto label_395a4c;
    }
    ctx->pc = 0x395A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395A4Cu);
        ctx->pc = 0x395A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A44u;
        // 0x395a48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395A44u, 0x395A4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395A4Cu;
label_395a4c:
    // 0x395a4c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395a50:
    // 0x395a50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x395a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395a54:
    // 0x395a54: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x395a54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_395a58:
    // 0x395a58: 0x8c66008c  lw          $a2, 0x8C($v1)
    ctx->pc = 0x395a58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_395a5c:
    // 0x395a5c: 0xc0f809  jalr        $a2
label_395a60:
    if (ctx->pc == 0x395A60u) {
        ctx->pc = 0x395A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A5Cu;
        // 0x395a60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395A64u;
        goto label_395a64;
    }
    ctx->pc = 0x395A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x395A64u);
        ctx->pc = 0x395A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A5Cu;
        // 0x395a60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395A5Cu, 0x395A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395A64u;
label_395a64:
    // 0x395a64: 0xc115ad6  jal         func_456B58
label_395a68:
    if (ctx->pc == 0x395A68u) {
        ctx->pc = 0x395A6Cu;
        goto label_395a6c;
    }
    ctx->pc = 0x395A64u;
    SET_GPR_U32(ctx, 31, 0x395A6Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x395A64u, 0x395A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395A6Cu;
label_395a6c:
    // 0x395a6c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395a70:
    // 0x395a70: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x395a70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_395a74:
    // 0x395a74: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x395a74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_395a78:
    // 0x395a78: 0xa0f809  jalr        $a1
label_395a7c:
    if (ctx->pc == 0x395A7Cu) {
        ctx->pc = 0x395A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A78u;
        // 0x395a7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395A80u;
        goto label_395a80;
    }
    ctx->pc = 0x395A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395A80u);
        ctx->pc = 0x395A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A78u;
        // 0x395a7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395A78u, 0x395A80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395A80u;
label_395a80:
    // 0x395a80: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395a84:
    // 0x395a84: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395a84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395a88:
    // 0x395a88: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395a8c:
    // 0x395a8c: 0xa0f809  jalr        $a1
label_395a90:
    if (ctx->pc == 0x395A90u) {
        ctx->pc = 0x395A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A8Cu;
        // 0x395a90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395A94u;
        goto label_395a94;
    }
    ctx->pc = 0x395A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395A94u);
        ctx->pc = 0x395A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A8Cu;
        // 0x395a90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395A8Cu, 0x395A94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395A94u;
label_395a94:
    // 0x395a94: 0x8c540014  lw          $s4, 0x14($v0)
    ctx->pc = 0x395a94u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_395a98:
    // 0x395a98: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x395a98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_395a9c:
    // 0x395a9c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_395aa0:
    if (ctx->pc == 0x395AA0u) {
        ctx->pc = 0x395AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A9Cu;
        // 0x395aa0: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395AA4u;
        goto label_395aa4;
    }
    ctx->pc = 0x395A9Cu;
    {
        const bool branch_taken_0x395a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x395AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395A9Cu;
        // 0x395aa0: 0x27b20010  addiu       $s2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395a9c) {
            ctx->pc = 0x395B4Cu;
            goto label_395b4c;
        }
    }
    ctx->pc = 0x395AA4u;
label_395aa4:
    // 0x395aa4: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x395aa4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
label_395aa8:
    // 0x395aa8: 0x241703e8  addiu       $s7, $zero, 0x3E8
    ctx->pc = 0x395aa8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_395aac:
    // 0x395aac: 0x3c160018  lui         $s6, 0x18
    ctx->pc = 0x395aacu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)24 << 16));
label_395ab0:
    // 0x395ab0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x395ab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_395ab4:
    // 0x395ab4: 0x0  nop
    ctx->pc = 0x395ab4u;
    // NOP
label_395ab8:
    // 0x395ab8: 0x27c60bb8  addiu       $a2, $fp, 0xBB8
    ctx->pc = 0x395ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 3000));
label_395abc:
    // 0x395abc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x395abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_395ac0:
    // 0x395ac0: 0xc1170f4  jal         func_45C3D0
label_395ac4:
    if (ctx->pc == 0x395AC4u) {
        ctx->pc = 0x395AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395AC0u;
        // 0x395ac4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395AC8u;
        goto label_395ac8;
    }
    ctx->pc = 0x395AC0u;
    SET_GPR_U32(ctx, 31, 0x395AC8u);
    ctx->pc = 0x395AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395AC0u;
    // 0x395ac4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x395AC0u, 0x395AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395AC8u;
label_395ac8:
    // 0x395ac8: 0x26700001  addiu       $s0, $s3, 0x1
    ctx->pc = 0x395ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_395acc:
    // 0x395acc: 0xa3a0002f  sb          $zero, 0x2F($sp)
    ctx->pc = 0x395accu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 47), (uint8_t)GPR_U32(ctx, 0));
label_395ad0:
    // 0x395ad0: 0xc115ad6  jal         func_456B58
label_395ad4:
    if (ctx->pc == 0x395AD4u) {
        ctx->pc = 0x395AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395AD0u;
        // 0x395ad4: 0x2178818  mult        $s1, $s0, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x395AD8u;
        goto label_395ad8;
    }
    ctx->pc = 0x395AD0u;
    SET_GPR_U32(ctx, 31, 0x395AD8u);
    ctx->pc = 0x395AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395AD0u;
    // 0x395ad4: 0x2178818  mult        $s1, $s0, $s7 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x395AD0u, 0x395AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395AD8u;
label_395ad8:
    // 0x395ad8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395adc:
    // 0x395adc: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x395adcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_395ae0:
    // 0x395ae0: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x395ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_395ae4:
    // 0x395ae4: 0xa0f809  jalr        $a1
label_395ae8:
    if (ctx->pc == 0x395AE8u) {
        ctx->pc = 0x395AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395AE4u;
        // 0x395ae8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395AECu;
        goto label_395aec;
    }
    ctx->pc = 0x395AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395AECu);
        ctx->pc = 0x395AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395AE4u;
        // 0x395ae8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395AE4u, 0x395AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395AECu;
label_395aec:
    // 0x395aec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395af0:
    // 0x395af0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395af0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395af4:
    // 0x395af4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x395af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395af8:
    // 0x395af8: 0xa0f809  jalr        $a1
label_395afc:
    if (ctx->pc == 0x395AFCu) {
        ctx->pc = 0x395AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395AF8u;
        // 0x395afc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395B00u;
        goto label_395b00;
    }
    ctx->pc = 0x395AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395B00u);
        ctx->pc = 0x395AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395AF8u;
        // 0x395afc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395AF8u, 0x395B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395B00u;
label_395b00:
    // 0x395b00: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x395b00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_395b04:
    // 0x395b04: 0xc116efa  jal         func_45BBE8
label_395b08:
    if (ctx->pc == 0x395B08u) {
        ctx->pc = 0x395B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395B04u;
        // 0x395b08: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395B0Cu;
        goto label_395b0c;
    }
    ctx->pc = 0x395B04u;
    SET_GPR_U32(ctx, 31, 0x395B0Cu);
    ctx->pc = 0x395B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395B04u;
    // 0x395b08: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x395B04u, 0x395B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395B0Cu;
label_395b0c:
    // 0x395b0c: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x395b0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_395b10:
    // 0x395b10: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x395b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_395b14:
    // 0x395b14: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x395b14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_395b18:
    // 0x395b18: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x395b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_395b1c:
    // 0x395b1c: 0xa0f809  jalr        $a1
label_395b20:
    if (ctx->pc == 0x395B20u) {
        ctx->pc = 0x395B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395B1Cu;
        // 0x395b20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395B24u;
        goto label_395b24;
    }
    ctx->pc = 0x395B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395B24u);
        ctx->pc = 0x395B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395B1Cu;
        // 0x395b20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395B1Cu, 0x395B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395B24u;
label_395b24:
    // 0x395b24: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x395b24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_395b28:
    // 0x395b28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x395b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_395b2c:
    // 0x395b2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x395b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_395b30:
    // 0x395b30: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x395b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_395b34:
    // 0x395b34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x395b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_395b38:
    // 0x395b38: 0xc0dfd8e  jal         func_37F638
label_395b3c:
    if (ctx->pc == 0x395B3Cu) {
        ctx->pc = 0x395B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395B38u;
        // 0x395b3c: 0x26c9f888  addiu       $t1, $s6, -0x778 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395B40u;
        goto label_395b40;
    }
    ctx->pc = 0x395B38u;
    SET_GPR_U32(ctx, 31, 0x395B40u);
    ctx->pc = 0x395B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395B38u;
    // 0x395b3c: 0x26c9f888  addiu       $t1, $s6, -0x778 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x395B38u, 0x395B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395B40u;
label_395b40:
    // 0x395b40: 0x274102b  sltu        $v0, $s3, $s4
    ctx->pc = 0x395b40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_395b44:
    // 0x395b44: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
label_395b48:
    if (ctx->pc == 0x395B48u) {
        ctx->pc = 0x395B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395B44u;
        // 0x395b48: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395B4Cu;
        goto label_395b4c;
    }
    ctx->pc = 0x395B44u;
    {
        const bool branch_taken_0x395b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x395B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395B44u;
        // 0x395b48: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395b44) {
            ctx->pc = 0x395AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_395ab8;
        }
    }
    ctx->pc = 0x395B4Cu;
label_395b4c:
    // 0x395b4c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x395b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_395b50:
    // 0x395b50: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x395b50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_395b54:
    // 0x395b54: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x395b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_395b58:
    // 0x395b58: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x395b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_395b5c:
    // 0x395b5c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x395b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_395b60:
    // 0x395b60: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x395b60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_395b64:
    // 0x395b64: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x395b64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_395b68:
    // 0x395b68: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x395b68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_395b6c:
    // 0x395b6c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x395b6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_395b70:
    // 0x395b70: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x395b70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_395b74:
    // 0x395b74: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x395b74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_395b78:
    // 0x395b78: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x395b78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_395b7c:
    // 0x395b7c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x395b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_395b80:
    // 0x395b80: 0x3e00008  jr          $ra
label_395b84:
    if (ctx->pc == 0x395B84u) {
        ctx->pc = 0x395B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395B80u;
        // 0x395b84: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395B88u;
        goto label_fallthrough_0x395b80;
    }
    ctx->pc = 0x395B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395B80u;
        // 0x395b84: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395b80:
    ctx->pc = 0x395B88u;
}
