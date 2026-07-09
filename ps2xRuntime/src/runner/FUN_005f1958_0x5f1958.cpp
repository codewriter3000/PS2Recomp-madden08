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

// Function: FUN_005f1958
// Address: 0x5f1958 - 0x5f1e80
void FUN_005f1958_0x5f1958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005f1958_0x5f1958");
#endif

    switch (ctx->pc) {
        case 0x5f1994u: goto label_5f1994;
        case 0x5f19a0u: goto label_5f19a0;
        case 0x5f19a8u: goto label_5f19a8;
        case 0x5f19e0u: goto label_5f19e0;
        case 0x5f19e8u: goto label_5f19e8;
        case 0x5f19fcu: goto label_5f19fc;
        case 0x5f1a04u: goto label_5f1a04;
        case 0x5f1a1cu: goto label_5f1a1c;
        case 0x5f1a34u: goto label_5f1a34;
        case 0x5f1a48u: goto label_5f1a48;
        case 0x5f1a58u: goto label_5f1a58;
        case 0x5f1a6cu: goto label_5f1a6c;
        case 0x5f1a84u: goto label_5f1a84;
        case 0x5f1aa0u: goto label_5f1aa0;
        case 0x5f1aa8u: goto label_5f1aa8;
        case 0x5f1ab0u: goto label_5f1ab0;
        case 0x5f1ab8u: goto label_5f1ab8;
        case 0x5f1ac8u: goto label_5f1ac8;
        case 0x5f1ad0u: goto label_5f1ad0;
        case 0x5f1ae0u: goto label_5f1ae0;
        case 0x5f1ae8u: goto label_5f1ae8;
        case 0x5f1af8u: goto label_5f1af8;
        case 0x5f1b28u: goto label_5f1b28;
        case 0x5f1b30u: goto label_5f1b30;
        case 0x5f1b68u: goto label_5f1b68;
        case 0x5f1ba0u: goto label_5f1ba0;
        case 0x5f1bdcu: goto label_5f1bdc;
        case 0x5f1bfcu: goto label_5f1bfc;
        case 0x5f1c24u: goto label_5f1c24;
        case 0x5f1c58u: goto label_5f1c58;
        case 0x5f1c6cu: goto label_5f1c6c;
        case 0x5f1c94u: goto label_5f1c94;
        case 0x5f1cc8u: goto label_5f1cc8;
        case 0x5f1cf0u: goto label_5f1cf0;
        case 0x5f1cfcu: goto label_5f1cfc;
        case 0x5f1d10u: goto label_5f1d10;
        case 0x5f1d1cu: goto label_5f1d1c;
        case 0x5f1d30u: goto label_5f1d30;
        case 0x5f1d3cu: goto label_5f1d3c;
        case 0x5f1d50u: goto label_5f1d50;
        case 0x5f1d5cu: goto label_5f1d5c;
        case 0x5f1d70u: goto label_5f1d70;
        case 0x5f1d7cu: goto label_5f1d7c;
        case 0x5f1d98u: goto label_5f1d98;
        case 0x5f1dbcu: goto label_5f1dbc;
        case 0x5f1de4u: goto label_5f1de4;
        case 0x5f1df8u: goto label_5f1df8;
        case 0x5f1e04u: goto label_5f1e04;
        case 0x5f1e10u: goto label_5f1e10;
        case 0x5f1e34u: goto label_5f1e34;
        case 0x5f1e40u: goto label_5f1e40;
        case 0x5f1e48u: goto label_5f1e48;
        case 0x5f1e50u: goto label_5f1e50;
        case 0x5f1e58u: goto label_5f1e58;
        default: break;
    }

    ctx->pc = 0x5f1958u;

    // 0x5f1958: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5f1958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5f195c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5f195cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5f1960: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5f1960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5f1964: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5f1964u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1968: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5f1968u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5f196c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5f196cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1970: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5f1970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5f1974: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5f1974u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5f1978: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5f1978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5f197c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5f197cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5f1980: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5f1980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5f1984: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x5f1984u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5f1988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f1988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f198c: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F198Cu;
    SET_GPR_U32(ctx, 31, 0x5F1994u);
    ctx->pc = 0x5F1990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F198Cu;
    // 0x5f1990: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F198Cu, 0x5F1994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1994u;
label_5f1994:
    // 0x5f1994: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5f1994u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1998: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5F1998u;
    SET_GPR_U32(ctx, 31, 0x5F19A0u);
    ctx->pc = 0x5F199Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1998u;
    // 0x5f199c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5F1998u, 0x5F19A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F19A0u;
label_5f19a0:
    // 0x5f19a0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F19A0u;
    SET_GPR_U32(ctx, 31, 0x5F19A8u);
    ctx->pc = 0x5F19A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F19A0u;
    // 0x5f19a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F19A0u, 0x5F19A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F19A8u;
