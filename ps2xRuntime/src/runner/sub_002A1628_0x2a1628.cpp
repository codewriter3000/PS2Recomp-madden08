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

// Function: sub_002A1628
// Address: 0x2a1628 - 0x2a2248
void sub_002A1628_0x2a1628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A1628_0x2a1628");
#endif

    switch (ctx->pc) {
        case 0x2a1688u: goto label_2a1688;
        case 0x2a16a0u: goto label_2a16a0;
        case 0x2a16b0u: goto label_2a16b0;
        case 0x2a16c0u: goto label_2a16c0;
        case 0x2a16d0u: goto label_2a16d0;
        case 0x2a16e0u: goto label_2a16e0;
        case 0x2a16f0u: goto label_2a16f0;
        case 0x2a1700u: goto label_2a1700;
        case 0x2a1724u: goto label_2a1724;
        case 0x2a1738u: goto label_2a1738;
        case 0x2a1748u: goto label_2a1748;
        case 0x2a175cu: goto label_2a175c;
        case 0x2a1770u: goto label_2a1770;
        case 0x2a1784u: goto label_2a1784;
        case 0x2a1798u: goto label_2a1798;
        case 0x2a17b0u: goto label_2a17b0;
        case 0x2a17c0u: goto label_2a17c0;
        case 0x2a17dcu: goto label_2a17dc;
        case 0x2a17f4u: goto label_2a17f4;
        case 0x2a1804u: goto label_2a1804;
        case 0x2a1820u: goto label_2a1820;
        case 0x2a183cu: goto label_2a183c;
        case 0x2a184cu: goto label_2a184c;
        case 0x2a1868u: goto label_2a1868;
        case 0x2a1920u: goto label_2a1920;
        case 0x2a1934u: goto label_2a1934;
        case 0x2a194cu: goto label_2a194c;
        case 0x2a195cu: goto label_2a195c;
        case 0x2a196cu: goto label_2a196c;
        case 0x2a197cu: goto label_2a197c;
        case 0x2a198cu: goto label_2a198c;
        case 0x2a199cu: goto label_2a199c;
        case 0x2a19acu: goto label_2a19ac;
        case 0x2a19dcu: goto label_2a19dc;
        case 0x2a1a08u: goto label_2a1a08;
        case 0x2a1a40u: goto label_2a1a40;
        case 0x2a1a54u: goto label_2a1a54;
        case 0x2a1a78u: goto label_2a1a78;
        case 0x2a1a8cu: goto label_2a1a8c;
        case 0x2a1abcu: goto label_2a1abc;
        case 0x2a1ae8u: goto label_2a1ae8;
        case 0x2a1b20u: goto label_2a1b20;
        case 0x2a1b34u: goto label_2a1b34;
        case 0x2a1b58u: goto label_2a1b58;
        case 0x2a1b6cu: goto label_2a1b6c;
        case 0x2a1c2cu: goto label_2a1c2c;
        case 0x2a1c48u: goto label_2a1c48;
        case 0x2a1c64u: goto label_2a1c64;
        case 0x2a1c80u: goto label_2a1c80;
        case 0x2a1c90u: goto label_2a1c90;
        case 0x2a1cacu: goto label_2a1cac;
        case 0x2a1cdcu: goto label_2a1cdc;
        case 0x2a1cf4u: goto label_2a1cf4;
        case 0x2a1d0cu: goto label_2a1d0c;
        case 0x2a1d20u: goto label_2a1d20;
        case 0x2a1d30u: goto label_2a1d30;
        case 0x2a1d40u: goto label_2a1d40;
        case 0x2a1d50u: goto label_2a1d50;
        case 0x2a1d60u: goto label_2a1d60;
        case 0x2a1d68u: goto label_2a1d68;
        case 0x2a1db0u: goto label_2a1db0;
        case 0x2a1dd0u: goto label_2a1dd0;
        case 0x2a1dfcu: goto label_2a1dfc;
        case 0x2a1e18u: goto label_2a1e18;
        case 0x2a1e2cu: goto label_2a1e2c;
        case 0x2a1eccu: goto label_2a1ecc;
        case 0x2a1efcu: goto label_2a1efc;
        case 0x2a1f34u: goto label_2a1f34;
        case 0x2a1f48u: goto label_2a1f48;
        case 0x2a1f64u: goto label_2a1f64;
        case 0x2a1f80u: goto label_2a1f80;
        case 0x2a1f9cu: goto label_2a1f9c;
        case 0x2a1fdcu: goto label_2a1fdc;
        case 0x2a1fecu: goto label_2a1fec;
        case 0x2a1ffcu: goto label_2a1ffc;
        case 0x2a200cu: goto label_2a200c;
        case 0x2a201cu: goto label_2a201c;
        case 0x2a202cu: goto label_2a202c;
        case 0x2a203cu: goto label_2a203c;
        case 0x2a204cu: goto label_2a204c;
        case 0x2a205cu: goto label_2a205c;
        case 0x2a206cu: goto label_2a206c;
        case 0x2a2088u: goto label_2a2088;
        case 0x2a2090u: goto label_2a2090;
        case 0x2a20c8u: goto label_2a20c8;
        case 0x2a20e8u: goto label_2a20e8;
        case 0x2a2118u: goto label_2a2118;
        case 0x2a212cu: goto label_2a212c;
        case 0x2a2148u: goto label_2a2148;
        case 0x2a2160u: goto label_2a2160;
        case 0x2a2174u: goto label_2a2174;
        case 0x2a2184u: goto label_2a2184;
        case 0x2a2194u: goto label_2a2194;
        case 0x2a21a4u: goto label_2a21a4;
        case 0x2a21b4u: goto label_2a21b4;
        case 0x2a21c4u: goto label_2a21c4;
        case 0x2a2220u: goto label_2a2220;
        case 0x2a2234u: goto label_2a2234;
        default: break;
    }

    ctx->pc = 0x2a1628u;

    // 0x2a1628: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x2a1628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x2a162c: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x2a162cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x2a1630: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x2a1630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x2a1634: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2a1634u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1638: 0x8fb60198  lw          $s6, 0x198($sp)
    ctx->pc = 0x2a1638u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x2a163c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a163cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1640: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x2a1640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x2a1644: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1648: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x2a1648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x2a164c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a164cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1650: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x2a1650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x2a1654: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x2a1654u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1658: 0xafa800e0  sw          $t0, 0xE0($sp)
    ctx->pc = 0x2a1658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 8));
    // 0x2a165c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a165cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1660: 0xafa900e4  sw          $t1, 0xE4($sp)
    ctx->pc = 0x2a1660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 9));
    // 0x2a1664: 0xafaa00e8  sw          $t2, 0xE8($sp)
    ctx->pc = 0x2a1664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 10));
    // 0x2a1668: 0xafab00ec  sw          $t3, 0xEC($sp)
    ctx->pc = 0x2a1668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 11));
    // 0x2a166c: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x2a166cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x2a1670: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x2a1670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x2a1674: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x2a1674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x2a1678: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x2a1678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x2a167c: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x2a167cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x2a1680: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1680u;
    SET_GPR_U32(ctx, 31, 0x2A1688u);
    ctx->pc = 0x2A1684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1680u;
    // 0x2a1684: 0x24a5c588  addiu       $a1, $a1, -0x3A78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1680u, 0x2A1688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1688u;
label_2a1688:
    // 0x2a1688: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a1688u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a168c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a168cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1690: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a1690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a1694: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a1694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1698: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1698u;
    SET_GPR_U32(ctx, 31, 0x2A16A0u);
    ctx->pc = 0x2A169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1698u;
    // 0x2a169c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1698u, 0x2A16A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A16A0u;
label_2a16a0:
    // 0x2a16a0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a16a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a16a4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a16a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a16a8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A16A8u;
    SET_GPR_U32(ctx, 31, 0x2A16B0u);
    ctx->pc = 0x2A16ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A16A8u;
    // 0x2a16ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A16A8u, 0x2A16B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A16B0u;
label_2a16b0:
    // 0x2a16b0: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a16b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a16b4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a16b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a16b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A16B8u;
    SET_GPR_U32(ctx, 31, 0x2A16C0u);
    ctx->pc = 0x2A16BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A16B8u;
    // 0x2a16bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A16B8u, 0x2A16C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A16C0u;
label_2a16c0:
    // 0x2a16c0: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2a16c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a16c4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a16c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a16c8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A16C8u;
    SET_GPR_U32(ctx, 31, 0x2A16D0u);
    ctx->pc = 0x2A16CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A16C8u;
    // 0x2a16cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A16C8u, 0x2A16D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A16D0u;
