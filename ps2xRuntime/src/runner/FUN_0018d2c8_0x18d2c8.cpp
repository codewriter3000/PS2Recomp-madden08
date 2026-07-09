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

// Function: FUN_0018d2c8
// Address: 0x18d2c8 - 0x18d420
void FUN_0018d2c8_0x18d2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018d2c8_0x18d2c8");
#endif

    switch (ctx->pc) {
        case 0x18d2f8u: goto label_18d2f8;
        case 0x18d388u: goto label_18d388;
        case 0x18d3dcu: goto label_18d3dc;
        default: break;
    }

    ctx->pc = 0x18d2c8u;

    // 0x18d2c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18d2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18d2cc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x18d2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x18d2d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18d2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18d2d4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x18d2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x18d2d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18d2d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d2dc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x18d2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x18d2e0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x18d2e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d2e4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x18d2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x18d2e8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x18d2e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d2ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18d2f0: 0xc063466  jal         func_18D198
    ctx->pc = 0x18D2F0u;
    SET_GPR_U32(ctx, 31, 0x18D2F8u);
    ctx->pc = 0x18D2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D2F0u;
    // 0x18d2f4: 0x92640023  lbu         $a0, 0x23($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D198u, 0x18D2F0u, 0x18D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D2F8u;
label_18d2f8:
    // 0x18d2f8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x18d2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x18d2fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18d2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x18d300: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x18d300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18d304: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x18d304u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x18d308: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x18d308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x18d30c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x18d30cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18d310: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18D310u;
    {
        const bool branch_taken_0x18d310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D310u;
        // 0x18d314: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d310) {
            ctx->pc = 0x18D338u;
            goto label_18d338;
        }
    }
    ctx->pc = 0x18D318u;
    // 0x18d318: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x18d318u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18d31c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x18d31cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x18d320: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18d320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18d324: 0x92650021  lbu         $a1, 0x21($s3)
    ctx->pc = 0x18d324u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 33)));
    // 0x18d328: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18d328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x18d32c: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x18d32cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x18d330: 0x9203fffe  lbu         $v1, -0x2($s0)
    ctx->pc = 0x18d330u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967294)));
    // 0x18d334: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x18d334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_18d338:
    // 0x18d338: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x18D338u;
    {
        const bool branch_taken_0x18d338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D338u;
        // 0x18d33c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d338) {
            ctx->pc = 0x18D404u;
            goto label_18d404;
        }
    }
    ctx->pc = 0x18D340u;
    // 0x18d340: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x18d340u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18d344: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x18d344u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x18d348: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x18d348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x18d34c: 0x44080  sll         $t0, $a0, 2
    ctx->pc = 0x18d34cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x18d350: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x18d350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x18d354: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x18d354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x18d358: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x18D358u;
    {
        const bool branch_taken_0x18d358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D358u;
        // 0x18d35c: 0xa88021  addu        $s0, $a1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d358) {
            ctx->pc = 0x18D3ACu;
            goto label_18d3ac;
        }
    }
    ctx->pc = 0x18D360u;
    // 0x18d360: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x18d360u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x18d364: 0x92630021  lbu         $v1, 0x21($s3)
    ctx->pc = 0x18d364u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 33)));
    // 0x18d368: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x18d368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x18d36c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x18D36Cu;
    {
        const bool branch_taken_0x18d36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d36c) {
            ctx->pc = 0x18D370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D36Cu;
            // 0x18d370: 0xc43023  subu        $a2, $a2, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D3B0u;
            goto label_18d3b0;
        }
    }
    ctx->pc = 0x18D374u;
    // 0x18d374: 0x25020002  addiu       $v0, $t0, 0x2
    ctx->pc = 0x18d374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x18d378: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x18d378u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d37c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x18d37cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d380: 0x472821  addu        $a1, $v0, $a3
    ctx->pc = 0x18d380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x18d384: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x18d384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_18d388:
    // 0x18d388: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x18d388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x18d38c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x18d38cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x18d390: 0x86182b  sltu        $v1, $a0, $a2
    ctx->pc = 0x18d390u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x18d394: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D394u;
    {
        const bool branch_taken_0x18d394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D394u;
        // 0x18d398: 0xe28021  addu        $s0, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d394) {
            ctx->pc = 0x18D3ACu;
            goto label_18d3ac;
        }
    }
    ctx->pc = 0x18D39Cu;
    // 0x18d39c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x18d39cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18d3a0: 0x48102b  sltu        $v0, $v0, $t0
    ctx->pc = 0x18d3a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x18d3a4: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18D3A4u;
    {
        const bool branch_taken_0x18d3a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d3a4) {
            ctx->pc = 0x18D3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D3A4u;
            // 0x18d3a8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18d388;
        }
    }
    ctx->pc = 0x18D3ACu;
label_18d3ac:
    // 0x18d3ac: 0xc43023  subu        $a2, $a2, $a0
    ctx->pc = 0x18d3acu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_18d3b0:
    // 0x18d3b0: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x18D3B0u;
    {
        const bool branch_taken_0x18d3b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3B0u;
        // 0x18d3b4: 0x24c4ffff  addiu       $a0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d3b0) {
            ctx->pc = 0x18D3DCu;
            goto label_18d3dc;
        }
    }
    ctx->pc = 0x18D3B8u;
    // 0x18d3b8: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x18d3b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x18d3bc: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x18d3bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x18d3c0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x18d3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x18d3c4: 0x82300a  movz        $a2, $a0, $v0
    ctx->pc = 0x18d3c4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x18d3c8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D3C8u;
    {
        const bool branch_taken_0x18d3c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3C8u;
        // 0x18d3cc: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d3c8) {
            ctx->pc = 0x18D3DCu;
            goto label_18d3dc;
        }
    }
    ctx->pc = 0x18D3D0u;
    // 0x18d3d0: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x18d3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x18d3d4: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x18D3D4u;
    SET_GPR_U32(ctx, 31, 0x18D3DCu);
    ctx->pc = 0x18D3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D3D4u;
    // 0x18d3d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x18D3D4u, 0x18D3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D3DCu;
label_18d3dc:
    // 0x18d3dc: 0xa6140000  sh          $s4, 0x0($s0)
    ctx->pc = 0x18d3dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x18d3e0: 0x92620021  lbu         $v0, 0x21($s3)
    ctx->pc = 0x18d3e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 33)));
    // 0x18d3e4: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x18d3e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x18d3e8: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x18d3e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x18d3ec: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x18d3ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x18d3f0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x18d3f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x18d3f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18D3F4u;
    {
        const bool branch_taken_0x18d3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D3F4u;
        // 0x18d3f8: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d3f4) {
            ctx->pc = 0x18D400u;
            goto label_18d400;
        }
    }
    ctx->pc = 0x18D3FCu;
    // 0x18d3fc: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x18d3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
label_18d400:
    // 0x18d400: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x18d400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_18d404:
    // 0x18d404: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x18d404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d408: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18d408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d40c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x18d40cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d410: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x18d410u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d418: 0x3e00008  jr          $ra
    ctx->pc = 0x18D418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D418u;
        // 0x18d41c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D420u;
}
