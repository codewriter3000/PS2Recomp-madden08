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

// Function: FUN_006c1c48
// Address: 0x6c1c48 - 0x6c2168
void FUN_006c1c48_0x6c1c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c1c48_0x6c1c48");
#endif

    switch (ctx->pc) {
        case 0x6c1cbcu: goto label_6c1cbc;
        case 0x6c1cd8u: goto label_6c1cd8;
        case 0x6c1cf4u: goto label_6c1cf4;
        case 0x6c1d18u: goto label_6c1d18;
        case 0x6c1d40u: goto label_6c1d40;
        case 0x6c1d50u: goto label_6c1d50;
        case 0x6c1d58u: goto label_6c1d58;
        case 0x6c1d7cu: goto label_6c1d7c;
        case 0x6c1d84u: goto label_6c1d84;
        case 0x6c1da8u: goto label_6c1da8;
        case 0x6c1dbcu: goto label_6c1dbc;
        case 0x6c1dd0u: goto label_6c1dd0;
        case 0x6c1de8u: goto label_6c1de8;
        case 0x6c1e2cu: goto label_6c1e2c;
        case 0x6c1e44u: goto label_6c1e44;
        case 0x6c1e6cu: goto label_6c1e6c;
        case 0x6c1e90u: goto label_6c1e90;
        case 0x6c1ee4u: goto label_6c1ee4;
        case 0x6c1f08u: goto label_6c1f08;
        case 0x6c1f5cu: goto label_6c1f5c;
        case 0x6c1f80u: goto label_6c1f80;
        case 0x6c1fc8u: goto label_6c1fc8;
        case 0x6c1fd8u: goto label_6c1fd8;
        case 0x6c1ff4u: goto label_6c1ff4;
        case 0x6c1ffcu: goto label_6c1ffc;
        case 0x6c2004u: goto label_6c2004;
        case 0x6c205cu: goto label_6c205c;
        case 0x6c2070u: goto label_6c2070;
        case 0x6c2078u: goto label_6c2078;
        case 0x6c208cu: goto label_6c208c;
        case 0x6c2124u: goto label_6c2124;
        case 0x6c2138u: goto label_6c2138;
        default: break;
    }

    ctx->pc = 0x6c1c48u;

    // 0x6c1c48: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6c1c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6c1c4c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6c1c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6c1c50: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6c1c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6c1c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c1c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1c58: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6c1c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6c1c5c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6c1c5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1c60: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6c1c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6c1c64: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6c1c64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1c68: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6c1c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6c1c6c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6c1c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6c1c70: 0x6000133  bltz        $s0, . + 4 + (0x133 << 2)
    ctx->pc = 0x6C1C70u;
    {
        const bool branch_taken_0x6c1c70 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6C1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1C70u;
        // 0x6c1c74: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1c70) {
            ctx->pc = 0x6C2140u;
            goto label_6c2140;
        }
    }
    ctx->pc = 0x6C1C78u;
    // 0x6c1c78: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x6c1c78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6c1c7c: 0x10400131  beqz        $v0, . + 4 + (0x131 << 2)
    ctx->pc = 0x6C1C7Cu;
    {
        const bool branch_taken_0x6c1c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1C7Cu;
        // 0x6c1c80: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1c7c) {
            ctx->pc = 0x6C2144u;
            goto label_6c2144;
        }
    }
    ctx->pc = 0x6C1C84u;
    // 0x6c1c84: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6c1c84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6c1c88: 0x24425f40  addiu       $v0, $v0, 0x5F40
    ctx->pc = 0x6c1c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24384));
    // 0x6c1c8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c1c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c1c90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c1c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c1c94: 0x800008  jr          $a0
    ctx->pc = 0x6C1C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C1C9Cu: goto label_6c1c9c;
            case 0x6C1D20u: goto label_6c1d20;
            case 0x6C1E4Cu: goto label_6c1e4c;
            case 0x6C1EC4u: goto label_6c1ec4;
            case 0x6C1F3Cu: goto label_6c1f3c;
            case 0x6C1FD0u: goto label_6c1fd0;
            case 0x6C1FE8u: goto label_6c1fe8;
            case 0x6C2040u: goto label_6c2040;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1C94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C1C9Cu;
