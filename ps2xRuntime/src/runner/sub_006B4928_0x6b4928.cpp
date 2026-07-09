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

// Function: sub_006B4928
// Address: 0x6b4928 - 0x6b4ea0
void sub_006B4928_0x6b4928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B4928_0x6b4928");
#endif

    switch (ctx->pc) {
        case 0x6b499cu: goto label_6b499c;
        case 0x6b49bcu: goto label_6b49bc;
        case 0x6b49f0u: goto label_6b49f0;
        case 0x6b4a1cu: goto label_6b4a1c;
        case 0x6b4a38u: goto label_6b4a38;
        case 0x6b4a58u: goto label_6b4a58;
        case 0x6b4a98u: goto label_6b4a98;
        case 0x6b4ab8u: goto label_6b4ab8;
        case 0x6b4afcu: goto label_6b4afc;
        case 0x6b4b1cu: goto label_6b4b1c;
        case 0x6b4b3cu: goto label_6b4b3c;
        case 0x6b4b64u: goto label_6b4b64;
        case 0x6b4b78u: goto label_6b4b78;
        case 0x6b4b9cu: goto label_6b4b9c;
        case 0x6b4bbcu: goto label_6b4bbc;
        case 0x6b4bf0u: goto label_6b4bf0;
        case 0x6b4c00u: goto label_6b4c00;
        case 0x6b4c24u: goto label_6b4c24;
        case 0x6b4c44u: goto label_6b4c44;
        case 0x6b4c64u: goto label_6b4c64;
        case 0x6b4c70u: goto label_6b4c70;
        case 0x6b4c88u: goto label_6b4c88;
        case 0x6b4c9cu: goto label_6b4c9c;
        case 0x6b4cc4u: goto label_6b4cc4;
        case 0x6b4cdcu: goto label_6b4cdc;
        case 0x6b4cf0u: goto label_6b4cf0;
        case 0x6b4d10u: goto label_6b4d10;
        case 0x6b4d64u: goto label_6b4d64;
        case 0x6b4db8u: goto label_6b4db8;
        case 0x6b4dd8u: goto label_6b4dd8;
        case 0x6b4e2cu: goto label_6b4e2c;
        default: break;
    }

    ctx->pc = 0x6b4928u;

label_6b4928:
    // 0x6b4928: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6b4928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6b492c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b492cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4930: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6b4930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6b4934: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6b4934u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6b4938: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6b4938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6b493c: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x6b493cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x6b4940: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6b4940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6b4944: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x6b4944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6b4948: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6b4948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6b494c: 0x3c103254  lui         $s0, 0x3254
    ctx->pc = 0x6b494cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12884 << 16));
    // 0x6b4950: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6b4950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6b4954: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6b4954u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4958: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6b4958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6b495c: 0x36104250  ori         $s0, $s0, 0x4250
    ctx->pc = 0x6b495cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
    // 0x6b4960: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6b4960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6b4964: 0x3c113144  lui         $s1, 0x3144
    ctx->pc = 0x6b4964u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12612 << 16));
    // 0x6b4968: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6b4968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6b496c: 0x36314250  ori         $s1, $s1, 0x4250
    ctx->pc = 0x6b496cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16976);
    // 0x6b4970: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6b4970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6b4974: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b4974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4978: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b4978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b497c: 0x13a080  sll         $s4, $s3, 2
    ctx->pc = 0x6b497cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x6b4980: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6b4980u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4984: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x6b4984u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b4988: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b4988u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b498c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x6b498cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x6b4990: 0x223200a  movz        $a0, $s1, $v1
    ctx->pc = 0x6b4990u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    // 0x6b4994: 0xc1ad13e  jal         func_6B44F8
    ctx->pc = 0x6B4994u;
    SET_GPR_U32(ctx, 31, 0x6B499Cu);
    ctx->pc = 0x6B4998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4994u;
    // 0x6b4998: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B44F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B44F8u, 0x6B4994u, 0x6B499Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B499Cu;
label_6b499c:
    // 0x6b499c: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b499cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b49a0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x6b49a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b49a4: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x6b49a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x6b49a8: 0x9082002b  lbu         $v0, 0x2B($a0)
    ctx->pc = 0x6b49a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 43)));
    // 0x6b49ac: 0x5457004b  bnel        $v0, $s7, . + 4 + (0x4B << 2)
    ctx->pc = 0x6B49ACu;
    {
        const bool branch_taken_0x6b49ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x6b49ac) {
            ctx->pc = 0x6B49B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B49ACu;
            // 0x6b49b0: 0x9082002a  lbu         $v0, 0x2A($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 42)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B4ADCu;
            goto label_6b4adc;
        }
    }
    ctx->pc = 0x6B49B4u;
    // 0x6b49b4: 0xc1ad202  jal         func_6B4808
    ctx->pc = 0x6B49B4u;
    SET_GPR_U32(ctx, 31, 0x6B49BCu);
    ctx->pc = 0x6B49B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B49B4u;
    // 0x6b49b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4808u, 0x6B49B4u, 0x6B49BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B49BCu;
