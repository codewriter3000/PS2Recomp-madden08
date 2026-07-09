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

// Function: sub_0026D738
// Address: 0x26d738 - 0x26d970
void sub_0026D738_0x26d738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D738_0x26d738");
#endif

    switch (ctx->pc) {
        case 0x26d788u: goto label_26d788;
        case 0x26d7b0u: goto label_26d7b0;
        case 0x26d7c4u: goto label_26d7c4;
        case 0x26d7d8u: goto label_26d7d8;
        case 0x26d7e8u: goto label_26d7e8;
        case 0x26d7fcu: goto label_26d7fc;
        case 0x26d81cu: goto label_26d81c;
        case 0x26d834u: goto label_26d834;
        case 0x26d84cu: goto label_26d84c;
        case 0x26d854u: goto label_26d854;
        case 0x26d88cu: goto label_26d88c;
        case 0x26d8c4u: goto label_26d8c4;
        case 0x26d8fcu: goto label_26d8fc;
        case 0x26d934u: goto label_26d934;
        case 0x26d93cu: goto label_26d93c;
        default: break;
    }

    ctx->pc = 0x26d738u;

    // 0x26d738: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x26d738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x26d73c: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x26d73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x26d740: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x26d740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x26d744: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26d744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d748: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x26d748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x26d74c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x26d74cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d750: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x26d750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x26d754: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x26d754u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d758: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x26d758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x26d75c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x26d75cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d760: 0xafaa00c4  sw          $t2, 0xC4($sp)
    ctx->pc = 0x26d760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 10));
    // 0x26d764: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x26d764u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d768: 0xafa900c0  sw          $t1, 0xC0($sp)
    ctx->pc = 0x26d768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 9));
    // 0x26d76c: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x26d76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x26d770: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x26d770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x26d774: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x26d774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x26d778: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x26d778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x26d77c: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x26d77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x26d780: 0xc19471a  jal         func_651C68
    ctx->pc = 0x26D780u;
    SET_GPR_U32(ctx, 31, 0x26D788u);
    ctx->pc = 0x26D784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D780u;
    // 0x26d784: 0xafab00c8  sw          $t3, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x26D780u, 0x26D788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D788u;
label_26d788:
    // 0x26d788: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x26d788u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x26d78c: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x26d78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x26d790: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x26d790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x26d794: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x26d794u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d798: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x26d798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x26d79c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26d79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d7a0: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x26d7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
    // 0x26d7a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d7a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x26D7A8u;
    SET_GPR_U32(ctx, 31, 0x26D7B0u);
    ctx->pc = 0x26D7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D7A8u;
    // 0x26d7ac: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x26D7A8u, 0x26D7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D7B0u;
label_26d7b0:
    // 0x26d7b0: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x26d7b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x26d7b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d7b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26d7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d7bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x26D7BCu;
    SET_GPR_U32(ctx, 31, 0x26D7C4u);
    ctx->pc = 0x26D7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D7BCu;
    // 0x26d7c0: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x26D7BCu, 0x26D7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D7C4u;
label_26d7c4:
    // 0x26d7c4: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x26d7c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x26d7c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d7cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26d7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d7d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x26D7D0u;
    SET_GPR_U32(ctx, 31, 0x26D7D8u);
    ctx->pc = 0x26D7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D7D0u;
    // 0x26d7d4: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x26D7D0u, 0x26D7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D7D8u;
label_26d7d8:
    // 0x26d7d8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x26d7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d7dc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x26d7dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d7e0: 0xc09b5b2  jal         func_26D6C8
    ctx->pc = 0x26D7E0u;
    SET_GPR_U32(ctx, 31, 0x26D7E8u);
    ctx->pc = 0x26D7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D7E0u;
    // 0x26d7e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D6C8u, 0x26D7E0u, 0x26D7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D7E8u;
label_26d7e8:
    // 0x26d7e8: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x26d7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x26d7ec: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x26d7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x26d7f0: 0x27a700b8  addiu       $a3, $sp, 0xB8
    ctx->pc = 0x26d7f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x26d7f4: 0xc1b8842  jal         func_6E2108
    ctx->pc = 0x26D7F4u;
    SET_GPR_U32(ctx, 31, 0x26D7FCu);
    ctx->pc = 0x26D7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D7F4u;
    // 0x26d7f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2108u, 0x26D7F4u, 0x26D7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D7FCu;
label_26d7fc:
    // 0x26d7fc: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x26d7fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x26d800: 0x3c060016  lui         $a2, 0x16
    ctx->pc = 0x26d800u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22 << 16));
    // 0x26d804: 0x8fa800b4  lw          $t0, 0xB4($sp)
    ctx->pc = 0x26d804u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x26d808: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26d808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d80c: 0x8fa900b8  lw          $t1, 0xB8($sp)
    ctx->pc = 0x26d80cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x26d810: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x26d810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d814: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x26D814u;
    SET_GPR_U32(ctx, 31, 0x26D81Cu);
    ctx->pc = 0x26D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D814u;
    // 0x26d818: 0x24c6ce80  addiu       $a2, $a2, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x26D814u, 0x26D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D81Cu;
