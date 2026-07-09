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

// Function: sub_006D62D8
// Address: 0x6d62d8 - 0x6d6420
void sub_006D62D8_0x6d62d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D62D8_0x6d62d8");
#endif

    switch (ctx->pc) {
        case 0x6d630cu: goto label_6d630c;
        case 0x6d6318u: goto label_6d6318;
        case 0x6d6320u: goto label_6d6320;
        case 0x6d6338u: goto label_6d6338;
        case 0x6d6348u: goto label_6d6348;
        case 0x6d637cu: goto label_6d637c;
        case 0x6d638cu: goto label_6d638c;
        case 0x6d63b0u: goto label_6d63b0;
        case 0x6d63c0u: goto label_6d63c0;
        case 0x6d63d0u: goto label_6d63d0;
        case 0x6d63e0u: goto label_6d63e0;
        case 0x6d63e8u: goto label_6d63e8;
        case 0x6d63f8u: goto label_6d63f8;
        default: break;
    }

    ctx->pc = 0x6d62d8u;

    // 0x6d62d8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x6d62d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x6d62dc: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x6d62dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x6d62e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6d62e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d62e4: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x6d62e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x6d62e8: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x6d62e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x6d62ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6d62ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d62f0: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d62f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d62f4: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x6d62f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x6d62f8: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x6d62f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x6d62fc: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x6d62fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x6d6300: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x6d6300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x6d6304: 0xc16b402  jal         func_5AD008
    ctx->pc = 0x6D6304u;
    SET_GPR_U32(ctx, 31, 0x6D630Cu);
    ctx->pc = 0x6D6308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6304u;
    // 0x6d6308: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD008u, 0x6D6304u, 0x6D630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D630Cu;
label_6d630c:
    // 0x6d630c: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d630cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6310: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x6D6310u;
    SET_GPR_U32(ctx, 31, 0x6D6318u);
    ctx->pc = 0x6D6314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6310u;
    // 0x6d6314: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x6D6310u, 0x6D6318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6318u;
label_6d6318:
    // 0x6d6318: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D6318u;
    SET_GPR_U32(ctx, 31, 0x6D6320u);
    ctx->pc = 0x6D631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6318u;
    // 0x6d631c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D6318u, 0x6D6320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6320u;
label_6d6320:
    // 0x6d6320: 0x8f86c164  lw          $a2, -0x3E9C($gp)
    ctx->pc = 0x6d6320u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951268)));
    // 0x6d6324: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6d6324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6328: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x6d6328u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6d632c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6d632cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6330: 0xc1bce66  jal         func_6F3998
    ctx->pc = 0x6D6330u;
    SET_GPR_U32(ctx, 31, 0x6D6338u);
    ctx->pc = 0x6D6334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6330u;
    // 0x6d6334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3998u, 0x6D6330u, 0x6D6338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6338u;
label_6d6338:
    // 0x6d6338: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6338u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d633c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d633cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d6340: 0xc16b402  jal         func_5AD008
    ctx->pc = 0x6D6340u;
    SET_GPR_U32(ctx, 31, 0x6D6348u);
    ctx->pc = 0x6D6344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6340u;
    // 0x6d6344: 0x2610a6d0  addiu       $s0, $s0, -0x5930 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD008u, 0x6D6340u, 0x6D6348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6348u;
label_6d6348:
    // 0x6d6348: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6d6348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6d634c: 0x27a80004  addiu       $t0, $sp, 0x4
    ctx->pc = 0x6d634cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x6d6350: 0x2238818  mult        $s1, $s1, $v1
    ctx->pc = 0x6d6350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x6d6354: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d6354u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6358: 0x27b40050  addiu       $s4, $sp, 0x50
    ctx->pc = 0x6d6358u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6d635c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d635cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6360: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x6d6360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6364: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d6364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6368: 0x1114021  addu        $t0, $t0, $s1
    ctx->pc = 0x6d6368u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 17)));
    // 0x6d636c: 0x3b11021  addu        $v0, $sp, $s1
    ctx->pc = 0x6d636cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 17)));
    // 0x6d6370: 0x8d090000  lw          $t1, 0x0($t0)
    ctx->pc = 0x6d6370u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6d6374: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D6374u;
    SET_GPR_U32(ctx, 31, 0x6D637Cu);
    ctx->pc = 0x6D6378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6374u;
    // 0x6d6378: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D6374u, 0x6D637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D637Cu;
label_6d637c:
    // 0x6d637c: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d637cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6380: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d6380u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d6384: 0xc16b402  jal         func_5AD008
    ctx->pc = 0x6D6384u;
    SET_GPR_U32(ctx, 31, 0x6D638Cu);
    ctx->pc = 0x6D6388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6384u;
    // 0x6d6388: 0x2610a718  addiu       $s0, $s0, -0x58E8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD008u, 0x6D6384u, 0x6D638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D638Cu;
label_6d638c:
    // 0x6d638c: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x6d638cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6d6390: 0x27b50090  addiu       $s5, $sp, 0x90
    ctx->pc = 0x6d6390u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6d6394: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x6d6394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x6d6398: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x6d6398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d639c: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x6d639cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d63a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d63a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d63a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d63a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d63a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D63A8u;
    SET_GPR_U32(ctx, 31, 0x6D63B0u);
    ctx->pc = 0x6D63ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D63A8u;
    // 0x6d63ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D63A8u, 0x6D63B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D63B0u;
label_6d63b0:
    // 0x6d63b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6d63b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d63b4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6d63b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d63b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D63B8u;
    SET_GPR_U32(ctx, 31, 0x6D63C0u);
    ctx->pc = 0x6D63BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D63B8u;
    // 0x6d63bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D63B8u, 0x6D63C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D63C0u;
label_6d63c0:
    // 0x6d63c0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6d63c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6d63c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d63c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d63c8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6D63C8u;
    SET_GPR_U32(ctx, 31, 0x6D63D0u);
    ctx->pc = 0x6D63CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D63C8u;
    // 0x6d63cc: 0x26109900  addiu       $s0, $s0, -0x6700 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6D63C8u, 0x6D63D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D63D0u;
label_6d63d0:
    // 0x6d63d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d63d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d63d4: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x6d63d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x6d63d8: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x6D63D8u;
    SET_GPR_U32(ctx, 31, 0x6D63E0u);
    ctx->pc = 0x6D63DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D63D8u;
    // 0x6d63dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6D63D8u, 0x6D63E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D63E0u;
label_6d63e0:
    // 0x6d63e0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6D63E0u;
    SET_GPR_U32(ctx, 31, 0x6D63E8u);
    ctx->pc = 0x6D63E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D63E0u;
    // 0x6d63e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6D63E0u, 0x6D63E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D63E8u;
label_6d63e8:
    // 0x6d63e8: 0x2623023  subu        $a2, $s3, $v0
    ctx->pc = 0x6d63e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x6d63ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d63ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d63f0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x6D63F0u;
    SET_GPR_U32(ctx, 31, 0x6D63F8u);
    ctx->pc = 0x6D63F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D63F0u;
    // 0x6d63f4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6D63F0u, 0x6D63F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D63F8u;
label_6d63f8:
    // 0x6d63f8: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x6d63f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6d63fc: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x6d63fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6d6400: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x6d6400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6d6404: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x6d6404u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6d6408: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x6d6408u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6d640c: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x6d640cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6d6410: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x6d6410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d6414: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6414u;
        // 0x6d6418: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D641Cu;
    // 0x6d641c: 0x0  nop
    ctx->pc = 0x6d641cu;
    // NOP
}