label_6b49bc:
    // 0x6b49bc: 0x8f84b8d8  lw          $a0, -0x4728($gp)
    ctx->pc = 0x6b49bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b49c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6b49c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b49c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6b49c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b49c8: 0x941021  addu        $v0, $a0, $s4
    ctx->pc = 0x6b49c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x6b49cc: 0x9042002a  lbu         $v0, 0x2A($v0)
    ctx->pc = 0x6b49ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x6b49d0: 0x1443002a  bne         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x6B49D0u;
    {
        const bool branch_taken_0x6b49d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B49D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B49D0u;
        // 0x6b49d4: 0x12882a  slt         $s1, $zero, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b49d0) {
            ctx->pc = 0x6B4A7Cu;
            goto label_6b4a7c;
        }
    }
    ctx->pc = 0x6B49D8u;
    // 0x6b49d8: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x6B49D8u;
    {
        const bool branch_taken_0x6b49d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B49DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B49D8u;
        // 0x6b49dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b49d8) {
            ctx->pc = 0x6B4A0Cu;
            goto label_6b4a0c;
        }
    }
    ctx->pc = 0x6B49E0u;
    // 0x6b49e0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x6b49e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b49e4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x6b49e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b49e8: 0x2442002e  addiu       $v0, $v0, 0x2E
    ctx->pc = 0x6b49e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 46));
    // 0x6b49ec: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x6b49ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_6b49f0:
    // 0x6b49f0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x6b49f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b49f4: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x6b49f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b49f8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x6b49f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x6b49fc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x6b49fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6b4a00: 0x0  nop
    ctx->pc = 0x6b4a00u;
    // NOP
    // 0x6b4a04: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6B4A04u;
    {
        const bool branch_taken_0x6b4a04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B4A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4A04u;
        // 0x6b4a08: 0x43280a  movz        $a1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4a04) {
            ctx->pc = 0x6B49F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b49f0;
        }
    }
    ctx->pc = 0x6B4A0Cu;
label_6b4a0c:
    // 0x6b4a0c: 0x18a00071  blez        $a1, . + 4 + (0x71 << 2)
    ctx->pc = 0x6B4A0Cu;
    {
        const bool branch_taken_0x6b4a0c = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x6B4A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4A0Cu;
        // 0x6b4a10: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4a0c) {
            ctx->pc = 0x6B4BD4u;
            goto label_6b4bd4;
        }
    }
    ctx->pc = 0x6B4A14u;
    // 0x6b4a14: 0xc1bbccc  jal         func_6EF330
    ctx->pc = 0x6B4A14u;
    SET_GPR_U32(ctx, 31, 0x6B4A1Cu);
    ctx->pc = 0x6B4A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4A14u;
    // 0x6b4a18: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF330u, 0x6B4A14u, 0x6B4A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4A1Cu;
label_6b4a1c:
    // 0x6b4a1c: 0x5040006d  beql        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x6B4A1Cu;
    {
        const bool branch_taken_0x6b4a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b4a1c) {
            ctx->pc = 0x6B4A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B4A1Cu;
            // 0x6b4a20: 0x24150003  addiu       $s5, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B4BD4u;
            goto label_6b4bd4;
        }
    }
    ctx->pc = 0x6B4A24u;
    // 0x6b4a24: 0x1220006b  beqz        $s1, . + 4 + (0x6B << 2)
    ctx->pc = 0x6B4A24u;
    {
        const bool branch_taken_0x6b4a24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4A24u;
        // 0x6b4a28: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4a24) {
            ctx->pc = 0x6B4BD4u;
            goto label_6b4bd4;
        }
    }
    ctx->pc = 0x6B4A2Cu;
    // 0x6b4a2c: 0x26710001  addiu       $s1, $s3, 0x1
    ctx->pc = 0x6b4a2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6b4a30: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4a34: 0x0  nop
    ctx->pc = 0x6b4a34u;
    // NOP
label_6b4a38:
    // 0x6b4a38: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6b4a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6b4a3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b4a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b4a40: 0x9044002a  lbu         $a0, 0x2A($v0)
    ctx->pc = 0x6b4a40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x6b4a44: 0x54800006  bnel        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B4A44u;
    {
        const bool branch_taken_0x6b4a44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b4a44) {
            ctx->pc = 0x6B4A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B4A44u;
            // 0x6b4a48: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B4A60u;
            goto label_6b4a60;
        }
    }
    ctx->pc = 0x6B4A4Cu;
    // 0x6b4a4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b4a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4a50: 0xc1ad24a  jal         func_6B4928
    ctx->pc = 0x6B4A50u;
    SET_GPR_U32(ctx, 31, 0x6B4A58u);
    ctx->pc = 0x6B4A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4A50u;
    // 0x6b4a54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4928u;
    goto label_6b4928;
    ctx->pc = 0x6B4A58u;