label_5f19a8:
    // 0x5f19a8: 0x56a2012c  bnel        $s5, $v0, . + 4 + (0x12C << 2)
    ctx->pc = 0x5F19A8u;
    {
        const bool branch_taken_0x5f19a8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f19a8) {
            ctx->pc = 0x5F19ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F19A8u;
            // 0x5f19ac: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F1E5Cu;
            goto label_5f1e5c;
        }
    }
    ctx->pc = 0x5F19B0u;
    // 0x5f19b0: 0x2623ff8d  addiu       $v1, $s1, -0x73
    ctx->pc = 0x5f19b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967181));
    // 0x5f19b4: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x5f19b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x5f19b8: 0x104000f2  beqz        $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x5F19B8u;
    {
        const bool branch_taken_0x5f19b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F19BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F19B8u;
        // 0x5f19bc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f19b8) {
            ctx->pc = 0x5F1D84u;
            goto label_5f1d84;
        }
    }
    ctx->pc = 0x5F19C0u;
    // 0x5f19c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f19c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f19c4: 0x2442e8a0  addiu       $v0, $v0, -0x1760
    ctx->pc = 0x5f19c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961312));
    // 0x5f19c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f19c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f19cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f19ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f19d0: 0x800008  jr          $a0
    ctx->pc = 0x5F19D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F19D8u: goto label_5f19d8;
            case 0x5F19F4u: goto label_5f19f4;
            case 0x5F1A0Cu: goto label_5f1a0c;
            case 0x5F1A28u: goto label_5f1a28;
            case 0x5F1A90u: goto label_5f1a90;
            case 0x5F1B00u: goto label_5f1b00;
            case 0x5F1B74u: goto label_5f1b74;
            case 0x5F1BCCu: goto label_5f1bcc;
            case 0x5F1BF4u: goto label_5f1bf4;
            case 0x5F1C64u: goto label_5f1c64;
            case 0x5F1CDCu: goto label_5f1cdc;
            case 0x5F1CE4u: goto label_5f1ce4;
            case 0x5F1D04u: goto label_5f1d04;
            case 0x5F1D24u: goto label_5f1d24;
            case 0x5F1D44u: goto label_5f1d44;
            case 0x5F1D64u: goto label_5f1d64;
            case 0x5F1D84u: goto label_5f1d84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F19D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F19D8u;
label_5f19d8:
    // 0x5f19d8: 0xc183ff4  jal         func_60FFD0
    ctx->pc = 0x5F19D8u;
    SET_GPR_U32(ctx, 31, 0x5F19E0u);
    ctx->pc = 0x5F19DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F19D8u;
    // 0x5f19dc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFD0u, 0x5F19D8u, 0x5F19E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F19E0u;
label_5f19e0:
    // 0x5f19e0: 0xc189c86  jal         func_627218
    ctx->pc = 0x5F19E0u;
    SET_GPR_U32(ctx, 31, 0x5F19E8u);
    ctx->pc = 0x627218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627218u, 0x5F19E0u, 0x5F19E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F19E8u;
label_5f19e8:
    // 0x5f19e8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f19e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f19ec: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x5F19ECu;
    {
        const bool branch_taken_0x5f19ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F19F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F19ECu;
        // 0x5f19f0: 0x2403001e  addiu       $v1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f19ec) {
            ctx->pc = 0x5F1BE4u;
            goto label_5f1be4;
        }
    }
    ctx->pc = 0x5F19F4u;
label_5f19f4:
    // 0x5f19f4: 0xc184006  jal         func_610018
    ctx->pc = 0x5F19F4u;
    SET_GPR_U32(ctx, 31, 0x5F19FCu);
    ctx->pc = 0x5F19F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F19F4u;
    // 0x5f19f8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610018u, 0x5F19F4u, 0x5F19FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F19FCu;
label_5f19fc:
    // 0x5f19fc: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x5F19FCu;
    SET_GPR_U32(ctx, 31, 0x5F1A04u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x5F19FCu, 0x5F1A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1A04u;
label_5f1a04:
    // 0x5f1a04: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x5F1A04u;
    {
        const bool branch_taken_0x5f1a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1A04u;
        // 0x5f1a08: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1a04) {
            ctx->pc = 0x5F1D88u;
            goto label_5f1d88;
        }
    }
    ctx->pc = 0x5F1A0Cu;
label_5f1a0c:
    // 0x5f1a0c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5f1a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5f1a10: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5f1a10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f1a14: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F1A14u;
    SET_GPR_U32(ctx, 31, 0x5F1A1Cu);
    ctx->pc = 0x5F1A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1A14u;
    // 0x5f1a18: 0x24847268  addiu       $a0, $a0, 0x7268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F1A14u, 0x5F1A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1A1Cu;
label_5f1a1c:
    // 0x5f1a1c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f1a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1a20: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x5F1A20u;
    {
        const bool branch_taken_0x5f1a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1A20u;
        // 0x5f1a24: 0x2403001b  addiu       $v1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1a20) {
            ctx->pc = 0x5F1BE4u;
            goto label_5f1be4;
        }
    }
    ctx->pc = 0x5F1A28u;
label_5f1a28:
    // 0x5f1a28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f1a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f1a2c: 0xc1685da  jal         func_5A1768
    ctx->pc = 0x5F1A2Cu;
    SET_GPR_U32(ctx, 31, 0x5F1A34u);
    ctx->pc = 0x5F1A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1A2Cu;
    // 0x5f1a30: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1768u, 0x5F1A2Cu, 0x5F1A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1A34u;