label_6c1c9c:
    // 0x6c1c9c: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x6c1c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6c1ca0: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6c1ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6c1ca4: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x6c1ca4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x6c1ca8: 0x3c067067  lui         $a2, 0x7067
    ctx->pc = 0x6c1ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28775 << 16));
    // 0x6c1cac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1cb0: 0x34a55055  ori         $a1, $a1, 0x5055
    ctx->pc = 0x6c1cb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20565);
    // 0x6c1cb4: 0xc1b6110  jal         func_6D8440
    ctx->pc = 0x6C1CB4u;
    SET_GPR_U32(ctx, 31, 0x6C1CBCu);
    ctx->pc = 0x6C1CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1CB4u;
    // 0x6c1cb8: 0x34c65355  ori         $a2, $a2, 0x5355 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21333);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8440u, 0x6C1CB4u, 0x6C1CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1CBCu;
label_6c1cbc:
    // 0x6c1cbc: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6c1cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6c1cc0: 0x3c06776e  lui         $a2, 0x776E
    ctx->pc = 0x6c1cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30574 << 16));
    // 0x6c1cc4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6c1cc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1cc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1ccc: 0x34a55055  ori         $a1, $a1, 0x5055
    ctx->pc = 0x6c1cccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20565);
    // 0x6c1cd0: 0xc1b6110  jal         func_6D8440
    ctx->pc = 0x6C1CD0u;
    SET_GPR_U32(ctx, 31, 0x6C1CD8u);
    ctx->pc = 0x6C1CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1CD0u;
    // 0x6c1cd4: 0x34c65355  ori         $a2, $a2, 0x5355 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21333);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8440u, 0x6C1CD0u, 0x6C1CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1CD8u;
label_6c1cd8:
    // 0x6c1cd8: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6c1cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6c1cdc: 0x3c066c6e  lui         $a2, 0x6C6E
    ctx->pc = 0x6c1cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27758 << 16));
    // 0x6c1ce0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c1ce0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1ce4: 0x34c65355  ori         $a2, $a2, 0x5355
    ctx->pc = 0x6c1ce4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21333);
    // 0x6c1ce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1cec: 0xc1b6110  jal         func_6D8440
    ctx->pc = 0x6C1CECu;
    SET_GPR_U32(ctx, 31, 0x6C1CF4u);
    ctx->pc = 0x6C1CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1CECu;
    // 0x6c1cf0: 0x34a55055  ori         $a1, $a1, 0x5055 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20565);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8440u, 0x6C1CECu, 0x6C1CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1CF4u;
label_6c1cf4:
    // 0x6c1cf4: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x6c1cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x6c1cf8: 0x2224821  addu        $t1, $s1, $v0
    ctx->pc = 0x6c1cf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6c1cfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c1cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1d00: 0x2494823  subu        $t1, $s2, $t1
    ctx->pc = 0x6c1d00u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 9)));
    // 0x6c1d04: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c1d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1d08: 0x24c65df0  addiu       $a2, $a2, 0x5DF0
    ctx->pc = 0x6c1d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24048));
    // 0x6c1d0c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6c1d0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1d10: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6C1D10u;
    SET_GPR_U32(ctx, 31, 0x6C1D18u);
    ctx->pc = 0x6C1D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1D10u;
    // 0x6c1d14: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6C1D10u, 0x6C1D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1D18u;
label_6c1d18:
    // 0x6c1d18: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x6C1D18u;
    {
        const bool branch_taken_0x6c1d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1D18u;
        // 0x6c1d1c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1d18) {
            ctx->pc = 0x6C2148u;
            goto label_6c2148;
        }
    }
    ctx->pc = 0x6C1D20u;
label_6c1d20:
    // 0x6c1d20: 0x101600  sll         $v0, $s0, 24
    ctx->pc = 0x6c1d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6c1d24: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6c1d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6c1d28: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x6c1d28u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6c1d2c: 0x3c067067  lui         $a2, 0x7067
    ctx->pc = 0x6c1d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28775 << 16));
    // 0x6c1d30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1d34: 0x34a55055  ori         $a1, $a1, 0x5055
    ctx->pc = 0x6c1d34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20565);
    // 0x6c1d38: 0xc1b6110  jal         func_6D8440
    ctx->pc = 0x6C1D38u;
    SET_GPR_U32(ctx, 31, 0x6C1D40u);
    ctx->pc = 0x6C1D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1D38u;
    // 0x6c1d3c: 0x34c65355  ori         $a2, $a2, 0x5355 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21333);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8440u, 0x6C1D38u, 0x6C1D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1D40u;