label_6b4a58:
    // 0x6b4a58: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6b4a58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4a5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6b4a5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6b4a60:
    // 0x6b4a60: 0x16a0005c  bnez        $s5, . + 4 + (0x5C << 2)
    ctx->pc = 0x6B4A60u;
    {
        const bool branch_taken_0x6b4a60 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B4A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4A60u;
        // 0x6b4a64: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4a60) {
            ctx->pc = 0x6B4BD4u;
            goto label_6b4bd4;
        }
    }
    ctx->pc = 0x6B4A68u;
    // 0x6b4a68: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x6b4a68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x6b4a6c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6B4A6Cu;
    {
        const bool branch_taken_0x6b4a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B4A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4A6Cu;
        // 0x6b4a70: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4a6c) {
            ctx->pc = 0x6B4A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b4a38;
        }
    }
    ctx->pc = 0x6B4A74u;
    // 0x6b4a74: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x6B4A74u;
    {
        const bool branch_taken_0x6b4a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4A74u;
        // 0x6b4a78: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4a74) {
            ctx->pc = 0x6B4BD8u;
            goto label_6b4bd8;
        }
    }
    ctx->pc = 0x6B4A7Cu;
label_6b4a7c:
    // 0x6b4a7c: 0x14570056  bne         $v0, $s7, . + 4 + (0x56 << 2)
    ctx->pc = 0x6B4A7Cu;
    {
        const bool branch_taken_0x6b4a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x6B4A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4A7Cu;
        // 0x6b4a80: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4a7c) {
            ctx->pc = 0x6B4BD8u;
            goto label_6b4bd8;
        }
    }
    ctx->pc = 0x6B4A84u;
    // 0x6b4a84: 0x1a400054  blez        $s2, . + 4 + (0x54 << 2)
    ctx->pc = 0x6B4A84u;
    {
        const bool branch_taken_0x6b4a84 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x6B4A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4A84u;
        // 0x6b4a88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4a84) {
            ctx->pc = 0x6B4BD8u;
            goto label_6b4bd8;
        }
    }
    ctx->pc = 0x6B4A8Cu;
    // 0x6b4a8c: 0x26710001  addiu       $s1, $s3, 0x1
    ctx->pc = 0x6b4a8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6b4a90: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6b4a90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b4a94: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b4a98:
    // 0x6b4a98: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6b4a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6b4a9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b4a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b4aa0: 0x9044002a  lbu         $a0, 0x2A($v0)
    ctx->pc = 0x6b4aa0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x6b4aa4: 0x54930006  bnel        $a0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B4AA4u;
    {
        const bool branch_taken_0x6b4aa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        if (branch_taken_0x6b4aa4) {
            ctx->pc = 0x6B4AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B4AA4u;
            // 0x6b4aa8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B4AC0u;
            goto label_6b4ac0;
        }
    }
    ctx->pc = 0x6B4AACu;
    // 0x6b4aac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b4aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4ab0: 0xc1ad24a  jal         func_6B4928
    ctx->pc = 0x6B4AB0u;
    SET_GPR_U32(ctx, 31, 0x6B4AB8u);
    ctx->pc = 0x6B4AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4AB0u;
    // 0x6b4ab4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4928u;
    goto label_6b4928;
    ctx->pc = 0x6B4AB8u;
label_6b4ab8:
    // 0x6b4ab8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6b4ab8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4abc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6b4abcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6b4ac0:
    // 0x6b4ac0: 0x16a00044  bnez        $s5, . + 4 + (0x44 << 2)
    ctx->pc = 0x6B4AC0u;
    {
        const bool branch_taken_0x6b4ac0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B4AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4AC0u;
        // 0x6b4ac4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4ac0) {
            ctx->pc = 0x6B4BD4u;
            goto label_6b4bd4;
        }
    }
    ctx->pc = 0x6B4AC8u;
    // 0x6b4ac8: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x6b4ac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x6b4acc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6B4ACCu;
    {
        const bool branch_taken_0x6b4acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B4AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4ACCu;
        // 0x6b4ad0: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4acc) {
            ctx->pc = 0x6B4A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b4a98;
        }
    }
    ctx->pc = 0x6B4AD4u;
    // 0x6b4ad4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6B4AD4u;
    {
        const bool branch_taken_0x6b4ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4AD4u;
        // 0x6b4ad8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4ad4) {
            ctx->pc = 0x6B4BD8u;
            goto label_6b4bd8;
        }
    }
    ctx->pc = 0x6B4ADCu;