label_2a16d0:
    // 0x2a16d0: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x2a16d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2a16d4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a16d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a16d8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A16D8u;
    SET_GPR_U32(ctx, 31, 0x2A16E0u);
    ctx->pc = 0x2A16DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A16D8u;
    // 0x2a16dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A16D8u, 0x2A16E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A16E0u;
label_2a16e0:
    // 0x2a16e0: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x2a16e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a16e4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a16e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a16e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A16E8u;
    SET_GPR_U32(ctx, 31, 0x2A16F0u);
    ctx->pc = 0x2A16ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A16E8u;
    // 0x2a16ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A16E8u, 0x2A16F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A16F0u;
label_2a16f0:
    // 0x2a16f0: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x2a16f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a16f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a16f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a16f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A16F8u;
    SET_GPR_U32(ctx, 31, 0x2A1700u);
    ctx->pc = 0x2A16FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A16F8u;
    // 0x2a16fc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A16F8u, 0x2A1700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1700u;
label_2a1700:
    // 0x2a1700: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2a1700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a1704: 0x12a30053  beq         $s5, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x2A1704u;
    {
        const bool branch_taken_0x2a1704 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x2A1708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1704u;
        // 0x2a1708: 0x27b40040  addiu       $s4, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1704) {
            ctx->pc = 0x2A1854u;
            goto label_2a1854;
        }
    }
    ctx->pc = 0x2A170Cu;
    // 0x2a170c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a170cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a1710: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a1710u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1714: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a1714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1718: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2a1718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a171c: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A171Cu;
    SET_GPR_U32(ctx, 31, 0x2A1724u);
    ctx->pc = 0x2A1720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A171Cu;
    // 0x2a1720: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A171Cu, 0x2A1724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1724u;
label_2a1724:
    // 0x2a1724: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x2a1724u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a1728: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a172c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a172cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1730: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A1730u;
    SET_GPR_U32(ctx, 31, 0x2A1738u);
    ctx->pc = 0x2A1734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1730u;
    // 0x2a1734: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A1730u, 0x2A1738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1738u;
label_2a1738:
    // 0x2a1738: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a1738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a173c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a173cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1740: 0xc1b85ac  jal         func_6E16B0
    ctx->pc = 0x2A1740u;
    SET_GPR_U32(ctx, 31, 0x2A1748u);
    ctx->pc = 0x2A1744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1740u;
    // 0x2a1744: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E16B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16B0u, 0x2A1740u, 0x2A1748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1748u;
label_2a1748:
    // 0x2a1748: 0x27b20060  addiu       $s2, $sp, 0x60
    ctx->pc = 0x2a1748u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a174c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a174cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1750: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a1750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1754: 0xc1b84d4  jal         func_6E1350
    ctx->pc = 0x2A1754u;
    SET_GPR_U32(ctx, 31, 0x2A175Cu);
    ctx->pc = 0x2A1758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1754u;
    // 0x2a1758: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1350u, 0x2A1754u, 0x2A175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A175Cu;
label_2a175c:
    // 0x2a175c: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x2a175cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2a1760: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1764: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1768: 0xc1b8496  jal         func_6E1258
    ctx->pc = 0x2A1768u;
    SET_GPR_U32(ctx, 31, 0x2A1770u);
    ctx->pc = 0x2A176Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1768u;
    // 0x2a176c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1258u, 0x2A1768u, 0x2A1770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1770u;
label_2a1770:
    // 0x2a1770: 0x27b100a0  addiu       $s1, $sp, 0xA0
    ctx->pc = 0x2a1770u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2a1774: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1778: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a1778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a177c: 0xc1b8516  jal         func_6E1458
    ctx->pc = 0x2A177Cu;
    SET_GPR_U32(ctx, 31, 0x2A1784u);
    ctx->pc = 0x2A1780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A177Cu;
    // 0x2a1780: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1458u, 0x2A177Cu, 0x2A1784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1784u;
label_2a1784:
    // 0x2a1784: 0x27b700c0  addiu       $s7, $sp, 0xC0
    ctx->pc = 0x2a1784u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2a1788: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2a1788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a178c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a178cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1790: 0xc1b8538  jal         func_6E14E0
    ctx->pc = 0x2A1790u;
    SET_GPR_U32(ctx, 31, 0x2A1798u);
    ctx->pc = 0x2A1794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1790u;
    // 0x2a1794: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E14E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E14E0u, 0x2A1790u, 0x2A1798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1798u;
label_2a1798:
    // 0x2a1798: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a1798u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a179c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a179cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a17a0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2a17a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a17a4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a17a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a17a8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A17A8u;
    SET_GPR_U32(ctx, 31, 0x2A17B0u);
    ctx->pc = 0x2A17ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A17A8u;
    // 0x2a17ac: 0x24c6d600  addiu       $a2, $a2, -0x2A00 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A17A8u, 0x2A17B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A17B0u;
label_2a17b0:
    // 0x2a17b0: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a17b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a17b4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a17b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a17b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A17B8u;
    SET_GPR_U32(ctx, 31, 0x2A17C0u);
    ctx->pc = 0x2A17BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A17B8u;
    // 0x2a17bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A17B8u, 0x2A17C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A17C0u;
label_2a17c0:
    // 0x2a17c0: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2a17c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a17c4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a17c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a17c8: 0x24c6c598  addiu       $a2, $a2, -0x3A68
    ctx->pc = 0x2a17c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952344));
    // 0x2a17cc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a17ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a17d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a17d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a17d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A17D4u;
    SET_GPR_U32(ctx, 31, 0x2A17DCu);
    ctx->pc = 0x2A17D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A17D4u;
    // 0x2a17d8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A17D4u, 0x2A17DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A17DCu;
label_2a17dc:
    // 0x2a17dc: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x2a17dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2a17e0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a17e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a17e4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a17e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a17e8: 0x24c6c5a8  addiu       $a2, $a2, -0x3A58
    ctx->pc = 0x2a17e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952360));
    // 0x2a17ec: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A17ECu;
    SET_GPR_U32(ctx, 31, 0x2A17F4u);
    ctx->pc = 0x2A17F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A17ECu;
    // 0x2a17f0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A17ECu, 0x2A17F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A17F4u;
label_2a17f4:
    // 0x2a17f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a17f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a17f8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a17f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a17fc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2A17FCu;
    SET_GPR_U32(ctx, 31, 0x2A1804u);
    ctx->pc = 0x2A1800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A17FCu;
    // 0x2a1800: 0x24a5d608  addiu       $a1, $a1, -0x29F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2A17FCu, 0x2A1804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1804u;
label_2a1804:
    // 0x2a1804: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A1804u;
    {
        const bool branch_taken_0x2a1804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1804u;
        // 0x2a1808: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1804) {
            ctx->pc = 0x2A1828u;
            goto label_2a1828;
        }
    }
    ctx->pc = 0x2A180Cu;
    // 0x2a180c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a180cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a1810: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x2a1810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a1814: 0x24a5d610  addiu       $a1, $a1, -0x29F0
    ctx->pc = 0x2a1814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956560));
    // 0x2a1818: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1818u;
    SET_GPR_U32(ctx, 31, 0x2A1820u);
    ctx->pc = 0x2A181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1818u;
    // 0x2a181c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1818u, 0x2A1820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1820u;
label_2a1820:
    // 0x2a1820: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A1820u;
    {
        const bool branch_taken_0x2a1820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1820u;
        // 0x2a1824: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1820) {
            ctx->pc = 0x2A1840u;
            goto label_2a1840;
        }
    }
    ctx->pc = 0x2A1828u;
label_2a1828:
    // 0x2a1828: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x2a1828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a182c: 0x24c6c5b8  addiu       $a2, $a2, -0x3A48
    ctx->pc = 0x2a182cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952376));
    // 0x2a1830: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x2a1830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1834: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A1834u;
    SET_GPR_U32(ctx, 31, 0x2A183Cu);
    ctx->pc = 0x2A1838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1834u;
    // 0x2a1838: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A1834u, 0x2A183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A183Cu;
label_2a183c:
    // 0x2a183c: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x2a183cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_2a1840:
    // 0x2a1840: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a1840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1844: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1844u;
    SET_GPR_U32(ctx, 31, 0x2A184Cu);
    ctx->pc = 0x2A1848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1844u;
    // 0x2a1848: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1844u, 0x2A184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A184Cu;
label_2a184c:
    // 0x2a184c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A184Cu;
    {
        const bool branch_taken_0x2a184c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A184Cu;
        // 0x2a1850: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a184c) {
            ctx->pc = 0x2A186Cu;
            goto label_2a186c;
        }
    }
    ctx->pc = 0x2A1854u;
label_2a1854:
    // 0x2a1854: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1858: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a185c: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x2a185cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x2a1860: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1860u;
    SET_GPR_U32(ctx, 31, 0x2A1868u);
    ctx->pc = 0x2A1864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1860u;
    // 0x2a1864: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1860u, 0x2A1868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1868u;