label_26d81c:
    // 0x26d81c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d81cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d820: 0x27a600bc  addiu       $a2, $sp, 0xBC
    ctx->pc = 0x26d820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x26d824: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26d824u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d828: 0x24a5ce90  addiu       $a1, $a1, -0x3170
    ctx->pc = 0x26d828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954640));
    // 0x26d82c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D82Cu;
    SET_GPR_U32(ctx, 31, 0x26D834u);
    ctx->pc = 0x26D830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D82Cu;
    // 0x26d830: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D82Cu, 0x26D834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D834u;
label_26d834:
    // 0x26d834: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x26d834u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x26d838: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x26d838u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x26d83c: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x26d83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x26d840: 0x24c6c600  addiu       $a2, $a2, -0x3A00
    ctx->pc = 0x26d840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952448));
    // 0x26d844: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x26D844u;
    SET_GPR_U32(ctx, 31, 0x26D84Cu);
    ctx->pc = 0x26D848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D844u;
    // 0x26d848: 0x8fa500c4  lw          $a1, 0xC4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x26D844u, 0x26D84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D84Cu;
label_26d84c:
    // 0x26d84c: 0xc0a6572  jal         func_2995C8
    ctx->pc = 0x26D84Cu;
    SET_GPR_U32(ctx, 31, 0x26D854u);
    ctx->pc = 0x2995C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2995C8u, 0x26D84Cu, 0x26D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D854u;
label_26d854:
    // 0x26d854: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x26d854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x26d858: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26d858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d85c: 0x8fab00c8  lw          $t3, 0xC8($sp)
    ctx->pc = 0x26d85cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x26d860: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x26d860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d864: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26d864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26d868: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x26d868u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d86c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x26d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x26d870: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x26d870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x26d874: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x26d874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x26d878: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d87c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x26d87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26d880: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x26d880u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x26d884: 0xc0a670c  jal         func_299C30
    ctx->pc = 0x26D884u;
    SET_GPR_U32(ctx, 31, 0x26D88Cu);
    ctx->pc = 0x26D888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D884u;
    // 0x26d888: 0x240a0028  addiu       $t2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299C30u, 0x26D884u, 0x26D88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D88Cu;
label_26d88c:
    // 0x26d88c: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x26d88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x26d890: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26d890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d894: 0x8fab0178  lw          $t3, 0x178($sp)
    ctx->pc = 0x26d894u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x26d898: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x26d898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d89c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26d89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26d8a0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x26d8a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d8a4: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x26d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x26d8a8: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x26d8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x26d8ac: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x26d8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x26d8b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d8b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d8b4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x26d8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26d8b8: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x26d8b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x26d8bc: 0xc0a670c  jal         func_299C30
    ctx->pc = 0x26D8BCu;
    SET_GPR_U32(ctx, 31, 0x26D8C4u);
    ctx->pc = 0x26D8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D8BCu;
    // 0x26d8c0: 0x240a0028  addiu       $t2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299C30u, 0x26D8BCu, 0x26D8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D8C4u;
label_26d8c4:
    // 0x26d8c4: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x26d8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x26d8c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26d8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d8cc: 0x8fab0188  lw          $t3, 0x188($sp)
    ctx->pc = 0x26d8ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x26d8d0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x26d8d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d8d4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26d8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26d8d8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x26d8d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d8dc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x26d8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x26d8e0: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x26d8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x26d8e4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x26d8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x26d8e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26d8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d8ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26d8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d8f0: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x26d8f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x26d8f4: 0xc0a670c  jal         func_299C30
    ctx->pc = 0x26D8F4u;
    SET_GPR_U32(ctx, 31, 0x26D8FCu);
    ctx->pc = 0x26D8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D8F4u;
    // 0x26d8f8: 0x240a0028  addiu       $t2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299C30u, 0x26D8F4u, 0x26D8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D8FCu;
label_26d8fc:
    // 0x26d8fc: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x26d8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x26d900: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26d900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d904: 0x8fab0198  lw          $t3, 0x198($sp)
    ctx->pc = 0x26d904u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x26d908: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x26d908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d90c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x26d90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x26d910: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x26d910u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d914: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x26d914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x26d918: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x26d918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x26d91c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x26d91cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x26d920: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26d920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d924: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x26d924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26d928: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x26d928u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x26d92c: 0xc0a670c  jal         func_299C30
    ctx->pc = 0x26D92Cu;
    SET_GPR_U32(ctx, 31, 0x26D934u);
    ctx->pc = 0x26D930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D92Cu;
    // 0x26d930: 0x240a0028  addiu       $t2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x299C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299C30u, 0x26D92Cu, 0x26D934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D934u;
label_26d934:
    // 0x26d934: 0xc0a6702  jal         func_299C08
    ctx->pc = 0x26D934u;
    SET_GPR_U32(ctx, 31, 0x26D93Cu);
    ctx->pc = 0x299C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299C08u, 0x26D934u, 0x26D93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D93Cu;
label_26d93c:
    // 0x26d93c: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x26d93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x26d940: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x26d940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x26d944: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x26d944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x26d948: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x26d948u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x26d94c: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x26d94cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x26d950: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x26d950u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x26d954: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x26d954u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x26d958: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x26d958u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x26d95c: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x26d95cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x26d960: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x26d960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x26d964: 0x3e00008  jr          $ra
    ctx->pc = 0x26D964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D964u;
        // 0x26d968: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D96Cu;
    // 0x26d96c: 0x0  nop
    ctx->pc = 0x26d96cu;
    // NOP
}