label_6b4adc:
    // 0x6b4adc: 0x1457001c  bne         $v0, $s7, . + 4 + (0x1C << 2)
    ctx->pc = 0x6B4ADCu;
    {
        const bool branch_taken_0x6b4adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x6B4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4ADCu;
        // 0x6b4ae0: 0x761021  addu        $v0, $v1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4adc) {
            ctx->pc = 0x6B4B50u;
            goto label_6b4b50;
        }
    }
    ctx->pc = 0x6B4AE4u;
    // 0x6b4ae4: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x6b4ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x6b4ae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b4ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4aec: 0x90622a78  lbu         $v0, 0x2A78($v1)
    ctx->pc = 0x6b4aecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b4af0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6b4af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4af4: 0xc1ad12c  jal         func_6B44B0
    ctx->pc = 0x6B4AF4u;
    SET_GPR_U32(ctx, 31, 0x6B4AFCu);
    ctx->pc = 0x6B4AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4AF4u;
    // 0x6b4af8: 0x222200a  movz        $a0, $s1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B44B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B44B0u, 0x6B4AF4u, 0x6B4AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4AFCu;
label_6b4afc:
    // 0x6b4afc: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4b00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b4b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4b04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b4b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4b08: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x6b4b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4b0c: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x6b4b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x6b4b10: 0x90622a78  lbu         $v0, 0x2A78($v1)
    ctx->pc = 0x6b4b10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b4b14: 0xc1bbce2  jal         func_6EF388
    ctx->pc = 0x6B4B14u;
    SET_GPR_U32(ctx, 31, 0x6B4B1Cu);
    ctx->pc = 0x6B4B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4B14u;
    // 0x6b4b18: 0x222200a  movz        $a0, $s1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF388u, 0x6B4B14u, 0x6B4B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4B1Cu;
label_6b4b1c:
    // 0x6b4b1c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6b4b1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4b20: 0x16a0002d  bnez        $s5, . + 4 + (0x2D << 2)
    ctx->pc = 0x6B4B20u;
    {
        const bool branch_taken_0x6b4b20 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B4B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4B20u;
        // 0x6b4b24: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4b20) {
            ctx->pc = 0x6B4BD8u;
            goto label_6b4bd8;
        }
    }
    ctx->pc = 0x6B4B28u;
    // 0x6b4b28: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4b2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b4b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4b30: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x6b4b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x6b4b34: 0xc1ad21a  jal         func_6B4868
    ctx->pc = 0x6B4B34u;
    SET_GPR_U32(ctx, 31, 0x6B4B3Cu);
    ctx->pc = 0x6B4B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4B34u;
    // 0x6b4b38: 0xa040002a  sb          $zero, 0x2A($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4868u, 0x6B4B34u, 0x6B4B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4B3Cu;
label_6b4b3c:
    // 0x6b4b3c: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4b40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b4b40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b4b44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b4b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b4b48: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6B4B48u;
    {
        const bool branch_taken_0x6b4b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4B48u;
        // 0x6b4b4c: 0xa060052a  sb          $zero, 0x52A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1322), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4b48) {
            ctx->pc = 0x6B4BD4u;
            goto label_6b4bd4;
        }
    }
    ctx->pc = 0x6B4B50u;
label_6b4b50:
    // 0x6b4b50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b4b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4b54: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b4b54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4b58: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6b4b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4b5c: 0xc1ad12c  jal         func_6B44B0
    ctx->pc = 0x6B4B5Cu;
    SET_GPR_U32(ctx, 31, 0x6B4B64u);
    ctx->pc = 0x6B4B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4B5Cu;
    // 0x6b4b60: 0x223200a  movz        $a0, $s1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B44B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B44B0u, 0x6B4B5Cu, 0x6B4B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4B64u;
label_6b4b64:
    // 0x6b4b64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6b4b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4b68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b4b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b4b6c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4b70: 0xc1bbccc  jal         func_6EF330
    ctx->pc = 0x6B4B70u;
    SET_GPR_U32(ctx, 31, 0x6B4B78u);
    ctx->pc = 0x6B4B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4B70u;
    // 0x6b4b74: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF330u, 0x6B4B70u, 0x6B4B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4B78u;
label_6b4b78:
    // 0x6b4b78: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6B4B78u;
    {
        const bool branch_taken_0x6b4b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4B78u;
        // 0x6b4b7c: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4b78) {
            ctx->pc = 0x6B4BD0u;
            goto label_6b4bd0;
        }
    }
    ctx->pc = 0x6B4B80u;
    // 0x6b4b80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b4b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4b84: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x6b4b84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4b88: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6b4b88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4b8c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x6b4b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6b4b90: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b4b90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4b94: 0xc1bba8a  jal         func_6EEA28
    ctx->pc = 0x6B4B94u;
    SET_GPR_U32(ctx, 31, 0x6B4B9Cu);
    ctx->pc = 0x6B4B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4B94u;
    // 0x6b4b98: 0x223200a  movz        $a0, $s1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EEA28u, 0x6B4B94u, 0x6B4B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4B9Cu;