label_2a1868:
    // 0x2a1868: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x2a1868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_2a186c:
    // 0x2a186c: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x2a186cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a1870: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x2a1870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a1874: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x2a1874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a1878: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x2a1878u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a187c: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x2a187cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a1880: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x2a1880u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a1884: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x2a1884u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a1888: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x2a1888u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a188c: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x2a188cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a1890: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1890u;
        // 0x2a1894: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1898u;
    // 0x2a1898: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2a1898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2a189c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2a189cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2a18a0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2a18a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2a18a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a18a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2a18a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2a18ac: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x2a18acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18b0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2a18b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2a18b4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x2a18b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2a18b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2a18bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a18bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18c0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2a18c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2a18c4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2a18c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18c8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2a18c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2a18cc: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x2a18ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18d0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2a18d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2a18d4: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x2a18d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18d8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2a18d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2a18dc: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x2a18dcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18e0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a18e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a18e4: 0x8fb400b8  lw          $s4, 0xB8($sp)
    ctx->pc = 0x2a18e4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x2a18e8: 0x8fb300b0  lw          $s3, 0xB0($sp)
    ctx->pc = 0x2a18e8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a18ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a18ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a18f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a18f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a18f4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2a18f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2a18f8: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2a18f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2a18fc: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x2a18fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2a1900: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2a1900u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1904: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a1904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a1908: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2a1908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2a190c: 0x24a5c5c8  addiu       $a1, $a1, -0x3A38
    ctx->pc = 0x2a190cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952392));
    // 0x2a1910: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2a1910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2a1914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1918: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1918u;
    SET_GPR_U32(ctx, 31, 0x2A1920u);
    ctx->pc = 0x2A191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1918u;
    // 0x2a191c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1918u, 0x2A1920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1920u;
label_2a1920:
    // 0x2a1920: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1924: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a1924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a1928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a192c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A192Cu;
    SET_GPR_U32(ctx, 31, 0x2A1934u);
    ctx->pc = 0x2A1930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A192Cu;
    // 0x2a1930: 0x24a5c648  addiu       $a1, $a1, -0x39B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A192Cu, 0x2A1934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1934u;
label_2a1934:
    // 0x2a1934: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a1934u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a1938: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a1938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a193c: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a193cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a1940: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a1940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1944: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1944u;
    SET_GPR_U32(ctx, 31, 0x2A194Cu);
    ctx->pc = 0x2A1948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1944u;
    // 0x2a1948: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1944u, 0x2A194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A194Cu;
label_2a194c:
    // 0x2a194c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a194cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1950: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1954: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1954u;
    SET_GPR_U32(ctx, 31, 0x2A195Cu);
    ctx->pc = 0x2A1958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1954u;
    // 0x2a1958: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1954u, 0x2A195Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A195Cu;
label_2a195c:
    // 0x2a195c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a195cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1960: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1964: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1964u;
    SET_GPR_U32(ctx, 31, 0x2A196Cu);
    ctx->pc = 0x2A1968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1964u;
    // 0x2a1968: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1964u, 0x2A196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A196Cu;
label_2a196c:
    // 0x2a196c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a196cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1970: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a1970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1974: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1974u;
    SET_GPR_U32(ctx, 31, 0x2A197Cu);
    ctx->pc = 0x2A1978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1974u;
    // 0x2a1978: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1974u, 0x2A197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A197Cu;
label_2a197c:
    // 0x2a197c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a197cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1980: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1984: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1984u;
    SET_GPR_U32(ctx, 31, 0x2A198Cu);
    ctx->pc = 0x2A1988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1984u;
    // 0x2a1988: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1984u, 0x2A198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A198Cu;
label_2a198c:
    // 0x2a198c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a198cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1990: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1994: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1994u;
    SET_GPR_U32(ctx, 31, 0x2A199Cu);
    ctx->pc = 0x2A1998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1994u;
    // 0x2a1998: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1994u, 0x2A199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A199Cu;
label_2a199c:
    // 0x2a199c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a199cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a19a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a19a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a19a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A19A4u;
    SET_GPR_U32(ctx, 31, 0x2A19ACu);
    ctx->pc = 0x2A19A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A19A4u;
    // 0x2a19a8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A19A4u, 0x2A19ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A19ACu;
label_2a19ac:
    // 0x2a19ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2a19acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a19b0: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a19b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a19b4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2A19B4u;
    {
        const bool branch_taken_0x2a19b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A19B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A19B4u;
        // 0x2a19b8: 0x2462ffcd  addiu       $v0, $v1, -0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a19b4) {
            ctx->pc = 0x2A1A18u;
            goto label_2a1a18;
        }
    }
    ctx->pc = 0x2A19BCu;
    // 0x2a19bc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2a19bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a19c0: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a19c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a19c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A19C4u;
    {
        const bool branch_taken_0x2a19c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A19C4u;
        // 0x2a19c8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a19c4) {
            ctx->pc = 0x2A19ECu;
            goto label_2a19ec;
        }
    }
    ctx->pc = 0x2A19CCu;
    // 0x2a19cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a19ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a19d0: 0x24a5c658  addiu       $a1, $a1, -0x39A8
    ctx->pc = 0x2a19d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952536));
    // 0x2a19d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A19D4u;
    SET_GPR_U32(ctx, 31, 0x2A19DCu);
    ctx->pc = 0x2A19D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A19D4u;
    // 0x2a19d8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A19D4u, 0x2A19DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A19DCu;
label_2a19dc:
    // 0x2a19dc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a19dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a19e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a19e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a19e4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2A19E4u;
    {
        const bool branch_taken_0x2a19e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A19E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A19E4u;
        // 0x2a19e8: 0x24a5c668  addiu       $a1, $a1, -0x3998 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a19e4) {
            ctx->pc = 0x2A1A4Cu;
            goto label_2a1a4c;
        }
    }
    ctx->pc = 0x2A19ECu;
label_2a19ec:
    // 0x2a19ec: 0x2462ffcd  addiu       $v0, $v1, -0x33
    ctx->pc = 0x2a19ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
    // 0x2a19f0: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a19f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a19f4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2A19F4u;
    {
        const bool branch_taken_0x2a19f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A19F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A19F4u;
        // 0x2a19f8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a19f4) {
            ctx->pc = 0x2A1A8Cu;
            goto label_2a1a8c;
        }
    }
    ctx->pc = 0x2A19FCu;
    // 0x2a19fc: 0x24a5c658  addiu       $a1, $a1, -0x39A8
    ctx->pc = 0x2a19fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952536));
    // 0x2a1a00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1A00u;
    SET_GPR_U32(ctx, 31, 0x2A1A08u);
    ctx->pc = 0x2A1A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1A00u;
    // 0x2a1a04: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1A00u, 0x2A1A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1A08u;
label_2a1a08:
    // 0x2a1a08: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1a0c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1a10: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A1A10u;
    {
        const bool branch_taken_0x2a1a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A10u;
        // 0x2a1a14: 0x24a5c680  addiu       $a1, $a1, -0x3980 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a10) {
            ctx->pc = 0x2A1A4Cu;
            goto label_2a1a4c;
        }
    }
    ctx->pc = 0x2A1A18u;
label_2a1a18:
    // 0x2a1a18: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a1a18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a1a1c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2A1A1Cu;
    {
        const bool branch_taken_0x2a1a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A1Cu;
        // 0x2a1a20: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a1c) {
            ctx->pc = 0x2A1A8Cu;
            goto label_2a1a8c;
        }
    }
    ctx->pc = 0x2A1A24u;
    // 0x2a1a24: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a1a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a1a28: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2A1A28u;
    {
        const bool branch_taken_0x2a1a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A28u;
        // 0x2a1a2c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a28) {
            ctx->pc = 0x2A1A5Cu;
            goto label_2a1a5c;
        }
    }
    ctx->pc = 0x2A1A30u;
    // 0x2a1a30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a1a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1a34: 0x24a5c658  addiu       $a1, $a1, -0x39A8
    ctx->pc = 0x2a1a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952536));
    // 0x2a1a38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1A38u;
    SET_GPR_U32(ctx, 31, 0x2A1A40u);
    ctx->pc = 0x2A1A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1A38u;
    // 0x2a1a3c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1A38u, 0x2A1A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1A40u;
label_2a1a40:
    // 0x2a1a40: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1a40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1a44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1a48: 0x24a5c690  addiu       $a1, $a1, -0x3970
    ctx->pc = 0x2a1a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952592));
label_2a1a4c:
    // 0x2a1a4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1A4Cu;
    SET_GPR_U32(ctx, 31, 0x2A1A54u);
    ctx->pc = 0x2A1A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1A4Cu;
    // 0x2a1a50: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1A4Cu, 0x2A1A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1A54u;