label_6c1d40:
    // 0x6c1d40: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6C1D40u;
    {
        const bool branch_taken_0x6c1d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1D40u;
        // 0x6c1d44: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1d40) {
            ctx->pc = 0x6C1E34u;
            goto label_6c1e34;
        }
    }
    ctx->pc = 0x6C1D48u;
    // 0x6c1d48: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6C1D48u;
    SET_GPR_U32(ctx, 31, 0x6C1D50u);
    ctx->pc = 0x6C1D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1D48u;
    // 0x6c1d4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6C1D48u, 0x6C1D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1D50u;
label_6c1d50:
    // 0x6c1d50: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6C1D50u;
    SET_GPR_U32(ctx, 31, 0x6C1D58u);
    ctx->pc = 0x6C1D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1D50u;
    // 0x6c1d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6C1D50u, 0x6C1D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1D58u;
label_6c1d58:
    // 0x6c1d58: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6c1d58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6c1d5c: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6c1d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6c1d60: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6c1d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6c1d64: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6c1d64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6c1d68: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x6c1d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x6c1d6c: 0x26105e00  addiu       $s0, $s0, 0x5E00
    ctx->pc = 0x6c1d6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24064));
    // 0x6c1d70: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x6c1d70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c1d74: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6C1D74u;
    SET_GPR_U32(ctx, 31, 0x6C1D7Cu);
    ctx->pc = 0x6C1D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1D74u;
    // 0x6c1d78: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6C1D74u, 0x6C1D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1D7Cu;
label_6c1d7c:
    // 0x6c1d7c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6C1D7Cu;
    SET_GPR_U32(ctx, 31, 0x6C1D84u);
    ctx->pc = 0x6C1D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1D7Cu;
    // 0x6c1d80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6C1D7Cu, 0x6C1D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1D84u;
label_6c1d84:
    // 0x6c1d84: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6c1d84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6c1d88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c1d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1d8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c1d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1d90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c1d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1d94: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6c1d94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1d98: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x6c1d98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6c1d9c: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x6c1d9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x6c1da0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C1DA0u;
    SET_GPR_U32(ctx, 31, 0x6C1DA8u);
    ctx->pc = 0x6C1DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1DA0u;
    // 0x6c1da4: 0x27aa0038  addiu       $t2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C1DA0u, 0x6C1DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1DA8u;
label_6c1da8:
    // 0x6c1da8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c1da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c1dac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c1dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1db0: 0x24a55e80  addiu       $a1, $a1, 0x5E80
    ctx->pc = 0x6c1db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24192));
    // 0x6c1db4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C1DB4u;
    SET_GPR_U32(ctx, 31, 0x6C1DBCu);
    ctx->pc = 0x6C1DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1DB4u;
    // 0x6c1db8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C1DB4u, 0x6C1DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1DBCu;
label_6c1dbc:
    // 0x6c1dbc: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x6c1dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c1dc0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C1DC0u;
    {
        const bool branch_taken_0x6c1dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1DC0u;
        // 0x6c1dc4: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1dc0) {
            ctx->pc = 0x6C1DD4u;
            goto label_6c1dd4;
        }
    }
    ctx->pc = 0x6C1DC8u;
    // 0x6c1dc8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C1DC8u;
    SET_GPR_U32(ctx, 31, 0x6C1DD0u);
    ctx->pc = 0x6C1DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1DC8u;
    // 0x6c1dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C1DC8u, 0x6C1DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1DD0u;
label_6c1dd0:
    // 0x6c1dd0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c1dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_6c1dd4:
    // 0x6c1dd4: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x6c1dd4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6c1dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c1dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1ddc: 0x24a55e90  addiu       $a1, $a1, 0x5E90
    ctx->pc = 0x6c1ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24208));
    // 0x6c1de0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C1DE0u;
    SET_GPR_U32(ctx, 31, 0x6C1DE8u);
    ctx->pc = 0x6C1DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1DE0u;
    // 0x6c1de4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C1DE0u, 0x6C1DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1DE8u;