label_6b4b9c:
    // 0x6b4b9c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6b4b9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4ba0: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x6b4ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6b4ba4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B4BA4u;
    {
        const bool branch_taken_0x6b4ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4BA4u;
        // 0x6b4ba8: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4ba4) {
            ctx->pc = 0x6B4BD4u;
            goto label_6b4bd4;
        }
    }
    ctx->pc = 0x6B4BACu;
    // 0x6b4bac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b4bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4bb0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x6b4bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x6b4bb4: 0xc1ad21a  jal         func_6B4868
    ctx->pc = 0x6B4BB4u;
    SET_GPR_U32(ctx, 31, 0x6B4BBCu);
    ctx->pc = 0x6B4BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4BB4u;
    // 0x6b4bb8: 0xa057002a  sb          $s7, 0x2A($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4868u, 0x6B4BB4u, 0x6B4BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4BBCu;
label_6b4bbc:
    // 0x6b4bbc: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4bc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b4bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b4bc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b4bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b4bc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B4BC8u;
    {
        const bool branch_taken_0x6b4bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4BC8u;
        // 0x6b4bcc: 0xa077052a  sb          $s7, 0x52A($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1322), (uint8_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4bc8) {
            ctx->pc = 0x6B4BD4u;
            goto label_6b4bd4;
        }
    }
    ctx->pc = 0x6B4BD0u;
label_6b4bd0:
    // 0x6b4bd0: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x6b4bd0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6b4bd4:
    // 0x6b4bd4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6b4bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6b4bd8:
    // 0x6b4bd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b4bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b4bdc: 0x146200a3  bne         $v1, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x6B4BDCu;
    {
        const bool branch_taken_0x6b4bdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B4BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4BDCu;
        // 0x6b4be0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4bdc) {
            ctx->pc = 0x6B4E6Cu;
            goto label_6b4e6c;
        }
    }
    ctx->pc = 0x6B4BE4u;
    // 0x6b4be4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4be8: 0xc1bc2d2  jal         func_6F0B48
    ctx->pc = 0x6B4BE8u;
    SET_GPR_U32(ctx, 31, 0x6B4BF0u);
    ctx->pc = 0x6B4BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4BE8u;
    // 0x6b4bec: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0B48u, 0x6B4BE8u, 0x6B4BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4BF0u;
label_6b4bf0:
    // 0x6b4bf0: 0x16a0009e  bnez        $s5, . + 4 + (0x9E << 2)
    ctx->pc = 0x6B4BF0u;
    {
        const bool branch_taken_0x6b4bf0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4BF0u;
        // 0x6b4bf4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4bf0) {
            ctx->pc = 0x6B4E6Cu;
            goto label_6b4e6c;
        }
    }
    ctx->pc = 0x6B4BF8u;
    // 0x6b4bf8: 0xc1ad232  jal         func_6B48C8
    ctx->pc = 0x6B4BF8u;
    SET_GPR_U32(ctx, 31, 0x6B4C00u);
    ctx->pc = 0x6B4BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4BF8u;
    // 0x6b4bfc: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B48C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B48C8u, 0x6B4BF8u, 0x6B4C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4C00u;
label_6b4c00:
    // 0x6b4c00: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4c04: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x6b4c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b4c08: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6b4c08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b4c0c: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b4c0cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6b4c10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b4c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b4c14: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4c14u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4c18: 0xc4280b  movn        $a1, $a2, $a0
    ctx->pc = 0x6b4c18u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    // 0x6b4c1c: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6B4C1Cu;
    SET_GPR_U32(ctx, 31, 0x6B4C24u);
    ctx->pc = 0x6B4C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4C1Cu;
    // 0x6b4c20: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6B4C1Cu, 0x6B4C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4C24u;
label_6b4c24:
    // 0x6b4c24: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4c28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b4c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4c2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b4c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4c30: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b4c30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b4c34: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b4c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b4c38: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4c38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4c3c: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B4C3Cu;
    SET_GPR_U32(ctx, 31, 0x6B4C44u);
    ctx->pc = 0x6B4C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4C3Cu;
    // 0x6b4c40: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B4C3Cu, 0x6B4C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4C44u;
label_6b4c44:
    // 0x6b4c44: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4c48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b4c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b4c4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b4c4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4c50: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b4c50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b4c54: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b4c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b4c58: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4c58u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4c5c: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B4C5Cu;
    SET_GPR_U32(ctx, 31, 0x6B4C64u);
    ctx->pc = 0x6B4C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4C5Cu;
    // 0x6b4c60: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B4C5Cu, 0x6B4C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4C64u;