label_5f1a34:
    // 0x5f1a34: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x5f1a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x5f1a38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f1a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1a3c: 0x24717270  addiu       $s1, $v1, 0x7270
    ctx->pc = 0x5f1a3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 29296));
    // 0x5f1a40: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x5F1A40u;
    SET_GPR_U32(ctx, 31, 0x5F1A48u);
    ctx->pc = 0x5F1A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1A40u;
    // 0x5f1a44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x5F1A40u, 0x5F1A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1A48u;
label_5f1a48:
    // 0x5f1a48: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F1A48u;
    {
        const bool branch_taken_0x5f1a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F1A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1A48u;
        // 0x5f1a4c: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1a48) {
            ctx->pc = 0x5F1A64u;
            goto label_5f1a64;
        }
    }
    ctx->pc = 0x5F1A50u;
    // 0x5f1a50: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F1A50u;
    SET_GPR_U32(ctx, 31, 0x5F1A58u);
    ctx->pc = 0x5F1A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1A50u;
    // 0x5f1a54: 0x24847218  addiu       $a0, $a0, 0x7218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F1A50u, 0x5F1A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1A58u;
label_5f1a58:
    // 0x5f1a58: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f1a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1a5c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x5F1A5Cu;
    {
        const bool branch_taken_0x5f1a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1A5Cu;
        // 0x5f1a60: 0x2403001d  addiu       $v1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1a5c) {
            ctx->pc = 0x5F1BE4u;
            goto label_5f1be4;
        }
    }
    ctx->pc = 0x5F1A64u;
label_5f1a64:
    // 0x5f1a64: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F1A64u;
    SET_GPR_U32(ctx, 31, 0x5F1A6Cu);
    ctx->pc = 0x5F1A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1A64u;
    // 0x5f1a68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F1A64u, 0x5F1A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1A6Cu;
label_5f1a6c:
    // 0x5f1a6c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x5f1a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5f1a70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f1a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1a74: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5f1a74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f1a78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f1a78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1a7c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5F1A7Cu;
    SET_GPR_U32(ctx, 31, 0x5F1A84u);
    ctx->pc = 0x5F1A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1A7Cu;
    // 0x5f1a80: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5F1A7Cu, 0x5F1A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1A84u;
label_5f1a84:
    // 0x5f1a84: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f1a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1a88: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x5F1A88u;
    {
        const bool branch_taken_0x5f1a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1A88u;
        // 0x5f1a8c: 0x2403001d  addiu       $v1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1a88) {
            ctx->pc = 0x5F1BE4u;
            goto label_5f1be4;
        }
    }
    ctx->pc = 0x5F1A90u;
label_5f1a90:
    // 0x5f1a90: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5f1a90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5f1a94: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5f1a94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1a98: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F1A98u;
    SET_GPR_U32(ctx, 31, 0x5F1AA0u);
    ctx->pc = 0x5F1A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1A98u;
    // 0x5f1a9c: 0x24847218  addiu       $a0, $a0, 0x7218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F1A98u, 0x5F1AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1AA0u;
label_5f1aa0:
    // 0x5f1aa0: 0xc172194  jal         func_5C8650
    ctx->pc = 0x5F1AA0u;
    SET_GPR_U32(ctx, 31, 0x5F1AA8u);
    ctx->pc = 0x5C8650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8650u, 0x5F1AA0u, 0x5F1AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1AA8u;
label_5f1aa8:
    // 0x5f1aa8: 0xc184376  jal         func_610DD8
    ctx->pc = 0x5F1AA8u;
    SET_GPR_U32(ctx, 31, 0x5F1AB0u);
    ctx->pc = 0x610DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610DD8u, 0x5F1AA8u, 0x5F1AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1AB0u;
label_5f1ab0:
    // 0x5f1ab0: 0xc183ffe  jal         func_60FFF8
    ctx->pc = 0x5F1AB0u;
    SET_GPR_U32(ctx, 31, 0x5F1AB8u);
    ctx->pc = 0x60FFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFF8u, 0x5F1AB0u, 0x5F1AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1AB8u;
label_5f1ab8:
    // 0x5f1ab8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F1AB8u;
    {
        const bool branch_taken_0x5f1ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f1ab8) {
            ctx->pc = 0x5F1AC8u;
            goto label_5f1ac8;
        }
    }
    ctx->pc = 0x5F1AC0u;
    // 0x5f1ac0: 0xc183ff4  jal         func_60FFD0
    ctx->pc = 0x5F1AC0u;
    SET_GPR_U32(ctx, 31, 0x5F1AC8u);
    ctx->pc = 0x60FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFD0u, 0x5F1AC0u, 0x5F1AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1AC8u;
label_5f1ac8:
    // 0x5f1ac8: 0xc184010  jal         func_610040
    ctx->pc = 0x5F1AC8u;
    SET_GPR_U32(ctx, 31, 0x5F1AD0u);
    ctx->pc = 0x610040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610040u, 0x5F1AC8u, 0x5F1AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1AD0u;