label_6c1de8:
    // 0x6c1de8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x6c1de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c1dec: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x6c1decu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6c1df0: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x6c1df0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6c1df4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C1DF4u;
    {
        const bool branch_taken_0x6c1df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C1DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1DF4u;
        // 0x6c1df8: 0x24070057  addiu       $a3, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1df4) {
            ctx->pc = 0x6C1E0Cu;
            goto label_6c1e0c;
        }
    }
    ctx->pc = 0x6C1DFCu;
    // 0x6c1dfc: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x6c1dfcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6c1e00: 0x24070054  addiu       $a3, $zero, 0x54
    ctx->pc = 0x6c1e00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x6c1e04: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x6c1e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6c1e08: 0x43380b  movn        $a3, $v0, $v1
    ctx->pc = 0x6c1e08u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_6c1e0c:
    // 0x6c1e0c: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x6c1e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x6c1e10: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x6c1e10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c1e14: 0x8fa90034  lw          $t1, 0x34($sp)
    ctx->pc = 0x6c1e14u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6c1e18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c1e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1e1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c1e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1e20: 0x24c65ed0  addiu       $a2, $a2, 0x5ED0
    ctx->pc = 0x6c1e20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24272));
    // 0x6c1e24: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6C1E24u;
    SET_GPR_U32(ctx, 31, 0x6C1E2Cu);
    ctx->pc = 0x6C1E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1E24u;
    // 0x6c1e28: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6C1E24u, 0x6C1E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1E2Cu;
label_6c1e2c:
    // 0x6c1e2c: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x6C1E2Cu;
    {
        const bool branch_taken_0x6c1e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1E2Cu;
        // 0x6c1e30: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1e2c) {
            ctx->pc = 0x6C2148u;
            goto label_6c2148;
        }
    }
    ctx->pc = 0x6C1E34u;
label_6c1e34:
    // 0x6c1e34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c1e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1e38: 0x24a59288  addiu       $a1, $a1, -0x6D78
    ctx->pc = 0x6c1e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939272));
    // 0x6c1e3c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6C1E3Cu;
    SET_GPR_U32(ctx, 31, 0x6C1E44u);
    ctx->pc = 0x6C1E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1E3Cu;
    // 0x6c1e40: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6C1E3Cu, 0x6C1E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1E44u;
label_6c1e44:
    // 0x6c1e44: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x6C1E44u;
    {
        const bool branch_taken_0x6c1e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1E44u;
        // 0x6c1e48: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1e44) {
            ctx->pc = 0x6C2148u;
            goto label_6c2148;
        }
    }
    ctx->pc = 0x6C1E4Cu;
label_6c1e4c:
    // 0x6c1e4c: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x6c1e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6c1e50: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6c1e50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6c1e54: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x6c1e54u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x6c1e58: 0x3c067067  lui         $a2, 0x7067
    ctx->pc = 0x6c1e58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28775 << 16));
    // 0x6c1e5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1e60: 0x34a55055  ori         $a1, $a1, 0x5055
    ctx->pc = 0x6c1e60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20565);
    // 0x6c1e64: 0xc1b6110  jal         func_6D8440
    ctx->pc = 0x6C1E64u;
    SET_GPR_U32(ctx, 31, 0x6C1E6Cu);
    ctx->pc = 0x6C1E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1E64u;
    // 0x6c1e68: 0x34c65355  ori         $a2, $a2, 0x5355 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21333);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8440u, 0x6C1E64u, 0x6C1E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1E6Cu;
label_6c1e6c:
    // 0x6c1e6c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6c1e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6c1e70: 0x3c064650  lui         $a2, 0x4650
    ctx->pc = 0x6c1e70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18000 << 16));
    // 0x6c1e74: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x6c1e74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c1e78: 0x0  nop
    ctx->pc = 0x6c1e78u;
    // NOP
    // 0x6c1e7c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x6c1e7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x6c1e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1e84: 0x34a55055  ori         $a1, $a1, 0x5055
    ctx->pc = 0x6c1e84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20565);
    // 0x6c1e88: 0xc1b6110  jal         func_6D8440
    ctx->pc = 0x6C1E88u;
    SET_GPR_U32(ctx, 31, 0x6C1E90u);
    ctx->pc = 0x6C1E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1E88u;
    // 0x6c1e8c: 0x34c65250  ori         $a2, $a2, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8440u, 0x6C1E88u, 0x6C1E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1E90u;
