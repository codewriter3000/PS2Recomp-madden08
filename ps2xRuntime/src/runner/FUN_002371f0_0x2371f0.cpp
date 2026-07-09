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

// Function: FUN_002371f0
// Address: 0x2371f0 - 0x237340
void FUN_002371f0_0x2371f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002371f0_0x2371f0");
#endif

    switch (ctx->pc) {
        case 0x237228u: goto label_237228;
        case 0x237230u: goto label_237230;
        case 0x23723cu: goto label_23723c;
        case 0x237248u: goto label_237248;
        case 0x237268u: goto label_237268;
        case 0x237280u: goto label_237280;
        case 0x237290u: goto label_237290;
        case 0x2372a4u: goto label_2372a4;
        case 0x2372c4u: goto label_2372c4;
        case 0x2372d8u: goto label_2372d8;
        case 0x2372e0u: goto label_2372e0;
        default: break;
    }

    ctx->pc = 0x2371f0u;

    // 0x2371f0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2371f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2371f4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2371f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x2371f8: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x2371f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x2371fc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2371fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237200: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x237200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x237204: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x237204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x237208: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x237208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x23720c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x23720cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x237210: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x237210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x237214: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x237214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x237218: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x237218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x23721c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x23721cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x237220: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x237220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237224: 0x0  nop
    ctx->pc = 0x237224u;
    // NOP
label_237228:
    // 0x237228: 0xc11c358  jal         func_470D60
    ctx->pc = 0x237228u;
    SET_GPR_U32(ctx, 31, 0x237230u);
    ctx->pc = 0x23722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237228u;
    // 0x23722c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D60u, 0x237228u, 0x237230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237230u;
label_237230:
    // 0x237230: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x237230u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237234: 0xc11c358  jal         func_470D60
    ctx->pc = 0x237234u;
    SET_GPR_U32(ctx, 31, 0x23723Cu);
    ctx->pc = 0x237238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237234u;
    // 0x237238: 0x3aa40001  xori        $a0, $s5, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D60u, 0x237234u, 0x23723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23723Cu;
label_23723c:
    // 0x23723c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x23723cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237240: 0xc11c402  jal         func_471008
    ctx->pc = 0x237240u;
    SET_GPR_U32(ctx, 31, 0x237248u);
    ctx->pc = 0x237244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237240u;
    // 0x237244: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471008u, 0x237240u, 0x237248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237248u;
label_237248:
    // 0x237248: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x237248u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23724c: 0x1280002b  beqz        $s4, . + 4 + (0x2B << 2)
    ctx->pc = 0x23724Cu;
    {
        const bool branch_taken_0x23724c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x237250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23724Cu;
        // 0x237250: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23724c) {
            ctx->pc = 0x2372FCu;
            goto label_2372fc;
        }
    }
    ctx->pc = 0x237254u;
    // 0x237254: 0x15be00  sll         $s7, $s5, 24
    ctx->pc = 0x237254u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 21), 24));
    // 0x237258: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x237258u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23725c: 0x3c1e0015  lui         $fp, 0x15
    ctx->pc = 0x23725cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)21 << 16));
    // 0x237260: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x237260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x237264: 0x0  nop
    ctx->pc = 0x237264u;
    // NOP
label_237268:
    // 0x237268: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x237268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x23726c: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x23726cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x237270: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x237270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x237274: 0x172603  sra         $a0, $s7, 24
    ctx->pc = 0x237274u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 23), 24));
    // 0x237278: 0xc11c448  jal         func_471120
    ctx->pc = 0x237278u;
    SET_GPR_U32(ctx, 31, 0x237280u);
    ctx->pc = 0x23727Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237278u;
    // 0x23727c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471120u, 0x237278u, 0x237280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237280u;