label_2a1a54:
    // 0x2a1a54: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A1A54u;
    {
        const bool branch_taken_0x2a1a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A54u;
        // 0x2a1a58: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a54) {
            ctx->pc = 0x2A1A90u;
            goto label_2a1a90;
        }
    }
    ctx->pc = 0x2A1A5Cu;
label_2a1a5c:
    // 0x2a1a5c: 0x2462ffcd  addiu       $v0, $v1, -0x33
    ctx->pc = 0x2a1a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
    // 0x2a1a60: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a1a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a1a64: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1A64u;
    {
        const bool branch_taken_0x2a1a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A64u;
        // 0x2a1a68: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a64) {
            ctx->pc = 0x2A1A8Cu;
            goto label_2a1a8c;
        }
    }
    ctx->pc = 0x2A1A6Cu;
    // 0x2a1a6c: 0x24a5c658  addiu       $a1, $a1, -0x39A8
    ctx->pc = 0x2a1a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952536));
    // 0x2a1a70: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1A70u;
    SET_GPR_U32(ctx, 31, 0x2A1A78u);
    ctx->pc = 0x2A1A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1A70u;
    // 0x2a1a74: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1A70u, 0x2A1A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1A78u;
label_2a1a78:
    // 0x2a1a78: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1a7c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1a80: 0x24a5c6a8  addiu       $a1, $a1, -0x3958
    ctx->pc = 0x2a1a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952616));
    // 0x2a1a84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1A84u;
    SET_GPR_U32(ctx, 31, 0x2A1A8Cu);
    ctx->pc = 0x2A1A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1A84u;
    // 0x2a1a88: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1A84u, 0x2A1A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1A8Cu;
label_2a1a8c:
    // 0x2a1a8c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2a1a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a1a90:
    // 0x2a1a90: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a1a90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a1a94: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2A1A94u;
    {
        const bool branch_taken_0x2a1a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1A94u;
        // 0x2a1a98: 0x2462ffcd  addiu       $v0, $v1, -0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1a94) {
            ctx->pc = 0x2A1AF8u;
            goto label_2a1af8;
        }
    }
    ctx->pc = 0x2A1A9Cu;
    // 0x2a1a9c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2a1a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a1aa0: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a1aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a1aa4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1AA4u;
    {
        const bool branch_taken_0x2a1aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1AA4u;
        // 0x2a1aa8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1aa4) {
            ctx->pc = 0x2A1ACCu;
            goto label_2a1acc;
        }
    }
    ctx->pc = 0x2A1AACu;
    // 0x2a1aac: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1ab0: 0x24a5c6b8  addiu       $a1, $a1, -0x3948
    ctx->pc = 0x2a1ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952632));
    // 0x2a1ab4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1AB4u;
    SET_GPR_U32(ctx, 31, 0x2A1ABCu);
    ctx->pc = 0x2A1AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1AB4u;
    // 0x2a1ab8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1AB4u, 0x2A1ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1ABCu;
label_2a1abc:
    // 0x2a1abc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1ac0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1ac4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2A1AC4u;
    {
        const bool branch_taken_0x2a1ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1AC4u;
        // 0x2a1ac8: 0x24a5c6c8  addiu       $a1, $a1, -0x3938 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1ac4) {
            ctx->pc = 0x2A1B2Cu;
            goto label_2a1b2c;
        }
    }
    ctx->pc = 0x2A1ACCu;
label_2a1acc:
    // 0x2a1acc: 0x2462ffcd  addiu       $v0, $v1, -0x33
    ctx->pc = 0x2a1accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
    // 0x2a1ad0: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a1ad0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a1ad4: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2A1AD4u;
    {
        const bool branch_taken_0x2a1ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1AD4u;
        // 0x2a1ad8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1ad4) {
            ctx->pc = 0x2A1B6Cu;
            goto label_2a1b6c;
        }
    }
    ctx->pc = 0x2A1ADCu;
    // 0x2a1adc: 0x24a5c6b8  addiu       $a1, $a1, -0x3948
    ctx->pc = 0x2a1adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952632));
    // 0x2a1ae0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1AE0u;
    SET_GPR_U32(ctx, 31, 0x2A1AE8u);
    ctx->pc = 0x2A1AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1AE0u;
    // 0x2a1ae4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1AE0u, 0x2A1AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1AE8u;
label_2a1ae8:
    // 0x2a1ae8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1aec: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1af0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A1AF0u;
    {
        const bool branch_taken_0x2a1af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1AF0u;
        // 0x2a1af4: 0x24a5c6e0  addiu       $a1, $a1, -0x3920 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1af0) {
            ctx->pc = 0x2A1B2Cu;
            goto label_2a1b2c;
        }
    }
    ctx->pc = 0x2A1AF8u;
label_2a1af8:
    // 0x2a1af8: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a1af8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a1afc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2A1AFCu;
    {
        const bool branch_taken_0x2a1afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1AFCu;
        // 0x2a1b00: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1afc) {
            ctx->pc = 0x2A1B6Cu;
            goto label_2a1b6c;
        }
    }
    ctx->pc = 0x2A1B04u;
    // 0x2a1b04: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x2a1b04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x2a1b08: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2A1B08u;
    {
        const bool branch_taken_0x2a1b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1B08u;
        // 0x2a1b0c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1b08) {
            ctx->pc = 0x2A1B3Cu;
            goto label_2a1b3c;
        }
    }
    ctx->pc = 0x2A1B10u;
    // 0x2a1b10: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1b14: 0x24a5c6b8  addiu       $a1, $a1, -0x3948
    ctx->pc = 0x2a1b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952632));
    // 0x2a1b18: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1B18u;
    SET_GPR_U32(ctx, 31, 0x2A1B20u);
    ctx->pc = 0x2A1B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1B18u;
    // 0x2a1b1c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1B18u, 0x2A1B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1B20u;
label_2a1b20:
    // 0x2a1b20: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1b20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1b24: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1b28: 0x24a5c6f8  addiu       $a1, $a1, -0x3908
    ctx->pc = 0x2a1b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952696));
label_2a1b2c:
    // 0x2a1b2c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1B2Cu;
    SET_GPR_U32(ctx, 31, 0x2A1B34u);
    ctx->pc = 0x2A1B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1B2Cu;
    // 0x2a1b30: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1B2Cu, 0x2A1B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1B34u;
label_2a1b34:
    // 0x2a1b34: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A1B34u;
    {
        const bool branch_taken_0x2a1b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1B34u;
        // 0x2a1b38: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1b34) {
            ctx->pc = 0x2A1B70u;
            goto label_2a1b70;
        }
    }
    ctx->pc = 0x2A1B3Cu;
label_2a1b3c:
    // 0x2a1b3c: 0x2462ffcd  addiu       $v0, $v1, -0x33
    ctx->pc = 0x2a1b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
    // 0x2a1b40: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x2a1b40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x2a1b44: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1B44u;
    {
        const bool branch_taken_0x2a1b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1B44u;
        // 0x2a1b48: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1b44) {
            ctx->pc = 0x2A1B6Cu;
            goto label_2a1b6c;
        }
    }
    ctx->pc = 0x2A1B4Cu;
    // 0x2a1b4c: 0x24a5c6b8  addiu       $a1, $a1, -0x3948
    ctx->pc = 0x2a1b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952632));
    // 0x2a1b50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1B50u;
    SET_GPR_U32(ctx, 31, 0x2A1B58u);
    ctx->pc = 0x2A1B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1B50u;
    // 0x2a1b54: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1B50u, 0x2A1B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1B58u;
label_2a1b58:
    // 0x2a1b58: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1b58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1b5c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1b60: 0x24a5c710  addiu       $a1, $a1, -0x38F0
    ctx->pc = 0x2a1b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952720));
    // 0x2a1b64: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1B64u;
    SET_GPR_U32(ctx, 31, 0x2A1B6Cu);
    ctx->pc = 0x2A1B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1B64u;
    // 0x2a1b68: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1B64u, 0x2A1B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1B6Cu;