label_6c1e90:
    // 0x6c1e90: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6c1e90u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6c1e94: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x6c1e94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c1e98: 0x0  nop
    ctx->pc = 0x6c1e98u;
    // NOP
    // 0x6c1e9c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6c1e9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6c1ea0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6c1ea0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6c1ea4: 0x0  nop
    ctx->pc = 0x6c1ea4u;
    // NOP
    // 0x6c1ea8: 0x45000042  bc1f        . + 4 + (0x42 << 2)
    ctx->pc = 0x6C1EA8u;
    {
        const bool branch_taken_0x6c1ea8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6C1EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1EA8u;
        // 0x6c1eac: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1ea8) {
            ctx->pc = 0x6C1FB4u;
            goto label_6c1fb4;
        }
    }
    ctx->pc = 0x6C1EB0u;
    // 0x6c1eb0: 0x0  nop
    ctx->pc = 0x6c1eb0u;
    // NOP
    // 0x6c1eb4: 0x0  nop
    ctx->pc = 0x6c1eb4u;
    // NOP
    // 0x6c1eb8: 0x46146303  div.s       $f12, $f12, $f20
    ctx->pc = 0x6c1eb8u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[20];
    // 0x6c1ebc: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x6C1EBCu;
    {
        const bool branch_taken_0x6c1ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1EBCu;
        // 0x6c1ec0: 0x26109290  addiu       $s0, $s0, -0x6D70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1ebc) {
            ctx->pc = 0x6C211Cu;
            goto label_6c211c;
        }
    }
    ctx->pc = 0x6C1EC4u;
label_6c1ec4:
    // 0x6c1ec4: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x6c1ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6c1ec8: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6c1ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6c1ecc: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x6c1eccu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x6c1ed0: 0x3c067067  lui         $a2, 0x7067
    ctx->pc = 0x6c1ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28775 << 16));
    // 0x6c1ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1ed8: 0x34a55055  ori         $a1, $a1, 0x5055
    ctx->pc = 0x6c1ed8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20565);
    // 0x6c1edc: 0xc1b6110  jal         func_6D8440
    ctx->pc = 0x6C1EDCu;
    SET_GPR_U32(ctx, 31, 0x6C1EE4u);
    ctx->pc = 0x6C1EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1EDCu;
    // 0x6c1ee0: 0x34c65355  ori         $a2, $a2, 0x5355 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21333);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8440u, 0x6C1EDCu, 0x6C1EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1EE4u;
label_6c1ee4:
    // 0x6c1ee4: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6c1ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6c1ee8: 0x3c067952  lui         $a2, 0x7952
    ctx->pc = 0x6c1ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31058 << 16));
    // 0x6c1eec: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x6c1eecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c1ef0: 0x0  nop
    ctx->pc = 0x6c1ef0u;
    // NOP
    // 0x6c1ef4: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x6c1ef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x6c1ef8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1efc: 0x34a55055  ori         $a1, $a1, 0x5055
    ctx->pc = 0x6c1efcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20565);
    // 0x6c1f00: 0xc1b6110  jal         func_6D8440
    ctx->pc = 0x6C1F00u;
    SET_GPR_U32(ctx, 31, 0x6C1F08u);
    ctx->pc = 0x6C1F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1F00u;
    // 0x6c1f04: 0x34c65355  ori         $a2, $a2, 0x5355 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21333);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8440u, 0x6C1F00u, 0x6C1F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1F08u;
label_6c1f08:
    // 0x6c1f08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6c1f08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6c1f0c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x6c1f0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c1f10: 0x0  nop
    ctx->pc = 0x6c1f10u;
    // NOP
    // 0x6c1f14: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6c1f14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6c1f18: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6c1f18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6c1f1c: 0x0  nop
    ctx->pc = 0x6c1f1cu;
    // NOP
    // 0x6c1f20: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x6C1F20u;
    {
        const bool branch_taken_0x6c1f20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6C1F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1F20u;
        // 0x6c1f24: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1f20) {
            ctx->pc = 0x6C1FB4u;
            goto label_6c1fb4;
        }
    }
    ctx->pc = 0x6C1F28u;
    // 0x6c1f28: 0x0  nop
    ctx->pc = 0x6c1f28u;
    // NOP
    // 0x6c1f2c: 0x0  nop
    ctx->pc = 0x6c1f2cu;
    // NOP
    // 0x6c1f30: 0x46146303  div.s       $f12, $f12, $f20
    ctx->pc = 0x6c1f30u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[20];
    // 0x6c1f34: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x6C1F34u;
    {
        const bool branch_taken_0x6c1f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1F34u;
        // 0x6c1f38: 0x26109290  addiu       $s0, $s0, -0x6D70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1f34) {
            ctx->pc = 0x6C211Cu;
            goto label_6c211c;
        }
    }
    ctx->pc = 0x6C1F3Cu;