label_5f1ad0:
    // 0x5f1ad0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5F1AD0u;
    {
        const bool branch_taken_0x5f1ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f1ad0) {
            ctx->pc = 0x5F1AE0u;
            goto label_5f1ae0;
        }
    }
    ctx->pc = 0x5F1AD8u;
    // 0x5f1ad8: 0xc184006  jal         func_610018
    ctx->pc = 0x5F1AD8u;
    SET_GPR_U32(ctx, 31, 0x5F1AE0u);
    ctx->pc = 0x610018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610018u, 0x5F1AD8u, 0x5F1AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1AE0u;
label_5f1ae0:
    // 0x5f1ae0: 0xc189c94  jal         func_627250
    ctx->pc = 0x5F1AE0u;
    SET_GPR_U32(ctx, 31, 0x5F1AE8u);
    ctx->pc = 0x627250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627250u, 0x5F1AE0u, 0x5F1AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1AE8u;
label_5f1ae8:
    // 0x5f1ae8: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x5F1AE8u;
    {
        const bool branch_taken_0x5f1ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F1AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1AE8u;
        // 0x5f1aec: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1ae8) {
            ctx->pc = 0x5F1D88u;
            goto label_5f1d88;
        }
    }
    ctx->pc = 0x5F1AF0u;
    // 0x5f1af0: 0xc189c86  jal         func_627218
    ctx->pc = 0x5F1AF0u;
    SET_GPR_U32(ctx, 31, 0x5F1AF8u);
    ctx->pc = 0x627218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627218u, 0x5F1AF0u, 0x5F1AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1AF8u;
label_5f1af8:
    // 0x5f1af8: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x5F1AF8u;
    {
        const bool branch_taken_0x5f1af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1AF8u;
        // 0x5f1afc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1af8) {
            ctx->pc = 0x5F1D88u;
            goto label_5f1d88;
        }
    }
    ctx->pc = 0x5F1B00u;
label_5f1b00:
    // 0x5f1b00: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1b00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1b04: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1b04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1b08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1b08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1b0c: 0x0  nop
    ctx->pc = 0x5f1b0cu;
    // NOP
    // 0x5f1b10: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1b10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1b14: 0x0  nop
    ctx->pc = 0x5f1b14u;
    // NOP
    // 0x5f1b18: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5F1B18u;
    {
        const bool branch_taken_0x5f1b18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f1b18) {
            ctx->pc = 0x5F1B3Cu;
            goto label_5f1b3c;
        }
    }
    ctx->pc = 0x5F1B20u;
    // 0x5f1b20: 0xc183ff4  jal         func_60FFD0
    ctx->pc = 0x5F1B20u;
    SET_GPR_U32(ctx, 31, 0x5F1B28u);
    ctx->pc = 0x5F1B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1B20u;
    // 0x5f1b24: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFD0u, 0x5F1B20u, 0x5F1B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1B28u;
label_5f1b28:
    // 0x5f1b28: 0xc189c86  jal         func_627218
    ctx->pc = 0x5F1B28u;
    SET_GPR_U32(ctx, 31, 0x5F1B30u);
    ctx->pc = 0x627218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627218u, 0x5F1B28u, 0x5F1B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1B30u;
label_5f1b30:
    // 0x5f1b30: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f1b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1b34: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x5F1B34u;
    {
        const bool branch_taken_0x5f1b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1B34u;
        // 0x5f1b38: 0x2403001e  addiu       $v1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1b34) {
            ctx->pc = 0x5F1BE4u;
            goto label_5f1be4;
        }
    }
    ctx->pc = 0x5F1B3Cu;
label_5f1b3c:
    // 0x5f1b3c: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f1b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f1b40: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1b40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1b44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1b44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1b48: 0x0  nop
    ctx->pc = 0x5f1b48u;
    // NOP
    // 0x5f1b4c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f1b4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1b50: 0x0  nop
    ctx->pc = 0x5f1b50u;
    // NOP
    // 0x5f1b54: 0x4500008b  bc1f        . + 4 + (0x8B << 2)
    ctx->pc = 0x5F1B54u;
    {
        const bool branch_taken_0x5f1b54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F1B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1B54u;
        // 0x5f1b58: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1b54) {
            ctx->pc = 0x5F1D84u;
            goto label_5f1d84;
        }
    }
    ctx->pc = 0x5F1B5Cu;
    // 0x5f1b5c: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x5f1b5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f1b60: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F1B60u;
    SET_GPR_U32(ctx, 31, 0x5F1B68u);
    ctx->pc = 0x5F1B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1B60u;
    // 0x5f1b64: 0x24847270  addiu       $a0, $a0, 0x7270 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F1B60u, 0x5F1B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1B68u;
label_5f1b68:
    // 0x5f1b68: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f1b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1b6c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5F1B6Cu;
    {
        const bool branch_taken_0x5f1b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1B6Cu;
        // 0x5f1b70: 0x2403001d  addiu       $v1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1b6c) {
            ctx->pc = 0x5F1BE4u;
            goto label_5f1be4;
        }
    }
    ctx->pc = 0x5F1B74u;