label_2a1b6c:
    // 0x2a1b6c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2a1b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2a1b70:
    // 0x2a1b70: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2a1b70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a1b74: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2a1b74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a1b78: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2a1b78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a1b7c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2a1b7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a1b80: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2a1b80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a1b84: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2a1b84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a1b88: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2a1b88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a1b8c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2a1b8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a1b90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a1b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a1b94: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1B94u;
        // 0x2a1b98: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1B9Cu;
    // 0x2a1b9c: 0x0  nop
    ctx->pc = 0x2a1b9cu;
    // NOP
    // 0x2a1ba0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x2a1ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x2a1ba4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a1ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a1ba8: 0xafa500d8  sw          $a1, 0xD8($sp)
    ctx->pc = 0x2a1ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 5));
    // 0x2a1bac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a1bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a1bb0: 0xafa700e0  sw          $a3, 0xE0($sp)
    ctx->pc = 0x2a1bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 7));
    // 0x2a1bb4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1bb8: 0xafa600dc  sw          $a2, 0xDC($sp)
    ctx->pc = 0x2a1bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 6));
    // 0x2a1bbc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2a1bbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1bc0: 0xafa800e4  sw          $t0, 0xE4($sp)
    ctx->pc = 0x2a1bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 8));
    // 0x2a1bc4: 0x24a5c728  addiu       $a1, $a1, -0x38D8
    ctx->pc = 0x2a1bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952744));
    // 0x2a1bc8: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x2a1bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x2a1bcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1bd0: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x2a1bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x2a1bd4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1bd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1bd8: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x2a1bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x2a1bdc: 0x24080032  addiu       $t0, $zero, 0x32
    ctx->pc = 0x2a1bdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2a1be0: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x2a1be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x2a1be4: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x2a1be4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1be8: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x2a1be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x2a1bec: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x2a1becu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1bf0: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2a1bf0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1bf4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a1bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a1bf8: 0x8fb10198  lw          $s1, 0x198($sp)
    ctx->pc = 0x2a1bf8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x2a1bfc: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x2a1bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x2a1c00: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x2a1c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x2a1c04: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a1c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a1c08: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a1c08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a1c0c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2a1c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2a1c10: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x2a1c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x2a1c14: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x2a1c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x2a1c18: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x2a1c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x2a1c1c: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x2a1c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x2a1c20: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x2a1c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x2a1c24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1C24u;
    SET_GPR_U32(ctx, 31, 0x2A1C2Cu);
    ctx->pc = 0x2A1C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1C24u;
    // 0x2a1c28: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1C24u, 0x2A1C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1C2Cu;
label_2a1c2c:
    // 0x2a1c2c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2A1C2Cu;
    {
        const bool branch_taken_0x2a1c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1C2Cu;
        // 0x2a1c30: 0x8fa400d8  lw          $a0, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1c2c) {
            ctx->pc = 0x2A1CCCu;
            goto label_2a1ccc;
        }
    }
    ctx->pc = 0x2A1C34u;
    // 0x2a1c34: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x2a1c34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a1c38: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x2a1c38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a1c3c: 0x3c140100  lui         $s4, 0x100
    ctx->pc = 0x2a1c3cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)256 << 16));
    // 0x2a1c40: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a1c40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a1c44: 0x0  nop
    ctx->pc = 0x2a1c44u;
    // NOP
label_2a1c48:
    // 0x2a1c48: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c50: 0x2445c7a0  addiu       $a1, $v0, -0x3860
    ctx->pc = 0x2a1c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952864));
    // 0x2a1c54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c58: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x2a1c58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a1c5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1C5Cu;
    SET_GPR_U32(ctx, 31, 0x2A1C64u);
    ctx->pc = 0x2A1C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1C5Cu;
    // 0x2a1c60: 0x27a800d4  addiu       $t0, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1C5Cu, 0x2A1C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1C64u;
label_2a1c64:
    // 0x2a1c64: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2A1C64u;
    {
        const bool branch_taken_0x2a1c64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1C64u;
        // 0x2a1c68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1c64) {
            ctx->pc = 0x2A1CC8u;
            goto label_2a1cc8;
        }
    }
    ctx->pc = 0x2A1C6Cu;
    // 0x2a1c6c: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x2a1c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a1c70: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2a1c70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a1c74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a1c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c78: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A1C78u;
    SET_GPR_U32(ctx, 31, 0x2A1C80u);
    ctx->pc = 0x2A1C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1C78u;
    // 0x2a1c7c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A1C78u, 0x2A1C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1C80u;
label_2a1c80:
    // 0x2a1c80: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x2a1c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a1c84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a1c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c88: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A1C88u;
    SET_GPR_U32(ctx, 31, 0x2A1C90u);
    ctx->pc = 0x2A1C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1C88u;
    // 0x2a1c8c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A1C88u, 0x2A1C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1C90u;
label_2a1c90:
    // 0x2a1c90: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a1c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a1c94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a1c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a1c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1c9c: 0x2446d618  addiu       $a2, $v0, -0x29E8
    ctx->pc = 0x2a1c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956568));
    // 0x2a1ca0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a1ca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1ca4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A1CA4u;
    SET_GPR_U32(ctx, 31, 0x2A1CACu);
    ctx->pc = 0x2A1CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1CA4u;
    // 0x2a1ca8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A1CA4u, 0x2A1CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1CACu;
label_2a1cac:
    // 0x2a1cac: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x2a1cacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1cb0: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a1cb4: 0x3ae03  sra         $s5, $v1, 24
    ctx->pc = 0x2a1cb4u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2a1cb8: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x2a1cb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2a1cbc: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x2a1cbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2a1cc0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2A1CC0u;
    {
        const bool branch_taken_0x2a1cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1CC0u;
        // 0x2a1cc4: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1cc0) {
            ctx->pc = 0x2A1C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1c48;
        }
    }
    ctx->pc = 0x2A1CC8u;
label_2a1cc8:
    // 0x2a1cc8: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x2a1cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_2a1ccc:
    // 0x2a1ccc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a1cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a1cd0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1cd4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1CD4u;
    SET_GPR_U32(ctx, 31, 0x2A1CDCu);
    ctx->pc = 0x2A1CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1CD4u;
    // 0x2a1cd8: 0x24a5d620  addiu       $a1, $a1, -0x29E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1CD4u, 0x2A1CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1CDCu;
label_2a1cdc:
    // 0x2a1cdc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a1cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a1ce0: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x2a1ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2a1ce4: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a1ce4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a1ce8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1cec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1CECu;
    SET_GPR_U32(ctx, 31, 0x2A1CF4u);
    ctx->pc = 0x2A1CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1CECu;
    // 0x2a1cf0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1CECu, 0x2A1CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1CF4u;
label_2a1cf4:
    // 0x2a1cf4: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x2a1cf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a1cf8: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a1cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a1cfc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1d00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D04u;
    SET_GPR_U32(ctx, 31, 0x2A1D0Cu);
    ctx->pc = 0x2A1D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D04u;
    // 0x2a1d08: 0x3c120100  lui         $s2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D04u, 0x2A1D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D0Cu;
label_2a1d0c:
    // 0x2a1d0c: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a1d0cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a1d10: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2a1d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a1d14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d18: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D18u;
    SET_GPR_U32(ctx, 31, 0x2A1D20u);
    ctx->pc = 0x2A1D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D18u;
    // 0x2a1d1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D18u, 0x2A1D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D20u;
label_2a1d20:
    // 0x2a1d20: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d24: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d28: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D28u;
    SET_GPR_U32(ctx, 31, 0x2A1D30u);
    ctx->pc = 0x2A1D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D28u;
    // 0x2a1d2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D28u, 0x2A1D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D30u;
label_2a1d30:
    // 0x2a1d30: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d34: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D38u;
    SET_GPR_U32(ctx, 31, 0x2A1D40u);
    ctx->pc = 0x2A1D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D38u;
    // 0x2a1d3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D38u, 0x2A1D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D40u;
label_2a1d40:
    // 0x2a1d40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a1d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a1d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d48: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D48u;
    SET_GPR_U32(ctx, 31, 0x2A1D50u);
    ctx->pc = 0x2A1D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D48u;
    // 0x2a1d4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D48u, 0x2A1D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D50u;
label_2a1d50:
    // 0x2a1d50: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x2a1d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a1d54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1D58u;
    SET_GPR_U32(ctx, 31, 0x2A1D60u);
    ctx->pc = 0x2A1D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D58u;
    // 0x2a1d5c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1D58u, 0x2A1D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D60u;
label_2a1d60:
    // 0x2a1d60: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a1d60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d64: 0x0  nop
    ctx->pc = 0x2a1d64u;
    // NOP
label_2a1d68:
    // 0x2a1d68: 0x75102a  slt         $v0, $v1, $s5
    ctx->pc = 0x2a1d68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2a1d6c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2A1D6Cu;
    {
        const bool branch_taken_0x2a1d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D6Cu;
        // 0x2a1d70: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d6c) {
            ctx->pc = 0x2A1DD4u;
            goto label_2a1dd4;
        }
    }
    ctx->pc = 0x2A1D74u;
    // 0x2a1d74: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1D74u;
    {
        const bool branch_taken_0x2a1d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D74u;
        // 0x2a1d78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d74) {
            ctx->pc = 0x2A1D88u;
            goto label_2a1d88;
        }
    }
    ctx->pc = 0x2A1D7Cu;
    // 0x2a1d7c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a1d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d80: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1D80u;
    {
        const bool branch_taken_0x2a1d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D80u;
        // 0x2a1d84: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d80) {
            ctx->pc = 0x2A1DA8u;
            goto label_2a1da8;
        }
    }
    ctx->pc = 0x2A1D88u;