label_6c1f3c:
    // 0x6c1f3c: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x6c1f3cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6c1f40: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6c1f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6c1f44: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x6c1f44u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x6c1f48: 0x3c067067  lui         $a2, 0x7067
    ctx->pc = 0x6c1f48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28775 << 16));
    // 0x6c1f4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1f50: 0x34a55055  ori         $a1, $a1, 0x5055
    ctx->pc = 0x6c1f50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20565);
    // 0x6c1f54: 0xc1b6110  jal         func_6D8440
    ctx->pc = 0x6C1F54u;
    SET_GPR_U32(ctx, 31, 0x6C1F5Cu);
    ctx->pc = 0x6C1F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1F54u;
    // 0x6c1f58: 0x34c65355  ori         $a2, $a2, 0x5355 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21333);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8440u, 0x6C1F54u, 0x6C1F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1F5Cu;
label_6c1f5c:
    // 0x6c1f5c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6c1f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6c1f60: 0x3c067950  lui         $a2, 0x7950
    ctx->pc = 0x6c1f60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31056 << 16));
    // 0x6c1f64: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x6c1f64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c1f68: 0x0  nop
    ctx->pc = 0x6c1f68u;
    // NOP
    // 0x6c1f6c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x6c1f6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x6c1f70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c1f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1f74: 0x34a55055  ori         $a1, $a1, 0x5055
    ctx->pc = 0x6c1f74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20565);
    // 0x6c1f78: 0xc1b6110  jal         func_6D8440
    ctx->pc = 0x6C1F78u;
    SET_GPR_U32(ctx, 31, 0x6C1F80u);
    ctx->pc = 0x6C1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1F78u;
    // 0x6c1f7c: 0x34c65355  ori         $a2, $a2, 0x5355 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21333);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8440u, 0x6C1F78u, 0x6C1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1F80u;
label_6c1f80:
    // 0x6c1f80: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6c1f80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6c1f84: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x6c1f84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c1f88: 0x0  nop
    ctx->pc = 0x6c1f88u;
    // NOP
    // 0x6c1f8c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6c1f8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6c1f90: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6c1f90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6c1f94: 0x0  nop
    ctx->pc = 0x6c1f94u;
    // NOP
    // 0x6c1f98: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6C1F98u;
    {
        const bool branch_taken_0x6c1f98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6C1F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1F98u;
        // 0x6c1f9c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1f98) {
            ctx->pc = 0x6C1FB4u;
            goto label_6c1fb4;
        }
    }
    ctx->pc = 0x6C1FA0u;
    // 0x6c1fa0: 0x0  nop
    ctx->pc = 0x6c1fa0u;
    // NOP
    // 0x6c1fa4: 0x0  nop
    ctx->pc = 0x6c1fa4u;
    // NOP
    // 0x6c1fa8: 0x46146303  div.s       $f12, $f12, $f20
    ctx->pc = 0x6c1fa8u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[20];
    // 0x6c1fac: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x6C1FACu;
    {
        const bool branch_taken_0x6c1fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1FACu;
        // 0x6c1fb0: 0x26109290  addiu       $s0, $s0, -0x6D70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1fac) {
            ctx->pc = 0x6C211Cu;
            goto label_6c211c;
        }
    }
    ctx->pc = 0x6C1FB4u;
label_6c1fb4:
    // 0x6c1fb4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6c1fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6c1fb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c1fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1fbc: 0x24a59298  addiu       $a1, $a1, -0x6D68
    ctx->pc = 0x6c1fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939288));
    // 0x6c1fc0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C1FC0u;
    SET_GPR_U32(ctx, 31, 0x6C1FC8u);
    ctx->pc = 0x6C1FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1FC0u;
    // 0x6c1fc4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C1FC0u, 0x6C1FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1FC8u;
label_6c1fc8:
    // 0x6c1fc8: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x6C1FC8u;
    {
        const bool branch_taken_0x6c1fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1FC8u;
        // 0x6c1fcc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1fc8) {
            ctx->pc = 0x6C2148u;
            goto label_6c2148;
        }
    }
    ctx->pc = 0x6C1FD0u;