label_5f1b74:
    // 0x5f1b74: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1b78: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1b78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1b7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1b7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1b80: 0x0  nop
    ctx->pc = 0x5f1b80u;
    // NOP
    // 0x5f1b84: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1b84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1b88: 0x0  nop
    ctx->pc = 0x5f1b88u;
    // NOP
    // 0x5f1b8c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5F1B8Cu;
    {
        const bool branch_taken_0x5f1b8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F1B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1B8Cu;
        // 0x5f1b90: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1b8c) {
            ctx->pc = 0x5F1BACu;
            goto label_5f1bac;
        }
    }
    ctx->pc = 0x5F1B94u;
    // 0x5f1b94: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5f1b94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f1b98: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F1B98u;
    SET_GPR_U32(ctx, 31, 0x5F1BA0u);
    ctx->pc = 0x5F1B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1B98u;
    // 0x5f1b9c: 0x24847268  addiu       $a0, $a0, 0x7268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F1B98u, 0x5F1BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1BA0u;
label_5f1ba0:
    // 0x5f1ba0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f1ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1ba4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5F1BA4u;
    {
        const bool branch_taken_0x5f1ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1BA4u;
        // 0x5f1ba8: 0x2403001b  addiu       $v1, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1ba4) {
            ctx->pc = 0x5F1BE4u;
            goto label_5f1be4;
        }
    }
    ctx->pc = 0x5F1BACu;
label_5f1bac:
    // 0x5f1bac: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f1bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f1bb0: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1bb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1bb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1bb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1bb8: 0x0  nop
    ctx->pc = 0x5f1bb8u;
    // NOP
    // 0x5f1bbc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f1bbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1bc0: 0x0  nop
    ctx->pc = 0x5f1bc0u;
    // NOP
    // 0x5f1bc4: 0x45000070  bc1f        . + 4 + (0x70 << 2)
    ctx->pc = 0x5F1BC4u;
    {
        const bool branch_taken_0x5f1bc4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F1BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1BC4u;
        // 0x5f1bc8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1bc4) {
            ctx->pc = 0x5F1D88u;
            goto label_5f1d88;
        }
    }
    ctx->pc = 0x5F1BCCu;
label_5f1bcc:
    // 0x5f1bcc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5f1bccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5f1bd0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x5f1bd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f1bd4: 0xc168566  jal         func_5A1598
    ctx->pc = 0x5F1BD4u;
    SET_GPR_U32(ctx, 31, 0x5F1BDCu);
    ctx->pc = 0x5F1BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1BD4u;
    // 0x5f1bd8: 0x24847260  addiu       $a0, $a0, 0x7260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x5F1BD4u, 0x5F1BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1BDCu;
label_5f1bdc:
    // 0x5f1bdc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f1bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1be0: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x5f1be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_5f1be4:
    // 0x5f1be4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f1be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f1be8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5f1be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5f1bec: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x5F1BECu;
    {
        const bool branch_taken_0x5f1bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1BECu;
        // 0x5f1bf0: 0xac430034  sw          $v1, 0x34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1bec) {
            ctx->pc = 0x5F1D84u;
            goto label_5f1d84;
        }
    }
    ctx->pc = 0x5F1BF4u;
label_5f1bf4:
    // 0x5f1bf4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F1BF4u;
    SET_GPR_U32(ctx, 31, 0x5F1BFCu);
    ctx->pc = 0x5F1BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1BF4u;
    // 0x5f1bf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F1BF4u, 0x5F1BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1BFCu;
label_5f1bfc:
    // 0x5f1bfc: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1bfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1c00: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1c00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1c04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1c08: 0x0  nop
    ctx->pc = 0x5f1c08u;
    // NOP
    // 0x5f1c0c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1c0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1c10: 0x0  nop
    ctx->pc = 0x5f1c10u;
    // NOP
    // 0x5f1c14: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5F1C14u;
    {
        const bool branch_taken_0x5f1c14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f1c14) {
            ctx->pc = 0x5F1C30u;
            goto label_5f1c30;
        }
    }
    ctx->pc = 0x5F1C1Cu;
    // 0x5f1c1c: 0xc1725bc  jal         func_5C96F0
    ctx->pc = 0x5F1C1Cu;
    SET_GPR_U32(ctx, 31, 0x5F1C24u);
    ctx->pc = 0x5F1C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1C1Cu;
    // 0x5f1c20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C96F0u, 0x5F1C1Cu, 0x5F1C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1C24u;
label_5f1c24:
    // 0x5f1c24: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f1c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1c28: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x5F1C28u;
    {
        const bool branch_taken_0x5f1c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1C28u;
        // 0x5f1c2c: 0x24030022  addiu       $v1, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1c28) {
            ctx->pc = 0x5F1CD0u;
            goto label_5f1cd0;
        }
    }
    ctx->pc = 0x5F1C30u;