label_6b4c64:
    // 0x6b4c64: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6B4C64u;
    {
        const bool branch_taken_0x6b4c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4C64u;
        // 0x6b4c68: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4c64) {
            ctx->pc = 0x6B4C8Cu;
            goto label_6b4c8c;
        }
    }
    ctx->pc = 0x6B4C6Cu;
    // 0x6b4c6c: 0x0  nop
    ctx->pc = 0x6b4c6cu;
    // NOP
label_6b4c70:
    // 0x6b4c70: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4c74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b4c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b4c78: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b4c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b4c7c: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4c7cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4c80: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6B4C80u;
    SET_GPR_U32(ctx, 31, 0x6B4C88u);
    ctx->pc = 0x6B4C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4C80u;
    // 0x6b4c84: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6B4C80u, 0x6B4C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4C88u;
label_6b4c88:
    // 0x6b4c88: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b4c8c:
    // 0x6b4c8c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b4c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b4c90: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4c90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4c94: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6B4C94u;
    SET_GPR_U32(ctx, 31, 0x6B4C9Cu);
    ctx->pc = 0x6B4C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4C94u;
    // 0x6b4c98: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6B4C94u, 0x6B4C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4C9Cu;
label_6b4c9c:
    // 0x6b4c9c: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B4C9Cu;
    {
        const bool branch_taken_0x6b4c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4C9Cu;
        // 0x6b4ca0: 0x8f85b8d8  lw          $a1, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4c9c) {
            ctx->pc = 0x6B4C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b4c70;
        }
    }
    ctx->pc = 0x6B4CA4u;
    // 0x6b4ca4: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b4ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6b4ca8: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b4ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b4cac: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x6b4cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x6b4cb0: 0x36102a14  ori         $s0, $s0, 0x2A14
    ctx->pc = 0x6b4cb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)10772);
    // 0x6b4cb4: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4cb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4cb8: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x6b4cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x6b4cbc: 0xc16b082  jal         func_5AC208
    ctx->pc = 0x6B4CBCu;
    SET_GPR_U32(ctx, 31, 0x6B4CC4u);
    ctx->pc = 0x6B4CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4CBCu;
    // 0x6b4cc0: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC208u, 0x6B4CBCu, 0x6B4CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4CC4u;
label_6b4cc4:
    // 0x6b4cc4: 0x8f85b8d8  lw          $a1, -0x4728($gp)
    ctx->pc = 0x6b4cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4cc8: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x6b4cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x6b4ccc: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4cccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4cd0: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x6b4cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x6b4cd4: 0xc16b082  jal         func_5AC208
    ctx->pc = 0x6B4CD4u;
    SET_GPR_U32(ctx, 31, 0x6B4CDCu);
    ctx->pc = 0x6B4CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4CD4u;
    // 0x6b4cd8: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC208u, 0x6B4CD4u, 0x6B4CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4CDCu;
label_6b4cdc:
    // 0x6b4cdc: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4ce0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b4ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b4ce4: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4ce4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4ce8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6B4CE8u;
    SET_GPR_U32(ctx, 31, 0x6B4CF0u);
    ctx->pc = 0x6B4CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4CE8u;
    // 0x6b4cec: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6B4CE8u, 0x6B4CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4CF0u;
label_6b4cf0:
    // 0x6b4cf0: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4cf4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6b4cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4cf8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x6b4cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x6b4cfc: 0x24644e40  addiu       $a0, $v1, 0x4E40
    ctx->pc = 0x6b4cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 20032));
    // 0x6b4d00: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x6b4d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x6b4d04: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6b4d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6b4d08: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6B4D08u;
    {
        const bool branch_taken_0x6b4d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4D08u;
        // 0x6b4d0c: 0x24636400  addiu       $v1, $v1, 0x6400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4d08) {
            ctx->pc = 0x6B4D64u;
            goto label_6b4d64;
        }
    }
    ctx->pc = 0x6B4D10u;