label_6c1fd0:
    // 0x6c1fd0: 0xc1b085a  jal         func_6C2168
    ctx->pc = 0x6C1FD0u;
    SET_GPR_U32(ctx, 31, 0x6C1FD8u);
    ctx->pc = 0x6C1FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1FD0u;
    // 0x6c1fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2168u, 0x6C1FD0u, 0x6C1FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1FD8u;
label_6c1fd8:
    // 0x6c1fd8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6c1fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6c1fdc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x6c1fdcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x6c1fe0: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x6C1FE0u;
    {
        const bool branch_taken_0x6c1fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1FE0u;
        // 0x6c1fe4: 0x261092a0  addiu       $s0, $s0, -0x6D60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1fe0) {
            ctx->pc = 0x6C211Cu;
            goto label_6c211c;
        }
    }
    ctx->pc = 0x6C1FE8u;
label_6c1fe8:
    // 0x6c1fe8: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x6c1fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6c1fec: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x6C1FECu;
    SET_GPR_U32(ctx, 31, 0x6C1FF4u);
    ctx->pc = 0x6C1FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1FECu;
    // 0x6c1ff0: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x6C1FECu, 0x6C1FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1FF4u;
label_6c1ff4:
    // 0x6c1ff4: 0xc11bf26  jal         func_46FC98
    ctx->pc = 0x6C1FF4u;
    SET_GPR_U32(ctx, 31, 0x6C1FFCu);
    ctx->pc = 0x6C1FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1FF4u;
    // 0x6c1ff8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC98u, 0x6C1FF4u, 0x6C1FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1FFCu;
label_6c1ffc:
    // 0x6c1ffc: 0xc11be70  jal         func_46F9C0
    ctx->pc = 0x6C1FFCu;
    SET_GPR_U32(ctx, 31, 0x6C2004u);
    ctx->pc = 0x6C2000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1FFCu;
    // 0x6c2000: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C0u, 0x6C1FFCu, 0x6C2004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2004u;
label_6c2004:
    // 0x6c2004: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6c2004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6c2008: 0x0  nop
    ctx->pc = 0x6c2008u;
    // NOP
    // 0x6c200c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6c200cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6c2010: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6c2010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6c2014: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6c2014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6c2018: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x6c2018u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c201c: 0x0  nop
    ctx->pc = 0x6c201cu;
    // NOP
    // 0x6c2020: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6c2020u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6c2024: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6c2024u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6c2028: 0x261092a0  addiu       $s0, $s0, -0x6D60
    ctx->pc = 0x6c2028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939296));
    // 0x6c202c: 0x0  nop
    ctx->pc = 0x6c202cu;
    // NOP
    // 0x6c2030: 0x0  nop
    ctx->pc = 0x6c2030u;
    // NOP
    // 0x6c2034: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x6c2034u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x6c2038: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x6C2038u;
    {
        const bool branch_taken_0x6c2038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2038u;
        // 0x6c203c: 0x46016302  mul.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2038) {
            ctx->pc = 0x6C211Cu;
            goto label_6c211c;
        }
    }
    ctx->pc = 0x6C2040u;
label_6c2040:
    // 0x6c2040: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c2040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c2044: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x6c2044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x6c2048: 0x24a55ee0  addiu       $a1, $a1, 0x5EE0
    ctx->pc = 0x6c2048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24288));
    // 0x6c204c: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x6c204cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x6c2050: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x6c2050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x6c2054: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C2054u;
    SET_GPR_U32(ctx, 31, 0x6C205Cu);
    ctx->pc = 0x6C2058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2054u;
    // 0x6c2058: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C2054u, 0x6C205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C205Cu;
label_6c205c:
    // 0x6c205c: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x6c205cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x6c2060: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6c2060u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6c2064: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6c2064u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6c2068: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6C2068u;
    SET_GPR_U32(ctx, 31, 0x6C2070u);
    ctx->pc = 0x6C206Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2068u;
    // 0x6c206c: 0x26105f10  addiu       $s0, $s0, 0x5F10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6C2068u, 0x6C2070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2070u;
label_6c2070:
    // 0x6c2070: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x6C2070u;
    SET_GPR_U32(ctx, 31, 0x6C2078u);
    ctx->pc = 0x6C2074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2070u;
    // 0x6c2074: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x6C2070u, 0x6C2078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2078u;