label_5f1c30:
    // 0x5f1c30: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f1c30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f1c34: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1c34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1c38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1c38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1c3c: 0x0  nop
    ctx->pc = 0x5f1c3cu;
    // NOP
    // 0x5f1c40: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f1c40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1c44: 0x0  nop
    ctx->pc = 0x5f1c44u;
    // NOP
    // 0x5f1c48: 0x4500004e  bc1f        . + 4 + (0x4E << 2)
    ctx->pc = 0x5F1C48u;
    {
        const bool branch_taken_0x5f1c48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F1C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1C48u;
        // 0x5f1c4c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1c48) {
            ctx->pc = 0x5F1D84u;
            goto label_5f1d84;
        }
    }
    ctx->pc = 0x5F1C50u;
    // 0x5f1c50: 0xc1725bc  jal         func_5C96F0
    ctx->pc = 0x5F1C50u;
    SET_GPR_U32(ctx, 31, 0x5F1C58u);
    ctx->pc = 0x5F1C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1C50u;
    // 0x5f1c54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C96F0u, 0x5F1C50u, 0x5F1C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1C58u;
label_5f1c58:
    // 0x5f1c58: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f1c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1c5c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5F1C5Cu;
    {
        const bool branch_taken_0x5f1c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1C5Cu;
        // 0x5f1c60: 0x24030021  addiu       $v1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1c5c) {
            ctx->pc = 0x5F1CD0u;
            goto label_5f1cd0;
        }
    }
    ctx->pc = 0x5F1C64u;
label_5f1c64:
    // 0x5f1c64: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F1C64u;
    SET_GPR_U32(ctx, 31, 0x5F1C6Cu);
    ctx->pc = 0x5F1C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1C64u;
    // 0x5f1c68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F1C64u, 0x5F1C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1C6Cu;
label_5f1c6c:
    // 0x5f1c6c: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1c70: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1c70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1c74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1c74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1c78: 0x0  nop
    ctx->pc = 0x5f1c78u;
    // NOP
    // 0x5f1c7c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1c7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1c80: 0x0  nop
    ctx->pc = 0x5f1c80u;
    // NOP
    // 0x5f1c84: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5F1C84u;
    {
        const bool branch_taken_0x5f1c84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f1c84) {
            ctx->pc = 0x5F1CA0u;
            goto label_5f1ca0;
        }
    }
    ctx->pc = 0x5F1C8Cu;
    // 0x5f1c8c: 0xc1725bc  jal         func_5C96F0
    ctx->pc = 0x5F1C8Cu;
    SET_GPR_U32(ctx, 31, 0x5F1C94u);
    ctx->pc = 0x5F1C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1C8Cu;
    // 0x5f1c90: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C96F0u, 0x5F1C8Cu, 0x5F1C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1C94u;
label_5f1c94:
    // 0x5f1c94: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f1c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1c98: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5F1C98u;
    {
        const bool branch_taken_0x5f1c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1C98u;
        // 0x5f1c9c: 0x2403001f  addiu       $v1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1c98) {
            ctx->pc = 0x5F1CD0u;
            goto label_5f1cd0;
        }
    }
    ctx->pc = 0x5F1CA0u;
label_5f1ca0:
    // 0x5f1ca0: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f1ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f1ca4: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1ca4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1ca8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1ca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1cac: 0x0  nop
    ctx->pc = 0x5f1cacu;
    // NOP
    // 0x5f1cb0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f1cb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1cb4: 0x0  nop
    ctx->pc = 0x5f1cb4u;
    // NOP
    // 0x5f1cb8: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x5F1CB8u;
    {
        const bool branch_taken_0x5f1cb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1CB8u;
        // 0x5f1cbc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1cb8) {
            ctx->pc = 0x5F1D84u;
            goto label_5f1d84;
        }
    }
    ctx->pc = 0x5F1CC0u;
    // 0x5f1cc0: 0xc1725bc  jal         func_5C96F0
    ctx->pc = 0x5F1CC0u;
    SET_GPR_U32(ctx, 31, 0x5F1CC8u);
    ctx->pc = 0x5F1CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1CC0u;
    // 0x5f1cc4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C96F0u, 0x5F1CC0u, 0x5F1CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1CC8u;
label_5f1cc8:
    // 0x5f1cc8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5f1cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5f1ccc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5f1cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_5f1cd0:
    // 0x5f1cd0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f1cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f1cd4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x5f1cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5f1cd8: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x5f1cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
label_5f1cdc:
    // 0x5f1cdc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x5F1CDCu;
    {
        const bool branch_taken_0x5f1cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1CDCu;
        // 0x5f1ce0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1cdc) {
            ctx->pc = 0x5F1D84u;
            goto label_5f1d84;
        }
    }
    ctx->pc = 0x5F1CE4u;
label_5f1ce4:
    // 0x5f1ce4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f1ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1ce8: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F1CE8u;
    SET_GPR_U32(ctx, 31, 0x5F1CF0u);
    ctx->pc = 0x5F1CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1CE8u;
    // 0x5f1cec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F1CE8u, 0x5F1CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1CF0u;