label_6b4d10:
    // 0x6b4d10: 0x68870007  ldl         $a3, 0x7($a0)
    ctx->pc = 0x6b4d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b4d14: 0x6c870000  ldr         $a3, 0x0($a0)
    ctx->pc = 0x6b4d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b4d18: 0x6888000f  ldl         $t0, 0xF($a0)
    ctx->pc = 0x6b4d18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b4d1c: 0x6c880008  ldr         $t0, 0x8($a0)
    ctx->pc = 0x6b4d1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b4d20: 0x68820017  ldl         $v0, 0x17($a0)
    ctx->pc = 0x6b4d20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b4d24: 0x6c820010  ldr         $v0, 0x10($a0)
    ctx->pc = 0x6b4d24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b4d28: 0x6886001f  ldl         $a2, 0x1F($a0)
    ctx->pc = 0x6b4d28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b4d2c: 0x6c860018  ldr         $a2, 0x18($a0)
    ctx->pc = 0x6b4d2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b4d30: 0xb0a70007  sdl         $a3, 0x7($a1)
    ctx->pc = 0x6b4d30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4d34: 0xb4a70000  sdr         $a3, 0x0($a1)
    ctx->pc = 0x6b4d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4d38: 0xb0a8000f  sdl         $t0, 0xF($a1)
    ctx->pc = 0x6b4d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4d3c: 0xb4a80008  sdr         $t0, 0x8($a1)
    ctx->pc = 0x6b4d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4d40: 0xb0a20017  sdl         $v0, 0x17($a1)
    ctx->pc = 0x6b4d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4d44: 0xb4a20010  sdr         $v0, 0x10($a1)
    ctx->pc = 0x6b4d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4d48: 0xb0a6001f  sdl         $a2, 0x1F($a1)
    ctx->pc = 0x6b4d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4d4c: 0xb4a60018  sdr         $a2, 0x18($a1)
    ctx->pc = 0x6b4d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4d50: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6b4d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6b4d54: 0x1483ffee  bne         $a0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6B4D54u;
    {
        const bool branch_taken_0x6b4d54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B4D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4D54u;
        // 0x6b4d58: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4d54) {
            ctx->pc = 0x6B4D10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b4d10;
        }
    }
    ctx->pc = 0x6B4D5Cu;
    // 0x6b4d5c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B4D5Cu;
    {
        const bool branch_taken_0x6b4d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b4d5c) {
            ctx->pc = 0x6B4D90u;
            goto label_6b4d90;
        }
    }
    ctx->pc = 0x6B4D64u;
label_6b4d64:
    // 0x6b4d64: 0xdc870000  ld          $a3, 0x0($a0)
    ctx->pc = 0x6b4d64u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b4d68: 0xdc880008  ld          $t0, 0x8($a0)
    ctx->pc = 0x6b4d68u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6b4d6c: 0xdc820010  ld          $v0, 0x10($a0)
    ctx->pc = 0x6b4d6cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6b4d70: 0xdc860018  ld          $a2, 0x18($a0)
    ctx->pc = 0x6b4d70u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x6b4d74: 0xfca70000  sd          $a3, 0x0($a1)
    ctx->pc = 0x6b4d74u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 7));
    // 0x6b4d78: 0xfca80008  sd          $t0, 0x8($a1)
    ctx->pc = 0x6b4d78u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 8));
    // 0x6b4d7c: 0xfca20010  sd          $v0, 0x10($a1)
    ctx->pc = 0x6b4d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 2));
    // 0x6b4d80: 0xfca60018  sd          $a2, 0x18($a1)
    ctx->pc = 0x6b4d80u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 6));
    // 0x6b4d84: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6b4d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6b4d88: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B4D88u;
    {
        const bool branch_taken_0x6b4d88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B4D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4D88u;
        // 0x6b4d8c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4d88) {
            ctx->pc = 0x6B4D64u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b4d64;
        }
    }
    ctx->pc = 0x6B4D90u;
label_6b4d90:
    // 0x6b4d90: 0x68870007  ldl         $a3, 0x7($a0)
    ctx->pc = 0x6b4d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b4d94: 0x6c870000  ldr         $a3, 0x0($a0)
    ctx->pc = 0x6b4d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b4d98: 0xb0a70007  sdl         $a3, 0x7($a1)
    ctx->pc = 0x6b4d98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4d9c: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b4d9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b4da0: 0xb4a70000  sdr         $a3, 0x0($a1)
    ctx->pc = 0x6b4da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4da4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4da8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b4da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b4dac: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b4dacu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4db0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6B4DB0u;
    SET_GPR_U32(ctx, 31, 0x6B4DB8u);
    ctx->pc = 0x6B4DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4DB0u;
    // 0x6b4db4: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6B4DB0u, 0x6B4DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4DB8u;
label_6b4db8:
    // 0x6b4db8: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4dbc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6b4dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4dc0: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6b4dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6b4dc4: 0x24644e40  addiu       $a0, $v1, 0x4E40
    ctx->pc = 0x6b4dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 20032));
    // 0x6b4dc8: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x6b4dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x6b4dcc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6b4dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6b4dd0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6B4DD0u;
    {
        const bool branch_taken_0x6b4dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4DD0u;
        // 0x6b4dd4: 0x24636400  addiu       $v1, $v1, 0x6400 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4dd0) {
            ctx->pc = 0x6B4E2Cu;
            goto label_6b4e2c;
        }
    }
    ctx->pc = 0x6B4DD8u;