label_6c2078:
    // 0x6c2078: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c2078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c207c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6c207cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c2080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C2084u;
    SET_GPR_U32(ctx, 31, 0x6C208Cu);
    ctx->pc = 0x6C2088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2084u;
    // 0x6c2088: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C2084u, 0x6C208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C208Cu;
label_6c208c:
    // 0x6c208c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x6c208cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c2090: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C2090u;
    {
        const bool branch_taken_0x6c2090 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6C2094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2090u;
        // 0x6c2094: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2090) {
            ctx->pc = 0x6C20ACu;
            goto label_6c20ac;
        }
    }
    ctx->pc = 0x6C2098u;
    // 0x6c2098: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6c2098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6c209c: 0x0  nop
    ctx->pc = 0x6c209cu;
    // NOP
    // 0x6c20a0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6c20a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6c20a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C20A4u;
    {
        const bool branch_taken_0x6c20a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C20A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C20A4u;
        // 0x6c20a8: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c20a4) {
            ctx->pc = 0x6C20C8u;
            goto label_6c20c8;
        }
    }
    ctx->pc = 0x6C20ACu;
label_6c20ac:
    // 0x6c20ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6c20acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6c20b0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6c20b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6c20b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6c20b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6c20b8: 0x0  nop
    ctx->pc = 0x6c20b8u;
    // NOP
    // 0x6c20bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6c20bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6c20c0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6c20c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x6c20c4: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x6c20c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_6c20c8:
    // 0x6c20c8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C20C8u;
    {
        const bool branch_taken_0x6c20c8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6C20CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C20C8u;
        // 0x6c20cc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c20c8) {
            ctx->pc = 0x6C20E4u;
            goto label_6c20e4;
        }
    }
    ctx->pc = 0x6C20D0u;
    // 0x6c20d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6c20d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6c20d4: 0x0  nop
    ctx->pc = 0x6c20d4u;
    // NOP
    // 0x6c20d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6c20d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6c20dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C20DCu;
    {
        const bool branch_taken_0x6c20dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c20dc) {
            ctx->pc = 0x6C20FCu;
            goto label_6c20fc;
        }
    }
    ctx->pc = 0x6C20E4u;
label_6c20e4:
    // 0x6c20e4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6c20e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6c20e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6c20e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6c20ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6c20ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6c20f0: 0x0  nop
    ctx->pc = 0x6c20f0u;
    // NOP
    // 0x6c20f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6c20f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6c20f8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6c20f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_6c20fc:
    // 0x6c20fc: 0x0  nop
    ctx->pc = 0x6c20fcu;
    // NOP
    // 0x6c2100: 0x0  nop
    ctx->pc = 0x6c2100u;
    // NOP
    // 0x6c2104: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x6c2104u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x6c2108: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x6c2108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x6c210c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6c210cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6c2110: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6c2110u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6c2114: 0x261092a0  addiu       $s0, $s0, -0x6D60
    ctx->pc = 0x6c2114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939296));
    // 0x6c2118: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x6c2118u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
label_6c211c:
    // 0x6c211c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6C211Cu;
    SET_GPR_U32(ctx, 31, 0x6C2124u);
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6C211Cu, 0x6C2124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2124u;
label_6c2124:
    // 0x6c2124: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c2124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2128: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6c2128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c212c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c212cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c2130: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6C2130u;
    SET_GPR_U32(ctx, 31, 0x6C2138u);
    ctx->pc = 0x6C2134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C2130u;
    // 0x6c2134: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6C2130u, 0x6C2138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C2138u;
label_6c2138:
    // 0x6c2138: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C2138u;
    {
        const bool branch_taken_0x6c2138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2138u;
        // 0x6c213c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2138) {
            ctx->pc = 0x6C2148u;
            goto label_6c2148;
        }
    }
    ctx->pc = 0x6C2140u;
label_6c2140:
    // 0x6c2140: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x6c2140u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_6c2144:
    // 0x6c2144: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6c2144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_6c2148:
    // 0x6c2148: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6c2148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6c214c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6c214cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6c2150: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6c2150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c2154: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6c2154u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c2158: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6c2158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c215c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x6c215cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c2160: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2160u;
        // 0x6c2164: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2168u;
}