label_2a1d88:
    // 0x2a1d88: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1D88u;
    {
        const bool branch_taken_0x2a1d88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D88u;
        // 0x2a1d8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d88) {
            ctx->pc = 0x2A1D9Cu;
            goto label_2a1d9c;
        }
    }
    ctx->pc = 0x2A1D90u;
    // 0x2a1d90: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a1d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1D94u;
    {
        const bool branch_taken_0x2a1d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D94u;
        // 0x2a1d98: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d94) {
            ctx->pc = 0x2A1DA8u;
            goto label_2a1da8;
        }
    }
    ctx->pc = 0x2A1D9Cu;
label_2a1d9c:
    // 0x2a1d9c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A1D9Cu;
    {
        const bool branch_taken_0x2a1d9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A1DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D9Cu;
        // 0x2a1da0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1d9c) {
            ctx->pc = 0x2A1DB8u;
            goto label_2a1db8;
        }
    }
    ctx->pc = 0x2A1DA4u;
    // 0x2a1da4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2a1da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_2a1da8:
    // 0x2a1da8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1DA8u;
    SET_GPR_U32(ctx, 31, 0x2A1DB0u);
    ctx->pc = 0x2A1DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1DA8u;
    // 0x2a1dac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1DA8u, 0x2A1DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1DB0u;
label_2a1db0:
    // 0x2a1db0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A1DB0u;
    {
        const bool branch_taken_0x2a1db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1DB0u;
        // 0x2a1db4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1db0) {
            ctx->pc = 0x2A1DD4u;
            goto label_2a1dd4;
        }
    }
    ctx->pc = 0x2A1DB8u;
label_2a1db8:
    // 0x2a1db8: 0x14740006  bne         $v1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A1DB8u;
    {
        const bool branch_taken_0x2a1db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x2A1DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1DB8u;
        // 0x2a1dbc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1db8) {
            ctx->pc = 0x2A1DD4u;
            goto label_2a1dd4;
        }
    }
    ctx->pc = 0x2A1DC0u;
    // 0x2a1dc0: 0x8fa40190  lw          $a0, 0x190($sp)
    ctx->pc = 0x2a1dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a1dc4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2a1dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2a1dc8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1DC8u;
    SET_GPR_U32(ctx, 31, 0x2A1DD0u);
    ctx->pc = 0x2A1DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1DC8u;
    // 0x2a1dcc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1DC8u, 0x2A1DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1DD0u;
label_2a1dd0:
    // 0x2a1dd0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2a1dd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2a1dd4:
    // 0x2a1dd4: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a1dd4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a1dd8: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x2a1dd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2a1ddc: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2A1DDCu;
    {
        const bool branch_taken_0x2a1ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1DDCu;
        // 0x2a1de0: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1ddc) {
            ctx->pc = 0x2A1D68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1d68;
        }
    }
    ctx->pc = 0x2A1DE4u;
    // 0x2a1de4: 0x1aa00007  blez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A1DE4u;
    {
        const bool branch_taken_0x2a1de4 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x2A1DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1DE4u;
        // 0x2a1de8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1de4) {
            ctx->pc = 0x2A1E04u;
            goto label_2a1e04;
        }
    }
    ctx->pc = 0x2A1DECu;
    // 0x2a1dec: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a1decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a1df0: 0x24a5c7d0  addiu       $a1, $a1, -0x3830
    ctx->pc = 0x2a1df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952912));
    // 0x2a1df4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1DF4u;
    SET_GPR_U32(ctx, 31, 0x2A1DFCu);
    ctx->pc = 0x2A1DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1DF4u;
    // 0x2a1df8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1DF4u, 0x2A1DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1DFCu;
label_2a1dfc:
    // 0x2a1dfc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A1DFCu;
    {
        const bool branch_taken_0x2a1dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1DFCu;
        // 0x2a1e00: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1dfc) {
            ctx->pc = 0x2A1E1Cu;
            goto label_2a1e1c;
        }
    }
    ctx->pc = 0x2A1E04u;
label_2a1e04:
    // 0x2a1e04: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1e08: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a1e08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a1e0c: 0x24a5c7e8  addiu       $a1, $a1, -0x3818
    ctx->pc = 0x2a1e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952936));
    // 0x2a1e10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1E10u;
    SET_GPR_U32(ctx, 31, 0x2A1E18u);
    ctx->pc = 0x2A1E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1E10u;
    // 0x2a1e14: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1E10u, 0x2A1E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1E18u;
label_2a1e18:
    // 0x2a1e18: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a1e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a1e1c:
    // 0x2a1e1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A1E1Cu;
    {
        const bool branch_taken_0x2a1e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1E1Cu;
        // 0x2a1e20: 0x7bb00180  lq          $s0, 0x180($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1e1c) {
            ctx->pc = 0x2A1E30u;
            goto label_2a1e30;
        }
    }
    ctx->pc = 0x2A1E24u;
    // 0x2a1e24: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A1E24u;
    SET_GPR_U32(ctx, 31, 0x2A1E2Cu);
    ctx->pc = 0x2A1E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1E24u;
    // 0x2a1e28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A1E24u, 0x2A1E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1E2Cu;
label_2a1e2c:
    // 0x2a1e2c: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x2a1e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_2a1e30:
    // 0x2a1e30: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x2a1e30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a1e34: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x2a1e34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a1e38: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x2a1e38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a1e3c: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x2a1e3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a1e40: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x2a1e40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a1e44: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x2a1e44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a1e48: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x2a1e48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a1e4c: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x2a1e4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a1e50: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x2a1e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a1e54: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1E54u;
        // 0x2a1e58: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1E5Cu;
    // 0x2a1e5c: 0x0  nop
    ctx->pc = 0x2a1e5cu;
    // NOP
    // 0x2a1e60: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x2a1e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x2a1e64: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x2a1e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x2a1e68: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x2a1e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x2a1e6c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x2a1e6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1e70: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x2a1e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x2a1e74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a1e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1e78: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x2a1e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x2a1e7c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2a1e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2a1e80: 0xafa500dc  sw          $a1, 0xDC($sp)
    ctx->pc = 0x2a1e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 5));
    // 0x2a1e84: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x2a1e84u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1e88: 0xafa600e0  sw          $a2, 0xE0($sp)
    ctx->pc = 0x2a1e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 6));
    // 0x2a1e8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a1e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1e90: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x2a1e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x2a1e94: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2a1e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2a1e98: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x2a1e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x2a1e9c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2a1e9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2a1ea0: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x2a1ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x2a1ea4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2a1ea4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1ea8: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x2a1ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x2a1eac: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x2a1eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x2a1eb0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x2a1eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x2a1eb4: 0xafa700e4  sw          $a3, 0xE4($sp)
    ctx->pc = 0x2a1eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 7));
    // 0x2a1eb8: 0xafa800e8  sw          $t0, 0xE8($sp)
    ctx->pc = 0x2a1eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 8));
    // 0x2a1ebc: 0xafaa00ec  sw          $t2, 0xEC($sp)
    ctx->pc = 0x2a1ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 10));
    // 0x2a1ec0: 0xafab00f0  sw          $t3, 0xF0($sp)
    ctx->pc = 0x2a1ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 11));
    // 0x2a1ec4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2A1EC4u;
    SET_GPR_U32(ctx, 31, 0x2A1ECCu);
    ctx->pc = 0x2A1EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1EC4u;
    // 0x2a1ec8: 0x8fb201a8  lw          $s2, 0x1A8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2A1EC4u, 0x2A1ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1ECCu;
label_2a1ecc:
    // 0x2a1ecc: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x2a1eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x2a1ed0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a1ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a1ed4: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x2a1ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x2a1ed8: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x2a1ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x2a1edc: 0x13c20095  beq         $fp, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x2A1EDCu;
    {
        const bool branch_taken_0x2a1edc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1EDCu;
        // 0x2a1ee0: 0xafa000d8  sw          $zero, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1edc) {
            ctx->pc = 0x2A2134u;
            goto label_2a2134;
        }
    }
    ctx->pc = 0x2A1EE4u;
    // 0x2a1ee4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1ee8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1eec: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x2a1eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x2a1ef0: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x2a1ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a1ef4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1EF4u;
    SET_GPR_U32(ctx, 31, 0x2A1EFCu);
    ctx->pc = 0x2A1EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1EF4u;
    // 0x2a1ef8: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1EF4u, 0x2A1EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1EFCu;