label_5f1cf0:
    // 0x5f1cf0: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5f1cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5f1cf4: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F1CF4u;
    SET_GPR_U32(ctx, 31, 0x5F1CFCu);
    ctx->pc = 0x5F1CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1CF4u;
    // 0x5f1cf8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F1CF4u, 0x5F1CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1CFCu;
label_5f1cfc:
    // 0x5f1cfc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5F1CFCu;
    {
        const bool branch_taken_0x5f1cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1CFCu;
        // 0x5f1d00: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1cfc) {
            ctx->pc = 0x5F1D84u;
            goto label_5f1d84;
        }
    }
    ctx->pc = 0x5F1D04u;
label_5f1d04:
    // 0x5f1d04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f1d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1d08: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F1D08u;
    SET_GPR_U32(ctx, 31, 0x5F1D10u);
    ctx->pc = 0x5F1D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1D08u;
    // 0x5f1d0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F1D08u, 0x5F1D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1D10u;
label_5f1d10:
    // 0x5f1d10: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5f1d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5f1d14: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F1D14u;
    SET_GPR_U32(ctx, 31, 0x5F1D1Cu);
    ctx->pc = 0x5F1D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1D14u;
    // 0x5f1d18: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F1D14u, 0x5F1D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1D1Cu;
label_5f1d1c:
    // 0x5f1d1c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5F1D1Cu;
    {
        const bool branch_taken_0x5f1d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1D1Cu;
        // 0x5f1d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1d1c) {
            ctx->pc = 0x5F1D80u;
            goto label_5f1d80;
        }
    }
    ctx->pc = 0x5F1D24u;
label_5f1d24:
    // 0x5f1d24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f1d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1d28: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F1D28u;
    SET_GPR_U32(ctx, 31, 0x5F1D30u);
    ctx->pc = 0x5F1D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1D28u;
    // 0x5f1d2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F1D28u, 0x5F1D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1D30u;
label_5f1d30:
    // 0x5f1d30: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5f1d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5f1d34: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F1D34u;
    SET_GPR_U32(ctx, 31, 0x5F1D3Cu);
    ctx->pc = 0x5F1D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1D34u;
    // 0x5f1d38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F1D34u, 0x5F1D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1D3Cu;
label_5f1d3c:
    // 0x5f1d3c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5F1D3Cu;
    {
        const bool branch_taken_0x5f1d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1D3Cu;
        // 0x5f1d40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1d3c) {
            ctx->pc = 0x5F1D80u;
            goto label_5f1d80;
        }
    }
    ctx->pc = 0x5F1D44u;
label_5f1d44:
    // 0x5f1d44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f1d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1d48: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F1D48u;
    SET_GPR_U32(ctx, 31, 0x5F1D50u);
    ctx->pc = 0x5F1D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1D48u;
    // 0x5f1d4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F1D48u, 0x5F1D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1D50u;
label_5f1d50:
    // 0x5f1d50: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5f1d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5f1d54: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F1D54u;
    SET_GPR_U32(ctx, 31, 0x5F1D5Cu);
    ctx->pc = 0x5F1D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1D54u;
    // 0x5f1d58: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F1D54u, 0x5F1D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1D5Cu;
label_5f1d5c:
    // 0x5f1d5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5F1D5Cu;
    {
        const bool branch_taken_0x5f1d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1D5Cu;
        // 0x5f1d60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1d5c) {
            ctx->pc = 0x5F1D80u;
            goto label_5f1d80;
        }
    }
    ctx->pc = 0x5F1D64u;
label_5f1d64:
    // 0x5f1d64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f1d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1d68: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F1D68u;
    SET_GPR_U32(ctx, 31, 0x5F1D70u);
    ctx->pc = 0x5F1D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1D68u;
    // 0x5f1d6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F1D68u, 0x5F1D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1D70u;
label_5f1d70:
    // 0x5f1d70: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5f1d70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5f1d74: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F1D74u;
    SET_GPR_U32(ctx, 31, 0x5F1D7Cu);
    ctx->pc = 0x5F1D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1D74u;
    // 0x5f1d78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F1D74u, 0x5F1D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1D7Cu;
label_5f1d7c:
    // 0x5f1d7c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5f1d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5f1d80:
    // 0x5f1d80: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5f1d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_5f1d84:
    // 0x5f1d84: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5f1d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5f1d88:
    // 0x5f1d88: 0x12620017  beq         $s3, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F1D88u;
    {
        const bool branch_taken_0x5f1d88 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x5f1d88) {
            ctx->pc = 0x5F1DE8u;
            goto label_5f1de8;
        }
    }
    ctx->pc = 0x5F1D90u;
    // 0x5f1d90: 0xc1837fe  jal         func_60DFF8
    ctx->pc = 0x5F1D90u;
    SET_GPR_U32(ctx, 31, 0x5F1D98u);
    ctx->pc = 0x5F1D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1D90u;
    // 0x5f1d94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DFF8u, 0x5F1D90u, 0x5F1D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1D98u;