label_6b4dd8:
    // 0x6b4dd8: 0x68860007  ldl         $a2, 0x7($a0)
    ctx->pc = 0x6b4dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6b4ddc: 0x6c860000  ldr         $a2, 0x0($a0)
    ctx->pc = 0x6b4ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6b4de0: 0x6887000f  ldl         $a3, 0xF($a0)
    ctx->pc = 0x6b4de0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b4de4: 0x6c870008  ldr         $a3, 0x8($a0)
    ctx->pc = 0x6b4de4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b4de8: 0x68880017  ldl         $t0, 0x17($a0)
    ctx->pc = 0x6b4de8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b4dec: 0x6c880010  ldr         $t0, 0x10($a0)
    ctx->pc = 0x6b4decu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b4df0: 0x6882001f  ldl         $v0, 0x1F($a0)
    ctx->pc = 0x6b4df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b4df4: 0x6c820018  ldr         $v0, 0x18($a0)
    ctx->pc = 0x6b4df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b4df8: 0xb0a60007  sdl         $a2, 0x7($a1)
    ctx->pc = 0x6b4df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4dfc: 0xb4a60000  sdr         $a2, 0x0($a1)
    ctx->pc = 0x6b4dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4e00: 0xb0a7000f  sdl         $a3, 0xF($a1)
    ctx->pc = 0x6b4e00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4e04: 0xb4a70008  sdr         $a3, 0x8($a1)
    ctx->pc = 0x6b4e04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4e08: 0xb0a80017  sdl         $t0, 0x17($a1)
    ctx->pc = 0x6b4e08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4e0c: 0xb4a80010  sdr         $t0, 0x10($a1)
    ctx->pc = 0x6b4e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4e10: 0xb0a2001f  sdl         $v0, 0x1F($a1)
    ctx->pc = 0x6b4e10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4e14: 0xb4a20018  sdr         $v0, 0x18($a1)
    ctx->pc = 0x6b4e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4e18: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6b4e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6b4e1c: 0x1483ffee  bne         $a0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6B4E1Cu;
    {
        const bool branch_taken_0x6b4e1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B4E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4E1Cu;
        // 0x6b4e20: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4e1c) {
            ctx->pc = 0x6B4DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b4dd8;
        }
    }
    ctx->pc = 0x6B4E24u;
    // 0x6b4e24: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B4E24u;
    {
        const bool branch_taken_0x6b4e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b4e24) {
            ctx->pc = 0x6B4E58u;
            goto label_6b4e58;
        }
    }
    ctx->pc = 0x6B4E2Cu;
label_6b4e2c:
    // 0x6b4e2c: 0xdc860000  ld          $a2, 0x0($a0)
    ctx->pc = 0x6b4e2cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b4e30: 0xdc870008  ld          $a3, 0x8($a0)
    ctx->pc = 0x6b4e30u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6b4e34: 0xdc880010  ld          $t0, 0x10($a0)
    ctx->pc = 0x6b4e34u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6b4e38: 0xdc820018  ld          $v0, 0x18($a0)
    ctx->pc = 0x6b4e38u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x6b4e3c: 0xfca60000  sd          $a2, 0x0($a1)
    ctx->pc = 0x6b4e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 6));
    // 0x6b4e40: 0xfca70008  sd          $a3, 0x8($a1)
    ctx->pc = 0x6b4e40u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 7));
    // 0x6b4e44: 0xfca80010  sd          $t0, 0x10($a1)
    ctx->pc = 0x6b4e44u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 8));
    // 0x6b4e48: 0xfca20018  sd          $v0, 0x18($a1)
    ctx->pc = 0x6b4e48u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 2));
    // 0x6b4e4c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6b4e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6b4e50: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B4E50u;
    {
        const bool branch_taken_0x6b4e50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B4E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4E50u;
        // 0x6b4e54: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4e50) {
            ctx->pc = 0x6B4E2Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b4e2c;
        }
    }
    ctx->pc = 0x6B4E58u;
label_6b4e58:
    // 0x6b4e58: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x6b4e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b4e5c: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x6b4e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b4e60: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x6b4e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4e64: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x6b4e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b4e68: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x6b4e68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6b4e6c:
    // 0x6b4e6c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6b4e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6b4e70: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6b4e70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b4e74: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6b4e74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b4e78: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6b4e78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b4e7c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6b4e7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b4e80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6b4e80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b4e84: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6b4e84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b4e88: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6b4e88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b4e8c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6b4e8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b4e90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b4e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b4e94: 0x3e00008  jr          $ra
    ctx->pc = 0x6B4E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4E94u;
        // 0x6b4e98: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B4E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B4E9Cu;
    // 0x6b4e9c: 0x0  nop
    ctx->pc = 0x6b4e9cu;
    // NOP
}