label_2a1efc:
    // 0x2a1efc: 0x27b50070  addiu       $s5, $sp, 0x70
    ctx->pc = 0x2a1efcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2a1f00: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2A1F00u;
    {
        const bool branch_taken_0x2a1f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1F00u;
        // 0x2a1f04: 0x27b400b0  addiu       $s4, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1f00) {
            ctx->pc = 0x2A1FB8u;
            goto label_2a1fb8;
        }
    }
    ctx->pc = 0x2A1F08u;
    // 0x2a1f08: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a1f08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a1f0c: 0x8f87fd7c  lw          $a3, -0x284($gp)
    ctx->pc = 0x2a1f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a1f10: 0x8fa800d0  lw          $t0, 0xD0($sp)
    ctx->pc = 0x2a1f10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a1f14: 0x24a5c800  addiu       $a1, $a1, -0x3800
    ctx->pc = 0x2a1f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952960));
    // 0x2a1f18: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x2a1f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x2a1f1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f20: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a1f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a1f24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f28: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a1f28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a1f2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1F2Cu;
    SET_GPR_U32(ctx, 31, 0x2A1F34u);
    ctx->pc = 0x2A1F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F2Cu;
    // 0x2a1f30: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1F2Cu, 0x2A1F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1F34u;
label_2a1f34:
    // 0x2a1f34: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2A1F34u;
    {
        const bool branch_taken_0x2a1f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1F34u;
        // 0x2a1f38: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1f34) {
            ctx->pc = 0x2A1FBCu;
            goto label_2a1fbc;
        }
    }
    ctx->pc = 0x2A1F3Cu;
    // 0x2a1f3c: 0x27b10090  addiu       $s1, $sp, 0x90
    ctx->pc = 0x2a1f3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a1f40: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a1f40u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a1f44: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a1f44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2a1f48:
    // 0x2a1f48: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1f4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a1f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f50: 0x2445c470  addiu       $a1, $v0, -0x3B90
    ctx->pc = 0x2a1f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952048));
    // 0x2a1f54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a1f54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f58: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x2a1f58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x2a1f5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A1F5Cu;
    SET_GPR_U32(ctx, 31, 0x2A1F64u);
    ctx->pc = 0x2A1F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F5Cu;
    // 0x2a1f60: 0x27a800d8  addiu       $t0, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A1F5Cu, 0x2A1F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1F64u;
label_2a1f64:
    // 0x2a1f64: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2A1F64u;
    {
        const bool branch_taken_0x2a1f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1F64u;
        // 0x2a1f68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1f64) {
            ctx->pc = 0x2A1FB8u;
            goto label_2a1fb8;
        }
    }
    ctx->pc = 0x2A1F6Cu;
    // 0x2a1f6c: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x2a1f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x2a1f70: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2a1f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a1f74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a1f74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f78: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A1F78u;
    SET_GPR_U32(ctx, 31, 0x2A1F80u);
    ctx->pc = 0x2A1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F78u;
    // 0x2a1f7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A1F78u, 0x2A1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1F80u;
label_2a1f80:
    // 0x2a1f80: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a1f84: 0x8fa800d8  lw          $t0, 0xD8($sp)
    ctx->pc = 0x2a1f84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2a1f88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a1f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a1f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f90: 0x2446c4a0  addiu       $a2, $v0, -0x3B60
    ctx->pc = 0x2a1f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952096));
    // 0x2a1f94: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A1F94u;
    SET_GPR_U32(ctx, 31, 0x2A1F9Cu);
    ctx->pc = 0x2A1F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F94u;
    // 0x2a1f98: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A1F94u, 0x2A1F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1F9Cu;
label_2a1f9c:
    // 0x2a1f9c: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x2a1f9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1fa0: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a1fa4: 0x3b603  sra         $s6, $v1, 24
    ctx->pc = 0x2a1fa4u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2a1fa8: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x2a1fa8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x2a1fac: 0x2ac20003  slti        $v0, $s6, 0x3
    ctx->pc = 0x2a1facu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a1fb0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2A1FB0u;
    {
        const bool branch_taken_0x2a1fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1FB0u;
        // 0x2a1fb4: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1fb0) {
            ctx->pc = 0x2A1F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a1f48;
        }
    }
    ctx->pc = 0x2A1FB8u;
label_2a1fb8:
    // 0x2a1fb8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a1fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_2a1fbc:
    // 0x2a1fbc: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x2a1fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2a1fc0: 0x2445c868  addiu       $a1, $v0, -0x3798
    ctx->pc = 0x2a1fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953064));
    // 0x2a1fc4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a1fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1fc8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a1fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a1fcc: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x2a1fccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x2a1fd0: 0x2450d500  addiu       $s0, $v0, -0x2B00
    ctx->pc = 0x2a1fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    // 0x2a1fd4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1FD4u;
    SET_GPR_U32(ctx, 31, 0x2A1FDCu);
    ctx->pc = 0x2A1FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1FD4u;
    // 0x2a1fd8: 0x3c130100  lui         $s3, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1FD4u, 0x2A1FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1FDCu;
label_2a1fdc:
    // 0x2a1fdc: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a1fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a1fe0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a1fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1fe4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1FE4u;
    SET_GPR_U32(ctx, 31, 0x2A1FECu);
    ctx->pc = 0x2A1FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1FE4u;
    // 0x2a1fe8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1FE4u, 0x2A1FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1FECu;
label_2a1fec:
    // 0x2a1fec: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2a1fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a1ff0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a1ff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1ff4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A1FF4u;
    SET_GPR_U32(ctx, 31, 0x2A1FFCu);
    ctx->pc = 0x2A1FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1FF4u;
    // 0x2a1ff8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A1FF4u, 0x2A1FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1FFCu;
label_2a1ffc:
    // 0x2a1ffc: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x2a1ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2a2000: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2004: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2004u;
    SET_GPR_U32(ctx, 31, 0x2A200Cu);
    ctx->pc = 0x2A2008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2004u;
    // 0x2a2008: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2004u, 0x2A200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A200Cu;
label_2a200c:
    // 0x2a200c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a200cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2010: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2014: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2014u;
    SET_GPR_U32(ctx, 31, 0x2A201Cu);
    ctx->pc = 0x2A2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2014u;
    // 0x2a2018: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2014u, 0x2A201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A201Cu;
label_2a201c:
    // 0x2a201c: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x2a201cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a2020: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2024: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2024u;
    SET_GPR_U32(ctx, 31, 0x2A202Cu);
    ctx->pc = 0x2A2028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2024u;
    // 0x2a2028: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2024u, 0x2A202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A202Cu;
label_2a202c:
    // 0x2a202c: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2a202cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a2030: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2034: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2034u;
    SET_GPR_U32(ctx, 31, 0x2A203Cu);
    ctx->pc = 0x2A2038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2034u;
    // 0x2a2038: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2034u, 0x2A203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A203Cu;
label_2a203c:
    // 0x2a203c: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x2a203cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a2040: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2044: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2044u;
    SET_GPR_U32(ctx, 31, 0x2A204Cu);
    ctx->pc = 0x2A2048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2044u;
    // 0x2a2048: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2044u, 0x2A204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A204Cu;
label_2a204c:
    // 0x2a204c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a204cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2050: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2a2050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2054: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A2054u;
    SET_GPR_U32(ctx, 31, 0x2A205Cu);
    ctx->pc = 0x2A2058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2054u;
    // 0x2a2058: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A2054u, 0x2A205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A205Cu;
label_2a205c:
    // 0x2a205c: 0x8f84fd7c  lw          $a0, -0x284($gp)
    ctx->pc = 0x2a205cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a2060: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2064: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2A2064u;
    SET_GPR_U32(ctx, 31, 0x2A206Cu);
    ctx->pc = 0x2A2068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2064u;
    // 0x2a2068: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2A2064u, 0x2A206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A206Cu;
label_2a206c:
    // 0x2a206c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a206cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a2070: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2a2070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a2074: 0x2446d628  addiu       $a2, $v0, -0x29D8
    ctx->pc = 0x2a2074u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956584));
    // 0x2a2078: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2a2078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a207c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x2a207cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2080: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2080u;
    SET_GPR_U32(ctx, 31, 0x2A2088u);
    ctx->pc = 0x2A2084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2080u;
    // 0x2a2084: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2080u, 0x2A2088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2088u;
label_2a2088:
    // 0x2a2088: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a2088u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a208c: 0x0  nop
    ctx->pc = 0x2a208cu;
    // NOP