label_5f1d98:
    // 0x5f1d98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f1d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f1d9c: 0x16620009  bne         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F1D9Cu;
    {
        const bool branch_taken_0x5f1d9c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F1DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1D9Cu;
        // 0x5f1da0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1d9c) {
            ctx->pc = 0x5F1DC4u;
            goto label_5f1dc4;
        }
    }
    ctx->pc = 0x5F1DA4u;
    // 0x5f1da4: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x5f1da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5f1da8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f1da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1dac: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5f1dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f1db0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f1db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1db4: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5F1DB4u;
    SET_GPR_U32(ctx, 31, 0x5F1DBCu);
    ctx->pc = 0x5F1DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1DB4u;
    // 0x5f1db8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5F1DB4u, 0x5F1DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1DBCu;
label_5f1dbc:
    // 0x5f1dbc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5F1DBCu;
    {
        const bool branch_taken_0x5f1dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1DBCu;
        // 0x5f1dc0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1dbc) {
            ctx->pc = 0x5F1DE8u;
            goto label_5f1de8;
        }
    }
    ctx->pc = 0x5F1DC4u;
label_5f1dc4:
    // 0x5f1dc4: 0x16620008  bne         $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F1DC4u;
    {
        const bool branch_taken_0x5f1dc4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1DC4u;
        // 0x5f1dc8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1dc4) {
            ctx->pc = 0x5F1DE8u;
            goto label_5f1de8;
        }
    }
    ctx->pc = 0x5F1DCCu;
    // 0x5f1dcc: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x5f1dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x5f1dd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f1dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1dd4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5f1dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f1dd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f1dd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1ddc: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5F1DDCu;
    SET_GPR_U32(ctx, 31, 0x5F1DE4u);
    ctx->pc = 0x5F1DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1DDCu;
    // 0x5f1de0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5F1DDCu, 0x5F1DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1DE4u;
label_5f1de4:
    // 0x5f1de4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5f1de4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f1de8:
    // 0x5f1de8: 0x1280001b  beqz        $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x5F1DE8u;
    {
        const bool branch_taken_0x5f1de8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1DE8u;
        // 0x5f1dec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1de8) {
            ctx->pc = 0x5F1E58u;
            goto label_5f1e58;
        }
    }
    ctx->pc = 0x5F1DF0u;
    // 0x5f1df0: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F1DF0u;
    SET_GPR_U32(ctx, 31, 0x5F1DF8u);
    ctx->pc = 0x5F1DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1DF0u;
    // 0x5f1df4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F1DF0u, 0x5F1DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1DF8u;
label_5f1df8:
    // 0x5f1df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f1df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1dfc: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F1DFCu;
    SET_GPR_U32(ctx, 31, 0x5F1E04u);
    ctx->pc = 0x5F1E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1DFCu;
    // 0x5f1e00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F1DFCu, 0x5F1E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1E04u;
label_5f1e04:
    // 0x5f1e04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f1e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1e08: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F1E08u;
    SET_GPR_U32(ctx, 31, 0x5F1E10u);
    ctx->pc = 0x5F1E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1E08u;
    // 0x5f1e0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F1E08u, 0x5F1E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1E10u;
label_5f1e10:
    // 0x5f1e10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5f1e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f1e14: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5f1e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5f1e18: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x5f1e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x5f1e1c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f1e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f1e20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f1e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f1e24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5f1e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1e28: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f1e28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f1e2c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F1E2Cu;
    SET_GPR_U32(ctx, 31, 0x5F1E34u);
    ctx->pc = 0x5F1E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1E2Cu;
    // 0x5f1e30: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F1E2Cu, 0x5F1E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1E34u;
label_5f1e34:
    // 0x5f1e34: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x5f1e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5f1e38: 0xc152852  jal         func_54A148
    ctx->pc = 0x5F1E38u;
    SET_GPR_U32(ctx, 31, 0x5F1E40u);
    ctx->pc = 0x5F1E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1E38u;
    // 0x5f1e3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54A148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A148u, 0x5F1E38u, 0x5F1E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1E40u;
label_5f1e40:
    // 0x5f1e40: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F1E40u;
    SET_GPR_U32(ctx, 31, 0x5F1E48u);
    ctx->pc = 0x5F1E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1E40u;
    // 0x5f1e44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F1E40u, 0x5F1E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1E48u;
label_5f1e48:
    // 0x5f1e48: 0xc154890  jal         func_552240
    ctx->pc = 0x5F1E48u;
    SET_GPR_U32(ctx, 31, 0x5F1E50u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F1E48u, 0x5F1E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1E50u;
label_5f1e50:
    // 0x5f1e50: 0xc154994  jal         func_552650
    ctx->pc = 0x5F1E50u;
    SET_GPR_U32(ctx, 31, 0x5F1E58u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F1E50u, 0x5F1E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1E58u;
label_5f1e58:
    // 0x5f1e58: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5f1e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5f1e5c:
    // 0x5f1e5c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5f1e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f1e60: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5f1e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f1e64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5f1e64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f1e68: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5f1e68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f1e6c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5f1e6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f1e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f1e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f1e74: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5f1e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f1e78: 0x3e00008  jr          $ra
    ctx->pc = 0x5F1E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F1E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1E78u;
        // 0x5f1e7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F1E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F1E80u;
}