label_237280:
    // 0x237280: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x237280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x237284: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x237284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237288: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x237288u;
    SET_GPR_U32(ctx, 31, 0x237290u);
    ctx->pc = 0x23728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237288u;
    // 0x23728c: 0x8fa60064  lw          $a2, 0x64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x237288u, 0x237290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237290u;
label_237290:
    // 0x237290: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x237290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x237294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x237294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237298: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x237298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x23729c: 0xc11c416  jal         func_471058
    ctx->pc = 0x23729Cu;
    SET_GPR_U32(ctx, 31, 0x2372A4u);
    ctx->pc = 0x2372A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23729Cu;
    // 0x2372a0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471058u, 0x23729Cu, 0x2372A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372A4u;
label_2372a4:
    // 0x2372a4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2372a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2372a8: 0x2e100010  sltiu       $s0, $s0, 0x10
    ctx->pc = 0x2372a8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2372ac: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x2372ACu;
    {
        const bool branch_taken_0x2372ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2372B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372ACu;
        // 0x2372b0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2372ac) {
            ctx->pc = 0x2372E8u;
            goto label_2372e8;
        }
    }
    ctx->pc = 0x2372B4u;
    // 0x2372b4: 0xa3a00050  sb          $zero, 0x50($sp)
    ctx->pc = 0x2372b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x2372b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2372b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2372bc: 0xc193e20  jal         func_64F880
    ctx->pc = 0x2372BCu;
    SET_GPR_U32(ctx, 31, 0x2372C4u);
    ctx->pc = 0x2372C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372BCu;
    // 0x2372c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F880u, 0x2372BCu, 0x2372C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372C4u;
label_2372c4:
    // 0x2372c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2372c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2372c8: 0x27c59a20  addiu       $a1, $fp, -0x65E0
    ctx->pc = 0x2372c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294941216));
    // 0x2372cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2372ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2372d0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2372D0u;
    SET_GPR_U32(ctx, 31, 0x2372D8u);
    ctx->pc = 0x2372D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372D0u;
    // 0x2372d4: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2372D0u, 0x2372D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372D8u;
label_2372d8:
    // 0x2372d8: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x2372D8u;
    SET_GPR_U32(ctx, 31, 0x2372E0u);
    ctx->pc = 0x2372DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2372D8u;
    // 0x2372dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x2372D8u, 0x2372E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2372E0u;
label_2372e0:
    // 0x2372e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2372E0u;
    {
        const bool branch_taken_0x2372e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2372E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372E0u;
        // 0x2372e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2372e0) {
            ctx->pc = 0x237310u;
            goto label_237310;
        }
    }
    ctx->pc = 0x2372E8u;
label_2372e8:
    // 0x2372e8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2372e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2372ec: 0x234182b  sltu        $v1, $s1, $s4
    ctx->pc = 0x2372ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2372f0: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2372F0u;
    {
        const bool branch_taken_0x2372f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2372F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372F0u;
        // 0x2372f4: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2372f0) {
            ctx->pc = 0x237268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_237268;
        }
    }
    ctx->pc = 0x2372F8u;
    // 0x2372f8: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x2372f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_2372fc:
    // 0x2372fc: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x2372fcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x237300: 0x2ea30002  sltiu       $v1, $s5, 0x2
    ctx->pc = 0x237300u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x237304: 0x1460ffc8  bnez        $v1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x237304u;
    {
        const bool branch_taken_0x237304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x237308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237304u;
        // 0x237308: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237304) {
            ctx->pc = 0x237228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_237228;
        }
    }
    ctx->pc = 0x23730Cu;
    // 0x23730c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23730cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_237310:
    // 0x237310: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x237310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x237314: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x237314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x237318: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x237318u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x23731c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x23731cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x237320: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x237320u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x237324: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x237324u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x237328: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x237328u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23732c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x23732cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x237330: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x237330u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x237334: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x237334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x237338: 0x3e00008  jr          $ra
    ctx->pc = 0x237338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237338u;
        // 0x23733c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237340u;
}