label_2a2090:
    // 0x2a2090: 0x76102a  slt         $v0, $v1, $s6
    ctx->pc = 0x2a2090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x2a2094: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2A2094u;
    {
        const bool branch_taken_0x2a2094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2094u;
        // 0x2a2098: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2094) {
            ctx->pc = 0x2A20ECu;
            goto label_2a20ec;
        }
    }
    ctx->pc = 0x2A209Cu;
    // 0x2a209c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A209Cu;
    {
        const bool branch_taken_0x2a209c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A20A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A209Cu;
        // 0x2a20a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a209c) {
            ctx->pc = 0x2A20B0u;
            goto label_2a20b0;
        }
    }
    ctx->pc = 0x2A20A4u;
    // 0x2a20a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a20a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a20a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A20A8u;
    {
        const bool branch_taken_0x2a20a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A20ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20A8u;
        // 0x2a20ac: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20a8) {
            ctx->pc = 0x2A20C0u;
            goto label_2a20c0;
        }
    }
    ctx->pc = 0x2A20B0u;
label_2a20b0:
    // 0x2a20b0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A20B0u;
    {
        const bool branch_taken_0x2a20b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A20B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20B0u;
        // 0x2a20b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20b0) {
            ctx->pc = 0x2A20D0u;
            goto label_2a20d0;
        }
    }
    ctx->pc = 0x2A20B8u;
    // 0x2a20b8: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x2a20b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a20bc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2a20bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2a20c0:
    // 0x2a20c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A20C0u;
    SET_GPR_U32(ctx, 31, 0x2A20C8u);
    ctx->pc = 0x2A20C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A20C0u;
    // 0x2a20c4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A20C0u, 0x2A20C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A20C8u;
label_2a20c8:
    // 0x2a20c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A20C8u;
    {
        const bool branch_taken_0x2a20c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A20CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20C8u;
        // 0x2a20cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20c8) {
            ctx->pc = 0x2A20ECu;
            goto label_2a20ec;
        }
    }
    ctx->pc = 0x2A20D0u;
label_2a20d0:
    // 0x2a20d0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A20D0u;
    {
        const bool branch_taken_0x2a20d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A20D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20D0u;
        // 0x2a20d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20d0) {
            ctx->pc = 0x2A20ECu;
            goto label_2a20ec;
        }
    }
    ctx->pc = 0x2A20D8u;
    // 0x2a20d8: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2a20d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a20dc: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2a20dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a20e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A20E0u;
    SET_GPR_U32(ctx, 31, 0x2A20E8u);
    ctx->pc = 0x2A20E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A20E0u;
    // 0x2a20e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A20E0u, 0x2A20E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A20E8u;
label_2a20e8:
    // 0x2a20e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2a20e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2a20ec:
    // 0x2a20ec: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a20ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a20f0: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x2a20f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a20f4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2A20F4u;
    {
        const bool branch_taken_0x2a20f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A20F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20F4u;
        // 0x2a20f8: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20f4) {
            ctx->pc = 0x2A2090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a2090;
        }
    }
    ctx->pc = 0x2A20FCu;
    // 0x2a20fc: 0x16c00007  bnez        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A20FCu;
    {
        const bool branch_taken_0x2a20fc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A2100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A20FCu;
        // 0x2a2100: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a20fc) {
            ctx->pc = 0x2A211Cu;
            goto label_2a211c;
        }
    }
    ctx->pc = 0x2A2104u;
    // 0x2a2104: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2108: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a210c: 0x24a5c878  addiu       $a1, $a1, -0x3788
    ctx->pc = 0x2a210cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953080));
    // 0x2a2110: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2110u;
    SET_GPR_U32(ctx, 31, 0x2A2118u);
    ctx->pc = 0x2A2114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2110u;
    // 0x2a2114: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2110u, 0x2A2118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2118u;
label_2a2118:
    // 0x2a2118: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a2118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a211c:
    // 0x2a211c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x2A211Cu;
    {
        const bool branch_taken_0x2a211c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A211Cu;
        // 0x2a2120: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a211c) {
            ctx->pc = 0x2A21C8u;
            goto label_2a21c8;
        }
    }
    ctx->pc = 0x2A2124u;
    // 0x2a2124: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A2124u;
    SET_GPR_U32(ctx, 31, 0x2A212Cu);
    ctx->pc = 0x2A2128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2124u;
    // 0x2a2128: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A2124u, 0x2A212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A212Cu;
label_2a212c:
    // 0x2a212c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2A212Cu;
    {
        const bool branch_taken_0x2a212c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A212Cu;
        // 0x2a2130: 0x7bb00190  lq          $s0, 0x190($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a212c) {
            ctx->pc = 0x2A21C8u;
            goto label_2a21c8;
        }
    }
    ctx->pc = 0x2A2134u;
label_2a2134:
    // 0x2a2134: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x2a2134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2a2138: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a213c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a213cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2140: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2140u;
    SET_GPR_U32(ctx, 31, 0x2A2148u);
    ctx->pc = 0x2A2144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2140u;
    // 0x2a2144: 0x24a5c868  addiu       $a1, $a1, -0x3798 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2140u, 0x2A2148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2148u;
label_2a2148:
    // 0x2a2148: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a2148u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a214c: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a214cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a2150: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a2150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a2154: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2158: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2158u;
    SET_GPR_U32(ctx, 31, 0x2A2160u);
    ctx->pc = 0x2A215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2158u;
    // 0x2a215c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2158u, 0x2A2160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2160u;
label_2a2160:
    // 0x2a2160: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x2a2160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2a2164: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2168: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a216c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A216Cu;
    SET_GPR_U32(ctx, 31, 0x2A2174u);
    ctx->pc = 0x2A2170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A216Cu;
    // 0x2a2170: 0x24a5b838  addiu       $a1, $a1, -0x47C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A216Cu, 0x2A2174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2174u;
label_2a2174:
    // 0x2a2174: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x2a2174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2a2178: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a217c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A217Cu;
    SET_GPR_U32(ctx, 31, 0x2A2184u);
    ctx->pc = 0x2A2180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A217Cu;
    // 0x2a2180: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A217Cu, 0x2A2184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2184u;
label_2a2184:
    // 0x2a2184: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2188: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a218c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A218Cu;
    SET_GPR_U32(ctx, 31, 0x2A2194u);
    ctx->pc = 0x2A2190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A218Cu;
    // 0x2a2190: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A218Cu, 0x2A2194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2194u;
label_2a2194:
    // 0x2a2194: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x2a2194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x2a2198: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2a2198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a219c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A219Cu;
    SET_GPR_U32(ctx, 31, 0x2A21A4u);
    ctx->pc = 0x2A21A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A219Cu;
    // 0x2a21a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A219Cu, 0x2A21A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A21A4u;
label_2a21a4:
    // 0x2a21a4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2a21a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a21a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a21a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a21ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A21ACu;
    SET_GPR_U32(ctx, 31, 0x2A21B4u);
    ctx->pc = 0x2A21B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A21ACu;
    // 0x2a21b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A21ACu, 0x2A21B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A21B4u;
label_2a21b4:
    // 0x2a21b4: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x2a21b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a21b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a21b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a21bc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A21BCu;
    SET_GPR_U32(ctx, 31, 0x2A21C4u);
    ctx->pc = 0x2A21C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A21BCu;
    // 0x2a21c0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A21BCu, 0x2A21C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A21C4u;
label_2a21c4:
    // 0x2a21c4: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x2a21c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_2a21c8:
    // 0x2a21c8: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x2a21c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a21cc: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x2a21ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a21d0: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x2a21d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a21d4: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x2a21d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a21d8: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x2a21d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a21dc: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x2a21dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a21e0: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x2a21e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a21e4: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x2a21e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a21e8: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x2a21e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a21ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2A21ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A21F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A21ECu;
        // 0x2a21f0: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A21ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A21F4u;
    // 0x2a21f4: 0x0  nop
    ctx->pc = 0x2a21f4u;
    // NOP
    // 0x2a21f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a21f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a21fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a21fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a2200: 0x8fb10048  lw          $s1, 0x48($sp)
    ctx->pc = 0x2a2200u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a2204: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a2204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a2208: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2a2208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a220c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a220cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2210: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a2210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a2214: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x2a2214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x2a2218: 0xc0a755c  jal         func_29D570
    ctx->pc = 0x2A2218u;
    SET_GPR_U32(ctx, 31, 0x2A2220u);
    ctx->pc = 0x2A221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2218u;
    // 0x2a221c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D570u, 0x2A2218u, 0x2A2220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2220u;
label_2a2220:
    // 0x2a2220: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a2224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2228: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a222c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A222Cu;
    SET_GPR_U32(ctx, 31, 0x2A2234u);
    ctx->pc = 0x2A2230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A222Cu;
    // 0x2a2230: 0x24a5c888  addiu       $a1, $a1, -0x3778 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A222Cu, 0x2A2234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2234u;
label_2a2234:
    // 0x2a2234: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a2234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a2238: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a2238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a223c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a223cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a2240: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2240u;
        // 0x2a2244: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A2248u;
}
