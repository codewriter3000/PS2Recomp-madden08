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

// Function: sub_00215FC0
// Address: 0x215fc0 - 0x219008
void sub_00215FC0_0x215fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215FC0_0x215fc0");
#endif

    switch (ctx->pc) {
        case 0x215fdcu: goto label_215fdc;
        case 0x216000u: goto label_216000;
        case 0x216074u: goto label_216074;
        case 0x21608cu: goto label_21608c;
        case 0x2160a4u: goto label_2160a4;
        case 0x2160d4u: goto label_2160d4;
        case 0x2160f4u: goto label_2160f4;
        case 0x21610cu: goto label_21610c;
        case 0x21628cu: goto label_21628c;
        case 0x2162ecu: goto label_2162ec;
        case 0x216384u: goto label_216384;
        case 0x21639cu: goto label_21639c;
        case 0x2163b4u: goto label_2163b4;
        case 0x2163e4u: goto label_2163e4;
        case 0x216404u: goto label_216404;
        case 0x21641cu: goto label_21641c;
        case 0x2165d4u: goto label_2165d4;
        case 0x216634u: goto label_216634;
        case 0x2166ccu: goto label_2166cc;
        case 0x2166e4u: goto label_2166e4;
        case 0x216700u: goto label_216700;
        case 0x216730u: goto label_216730;
        case 0x216750u: goto label_216750;
        case 0x21676cu: goto label_21676c;
        case 0x2169a8u: goto label_2169a8;
        case 0x216a0cu: goto label_216a0c;
        case 0x216a94u: goto label_216a94;
        case 0x216aacu: goto label_216aac;
        case 0x216adcu: goto label_216adc;
        case 0x216afcu: goto label_216afc;
        case 0x216b58u: goto label_216b58;
        case 0x216bccu: goto label_216bcc;
        case 0x216be4u: goto label_216be4;
        case 0x216c14u: goto label_216c14;
        case 0x216c34u: goto label_216c34;
        case 0x216db4u: goto label_216db4;
        case 0x216e14u: goto label_216e14;
        case 0x216e84u: goto label_216e84;
        case 0x216e98u: goto label_216e98;
        case 0x216ec8u: goto label_216ec8;
        case 0x216ee4u: goto label_216ee4;
        case 0x217054u: goto label_217054;
        case 0x2170b4u: goto label_2170b4;
        case 0x217130u: goto label_217130;
        case 0x217144u: goto label_217144;
        case 0x217174u: goto label_217174;
        case 0x217190u: goto label_217190;
        case 0x217348u: goto label_217348;
        case 0x2173a8u: goto label_2173a8;
        case 0x217430u: goto label_217430;
        case 0x217448u: goto label_217448;
        case 0x217478u: goto label_217478;
        case 0x217498u: goto label_217498;
        case 0x217658u: goto label_217658;
        case 0x2176b8u: goto label_2176b8;
        case 0x217734u: goto label_217734;
        case 0x21774cu: goto label_21774c;
        case 0x21777cu: goto label_21777c;
        case 0x21779cu: goto label_21779c;
        case 0x2177f8u: goto label_2177f8;
        case 0x21786cu: goto label_21786c;
        case 0x217884u: goto label_217884;
        case 0x2178b4u: goto label_2178b4;
        case 0x2178d4u: goto label_2178d4;
        case 0x217930u: goto label_217930;
        case 0x2179c0u: goto label_2179c0;
        case 0x2179d8u: goto label_2179d8;
        case 0x2179f4u: goto label_2179f4;
        case 0x217a30u: goto label_217a30;
        case 0x217a4cu: goto label_217a4c;
        case 0x217a64u: goto label_217a64;
        case 0x217c1cu: goto label_217c1c;
        case 0x217c7cu: goto label_217c7c;
        case 0x217d18u: goto label_217d18;
        case 0x217d30u: goto label_217d30;
        case 0x217d4cu: goto label_217d4c;
        case 0x217d88u: goto label_217d88;
        case 0x217da4u: goto label_217da4;
        case 0x217dbcu: goto label_217dbc;
        case 0x217ff8u: goto label_217ff8;
        case 0x21805cu: goto label_21805c;
        case 0x2180ecu: goto label_2180ec;
        case 0x218104u: goto label_218104;
        case 0x218138u: goto label_218138;
        case 0x218154u: goto label_218154;
        case 0x2181b0u: goto label_2181b0;
        case 0x21822cu: goto label_21822c;
        case 0x218244u: goto label_218244;
        case 0x218278u: goto label_218278;
        case 0x218294u: goto label_218294;
        case 0x218414u: goto label_218414;
        case 0x218474u: goto label_218474;
        case 0x2184f4u: goto label_2184f4;
        case 0x21850cu: goto label_21850c;
        case 0x218540u: goto label_218540;
        case 0x21855cu: goto label_21855c;
        case 0x2186ccu: goto label_2186cc;
        case 0x21872cu: goto label_21872c;
        case 0x2187b4u: goto label_2187b4;
        case 0x2187ccu: goto label_2187cc;
        case 0x218800u: goto label_218800;
        case 0x21881cu: goto label_21881c;
        case 0x2189d4u: goto label_2189d4;
        case 0x218a34u: goto label_218a34;
        case 0x218ac4u: goto label_218ac4;
        case 0x218adcu: goto label_218adc;
        case 0x218b10u: goto label_218b10;
        case 0x218b2cu: goto label_218b2c;
        case 0x218cecu: goto label_218cec;
        case 0x218d4cu: goto label_218d4c;
        case 0x218dd4u: goto label_218dd4;
        case 0x218decu: goto label_218dec;
        case 0x218e20u: goto label_218e20;
        case 0x218e3cu: goto label_218e3c;
        case 0x218e98u: goto label_218e98;
        case 0x218f14u: goto label_218f14;
        case 0x218f2cu: goto label_218f2c;
        case 0x218f60u: goto label_218f60;
        case 0x218f7cu: goto label_218f7c;
        case 0x218fd8u: goto label_218fd8;
        default: break;
    }

    ctx->pc = 0x215fc0u;

    // 0x215fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x215fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x215fc4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x215fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x215fc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215fcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215fd0: 0x24a5a910  addiu       $a1, $a1, -0x56F0
    ctx->pc = 0x215fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945040));
    // 0x215fd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215FD4u;
    SET_GPR_U32(ctx, 31, 0x215FDCu);
    ctx->pc = 0x215FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215FD4u;
    // 0x215fd8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215FD4u, 0x215FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215FDCu;
label_215fdc:
    // 0x215fdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x215fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215fe0: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x215FE0u;
    {
        const bool branch_taken_0x215fe0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x215FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215FE0u;
        // 0x215fe4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215fe0) {
            ctx->pc = 0x216008u;
            goto label_216008;
        }
    }
    ctx->pc = 0x215FE8u;
    // 0x215fe8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x215fe8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215fec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215ff0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x215FF0u;
    {
        const bool branch_taken_0x215ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x215FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215FF0u;
        // 0x215ff4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215ff0) {
            ctx->pc = 0x21600Cu;
            goto label_21600c;
        }
    }
    ctx->pc = 0x215FF8u;
    // 0x215ff8: 0xc085726  jal         func_215C98
    ctx->pc = 0x215FF8u;
    SET_GPR_U32(ctx, 31, 0x216000u);
    ctx->pc = 0x215C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215C98u, 0x215FF8u, 0x216000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216000u;
label_216000:
    // 0x216000: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x216000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216004: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x216004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_216008:
    // 0x216008: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x216008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_21600c:
    // 0x21600c: 0x3e00008  jr          $ra
    ctx->pc = 0x21600Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21600Cu;
        // 0x216010: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21600Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216014u;
    // 0x216014: 0x0  nop
    ctx->pc = 0x216014u;
    // NOP
    // 0x216018: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x216018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x21601c: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x21601cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x216020: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x216020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x216024: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x216024u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216028: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x216028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x21602c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x21602cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216030: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x216030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x216034: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x216034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x216038: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x216038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x21603c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x21603cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216040: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216040u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216044: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216044u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216048: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x216048u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x21604c: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x21604cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x216050: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x216050u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216054: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x216054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x216058: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x216058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21605c: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x21605cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x216060: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x216060u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216064: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x216064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x216068: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x216068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x21606c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x21606Cu;
    SET_GPR_U32(ctx, 31, 0x216074u);
    ctx->pc = 0x216070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21606Cu;
    // 0x216070: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x21606Cu, 0x216074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216074u;
label_216074:
    // 0x216074: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216078: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216078u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x21607c: 0x24a5a9e8  addiu       $a1, $a1, -0x5618
    ctx->pc = 0x21607cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945256));
    // 0x216080: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216084u;
    SET_GPR_U32(ctx, 31, 0x21608Cu);
    ctx->pc = 0x216088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216084u;
    // 0x216088: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216084u, 0x21608Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21608Cu;
label_21608c:
    // 0x21608c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21608cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216090: 0x202980a  movz        $s3, $s0, $v0
    ctx->pc = 0x216090u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
    // 0x216094: 0x24a5aa18  addiu       $a1, $a1, -0x55E8
    ctx->pc = 0x216094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945304));
    // 0x216098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21609c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21609Cu;
    SET_GPR_U32(ctx, 31, 0x2160A4u);
    ctx->pc = 0x2160A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21609Cu;
    // 0x2160a0: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21609Cu, 0x2160A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2160A4u;
label_2160a4:
    // 0x2160a4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2160A4u;
    {
        const bool branch_taken_0x2160a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2160A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2160A4u;
        // 0x2160a8: 0x202a00a  movz        $s4, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2160a4) {
            ctx->pc = 0x2160BCu;
            goto label_2160bc;
        }
    }
    ctx->pc = 0x2160ACu;
    // 0x2160ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2160acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2160b0: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x2160b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2160b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2160B4u;
    {
        const bool branch_taken_0x2160b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2160B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2160B4u;
        // 0x2160b8: 0x24a5aa58  addiu       $a1, $a1, -0x55A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2160b4) {
            ctx->pc = 0x2160C8u;
            goto label_2160c8;
        }
    }
    ctx->pc = 0x2160BCu;
label_2160bc:
    // 0x2160bc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2160bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2160c0: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x2160c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2160c4: 0x24a5aca8  addiu       $a1, $a1, -0x5358
    ctx->pc = 0x2160c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945960));
label_2160c8:
    // 0x2160c8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2160c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2160cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2160CCu;
    SET_GPR_U32(ctx, 31, 0x2160D4u);
    ctx->pc = 0x2160D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2160CCu;
    // 0x2160d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2160CCu, 0x2160D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2160D4u;
label_2160d4:
    // 0x2160d4: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x2160D4u;
    {
        const bool branch_taken_0x2160d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2160D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2160D4u;
        // 0x2160d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2160d4) {
            ctx->pc = 0x2160F4u;
            goto label_2160f4;
        }
    }
    ctx->pc = 0x2160DCu;
    // 0x2160dc: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x2160dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x2160e0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x2160e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x2160e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2160e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2160e8: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x2160e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x2160ec: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x2160ECu;
    SET_GPR_U32(ctx, 31, 0x2160F4u);
    ctx->pc = 0x2160F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2160ECu;
    // 0x2160f0: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x2160ECu, 0x2160F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2160F4u;
label_2160f4:
    // 0x2160f4: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x2160F4u;
    {
        const bool branch_taken_0x2160f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2160F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2160F4u;
        // 0x2160f8: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2160f4) {
            ctx->pc = 0x21610Cu;
            goto label_21610c;
        }
    }
    ctx->pc = 0x2160FCu;
    // 0x2160fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2160fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216100: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216104: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216104u;
    SET_GPR_U32(ctx, 31, 0x21610Cu);
    ctx->pc = 0x216108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216104u;
    // 0x216108: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216104u, 0x21610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21610Cu;
label_21610c:
    // 0x21610c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21610Cu;
    {
        const bool branch_taken_0x21610c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21610Cu;
        // 0x216110: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21610c) {
            ctx->pc = 0x21612Cu;
            goto label_21612c;
        }
    }
    ctx->pc = 0x216114u;
    // 0x216114: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216114u;
    {
        const bool branch_taken_0x216114 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216114u;
        // 0x216118: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216114) {
            ctx->pc = 0x21612Cu;
            goto label_21612c;
        }
    }
    ctx->pc = 0x21611Cu;
    // 0x21611c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21611Cu;
    {
        const bool branch_taken_0x21611c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21611Cu;
        // 0x216120: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21611c) {
            ctx->pc = 0x21612Cu;
            goto label_21612c;
        }
    }
    ctx->pc = 0x216124u;
    // 0x216124: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216124u;
    {
        const bool branch_taken_0x216124 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216124u;
        // 0x216128: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216124) {
            ctx->pc = 0x216130u;
            goto label_216130;
        }
    }
    ctx->pc = 0x21612Cu;
label_21612c:
    // 0x21612c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21612cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216130:
    // 0x216130: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x216130u;
    {
        const bool branch_taken_0x216130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216130u;
        // 0x216134: 0x8fb300d0  lw          $s3, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216130) {
            ctx->pc = 0x2162F0u;
            goto label_2162f0;
        }
    }
    ctx->pc = 0x216138u;
    // 0x216138: 0x3c077270  lui         $a3, 0x7270
    ctx->pc = 0x216138u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29296 << 16));
    // 0x21613c: 0x34e76370  ori         $a3, $a3, 0x6370
    ctx->pc = 0x21613cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25456);
    // 0x216140: 0x3c027461  lui         $v0, 0x7461
    ctx->pc = 0x216140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
    // 0x216144: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x216144u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216148: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x216148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x21614c: 0x3c046d63  lui         $a0, 0x6D63
    ctx->pc = 0x21614cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28003 << 16));
    // 0x216150: 0x3c056474  lui         $a1, 0x6474
    ctx->pc = 0x216150u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
    // 0x216154: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x216154u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
    // 0x216158: 0x3c087070  lui         $t0, 0x7070
    ctx->pc = 0x216158u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28784 << 16));
    // 0x21615c: 0x3c0a7470  lui         $t2, 0x7470
    ctx->pc = 0x21615cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29808 << 16));
    // 0x216160: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x216160u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216164: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x216164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216168: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x216168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x21616c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x21616cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216170: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x216170u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216174: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x216174u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216178: 0x34426163  ori         $v0, $v0, 0x6163
    ctx->pc = 0x216178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24931);
    // 0x21617c: 0x34636163  ori         $v1, $v1, 0x6163
    ctx->pc = 0x21617cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24931);
    // 0x216180: 0x34846163  ori         $a0, $a0, 0x6163
    ctx->pc = 0x216180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24931);
    // 0x216184: 0x34a56163  ori         $a1, $a1, 0x6163
    ctx->pc = 0x216184u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24931);
    // 0x216188: 0x34c66163  ori         $a2, $a2, 0x6163
    ctx->pc = 0x216188u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24931);
    // 0x21618c: 0x35086370  ori         $t0, $t0, 0x6370
    ctx->pc = 0x21618cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25456);
    // 0x216190: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x216190u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x216194: 0x3c0d706d  lui         $t5, 0x706D
    ctx->pc = 0x216194u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28781 << 16));
    // 0x216198: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x216198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x21619c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x21619cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x2161a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2161a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2161a4: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x2161a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x2161a8: 0x35ad6763  ori         $t5, $t5, 0x6763
    ctx->pc = 0x2161a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)26467);
    // 0x2161ac: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x2161acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    // 0x2161b0: 0x3c0c7970  lui         $t4, 0x7970
    ctx->pc = 0x2161b0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)31088 << 16));
    // 0x2161b4: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x2161b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x2161b8: 0x358c6370  ori         $t4, $t4, 0x6370
    ctx->pc = 0x2161b8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)25456);
    // 0x2161bc: 0xafab0034  sw          $t3, 0x34($sp)
    ctx->pc = 0x2161bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 11));
    // 0x2161c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2161c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2161c4: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x2161c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x2161c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2161c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2161cc: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x2161ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x2161d0: 0x27ae00a0  addiu       $t6, $sp, 0xA0
    ctx->pc = 0x2161d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2161d4: 0xafaa0078  sw          $t2, 0x78($sp)
    ctx->pc = 0x2161d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 10));
    // 0x2161d8: 0x27af00b0  addiu       $t7, $sp, 0xB0
    ctx->pc = 0x2161d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2161dc: 0xafb30014  sw          $s3, 0x14($sp)
    ctx->pc = 0x2161dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 19));
    // 0x2161e0: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x2161e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2161e4: 0xafb10044  sw          $s1, 0x44($sp)
    ctx->pc = 0x2161e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 17));
    // 0x2161e8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2161e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2161ec: 0xafb20054  sw          $s2, 0x54($sp)
    ctx->pc = 0x2161ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 18));
    // 0x2161f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2161f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2161f4: 0xafb40064  sw          $s4, 0x64($sp)
    ctx->pc = 0x2161f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 20));
    // 0x2161f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2161f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2161fc: 0xafb50074  sw          $s5, 0x74($sp)
    ctx->pc = 0x2161fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 21));
    // 0x216200: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x216200u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216204: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x216204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x216208: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x216208u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21620c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21620cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x216210: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x216210u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216214: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x216214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x216218: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x216218u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21621c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x21621cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x216220: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x216220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x216224: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x216224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x216228: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x216228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x21622c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x21622cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x216230: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x216230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x216234: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x216234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x216238: 0xac2028c0  sw          $zero, 0x28C0($at)
    ctx->pc = 0x216238u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x21623c: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x21623cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
    // 0x216240: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x216240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216244: 0xafa70084  sw          $a3, 0x84($sp)
    ctx->pc = 0x216244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 7));
    // 0x216248: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x216248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x21624c: 0xafac0098  sw          $t4, 0x98($sp)
    ctx->pc = 0x21624cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 12));
    // 0x216250: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x216250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x216254: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x216254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x216258: 0xadc30004  sw          $v1, 0x4($t6)
    ctx->pc = 0x216258u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 3));
    // 0x21625c: 0xadc30008  sw          $v1, 0x8($t6)
    ctx->pc = 0x21625cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 3));
    // 0x216260: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x216260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x216264: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x216264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x216268: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x216268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x21626c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x21626cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x216270: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x216270u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x216274: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x216274u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x216278: 0x8ce77b74  lw          $a3, 0x7B74($a3)
    ctx->pc = 0x216278u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x907B74u));
    // 0x21627c: 0xafb000c0  sw          $s0, 0xC0($sp)
    ctx->pc = 0x21627cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 16));
    // 0x216280: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x216280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    // 0x216284: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x216284u;
    SET_GPR_U32(ctx, 31, 0x21628Cu);
    ctx->pc = 0x216288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216284u;
    // 0x216288: 0xafa000c4  sw          $zero, 0xC4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x216284u, 0x21628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21628Cu;
label_21628c:
    // 0x21628c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21628cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216290: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x216290u;
    {
        const bool branch_taken_0x216290 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216290u;
        // 0x216294: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216290) {
            ctx->pc = 0x2162B0u;
            goto label_2162b0;
        }
    }
    ctx->pc = 0x216298u;
    // 0x216298: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216298u;
    {
        const bool branch_taken_0x216298 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216298u;
        // 0x21629c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216298) {
            ctx->pc = 0x2162B0u;
            goto label_2162b0;
        }
    }
    ctx->pc = 0x2162A0u;
    // 0x2162a0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2162A0u;
    {
        const bool branch_taken_0x2162a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2162A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2162A0u;
        // 0x2162a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2162a0) {
            ctx->pc = 0x2162B0u;
            goto label_2162b0;
        }
    }
    ctx->pc = 0x2162A8u;
    // 0x2162a8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2162A8u;
    {
        const bool branch_taken_0x2162a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2162ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2162A8u;
        // 0x2162ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2162a8) {
            ctx->pc = 0x2162B4u;
            goto label_2162b4;
        }
    }
    ctx->pc = 0x2162B0u;
label_2162b0:
    // 0x2162b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2162b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2162b4:
    // 0x2162b4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2162B4u;
    {
        const bool branch_taken_0x2162b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2162B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2162B4u;
        // 0x2162b8: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2162b4) {
            ctx->pc = 0x2162F0u;
            goto label_2162f0;
        }
    }
    ctx->pc = 0x2162BCu;
    // 0x2162bc: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x2162bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2162c0: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x2162c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x2162c4: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x2162c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x2162c8: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x2162c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2162cc: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x2162ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x2162d0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2162d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2162d4: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x2162d4u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x2162d8: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x2162d8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x2162dc: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x2162dcu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x2162e0: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x2162e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2162e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2162E4u;
    SET_GPR_U32(ctx, 31, 0x2162ECu);
    ctx->pc = 0x2162E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2162E4u;
    // 0x2162e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2162E4u, 0x2162ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2162ECu;
label_2162ec:
    // 0x2162ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2162ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2162f0:
    // 0x2162f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2162f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2162f4: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x2162f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2162f8: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x2162f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2162fc: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x2162fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x216300: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x216300u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x216304: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x216304u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x216308: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x216308u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x21630c: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x21630cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x216310: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x216310u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x216314: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x216314u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x216318: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x216318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21631c: 0x3e00008  jr          $ra
    ctx->pc = 0x21631Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21631Cu;
        // 0x216320: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21631Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216324u;
    // 0x216324: 0x0  nop
    ctx->pc = 0x216324u;
    // NOP
    // 0x216328: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x216328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x21632c: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x21632cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x216330: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x216330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x216334: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x216334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216338: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x216338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x21633c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x21633cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216340: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x216340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x216344: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x216344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x216348: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x216348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x21634c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x21634cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216350: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216354: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216354u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216358: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x216358u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x21635c: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x21635cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x216360: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x216360u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216364: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x216364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x216368: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x216368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21636c: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x21636cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x216370: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x216370u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216374: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x216374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x216378: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x216378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x21637c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x21637Cu;
    SET_GPR_U32(ctx, 31, 0x216384u);
    ctx->pc = 0x216380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21637Cu;
    // 0x216380: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x21637Cu, 0x216384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216384u;
label_216384:
    // 0x216384: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216388: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216388u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x21638c: 0x24a5a9e8  addiu       $a1, $a1, -0x5618
    ctx->pc = 0x21638cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945256));
    // 0x216390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216394: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216394u;
    SET_GPR_U32(ctx, 31, 0x21639Cu);
    ctx->pc = 0x216398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216394u;
    // 0x216398: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216394u, 0x21639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21639Cu;
label_21639c:
    // 0x21639c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21639cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2163a0: 0x202980a  movz        $s3, $s0, $v0
    ctx->pc = 0x2163a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
    // 0x2163a4: 0x24a5af00  addiu       $a1, $a1, -0x5100
    ctx->pc = 0x2163a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946560));
    // 0x2163a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2163a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2163ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2163ACu;
    SET_GPR_U32(ctx, 31, 0x2163B4u);
    ctx->pc = 0x2163B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2163ACu;
    // 0x2163b0: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2163ACu, 0x2163B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2163B4u;
label_2163b4:
    // 0x2163b4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2163B4u;
    {
        const bool branch_taken_0x2163b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2163B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2163B4u;
        // 0x2163b8: 0x202a00a  movz        $s4, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2163b4) {
            ctx->pc = 0x2163CCu;
            goto label_2163cc;
        }
    }
    ctx->pc = 0x2163BCu;
    // 0x2163bc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2163bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2163c0: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x2163c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2163c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2163C4u;
    {
        const bool branch_taken_0x2163c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2163C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2163C4u;
        // 0x2163c8: 0x24a5af40  addiu       $a1, $a1, -0x50C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2163c4) {
            ctx->pc = 0x2163D8u;
            goto label_2163d8;
        }
    }
    ctx->pc = 0x2163CCu;
label_2163cc:
    // 0x2163cc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2163ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2163d0: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x2163d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2163d4: 0x24a5b138  addiu       $a1, $a1, -0x4EC8
    ctx->pc = 0x2163d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947128));
label_2163d8:
    // 0x2163d8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2163d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2163dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2163DCu;
    SET_GPR_U32(ctx, 31, 0x2163E4u);
    ctx->pc = 0x2163E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2163DCu;
    // 0x2163e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2163DCu, 0x2163E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2163E4u;
label_2163e4:
    // 0x2163e4: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x2163E4u;
    {
        const bool branch_taken_0x2163e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2163E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2163E4u;
        // 0x2163e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2163e4) {
            ctx->pc = 0x216404u;
            goto label_216404;
        }
    }
    ctx->pc = 0x2163ECu;
    // 0x2163ec: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x2163ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x2163f0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x2163f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x2163f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2163f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2163f8: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x2163f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x2163fc: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x2163FCu;
    SET_GPR_U32(ctx, 31, 0x216404u);
    ctx->pc = 0x216400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2163FCu;
    // 0x216400: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x2163FCu, 0x216404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216404u;
label_216404:
    // 0x216404: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x216404u;
    {
        const bool branch_taken_0x216404 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x216408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216404u;
        // 0x216408: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216404) {
            ctx->pc = 0x21641Cu;
            goto label_21641c;
        }
    }
    ctx->pc = 0x21640Cu;
    // 0x21640c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21640cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216410: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216410u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216414: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216414u;
    SET_GPR_U32(ctx, 31, 0x21641Cu);
    ctx->pc = 0x216418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216414u;
    // 0x216418: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216414u, 0x21641Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21641Cu;
label_21641c:
    // 0x21641c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21641Cu;
    {
        const bool branch_taken_0x21641c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21641Cu;
        // 0x216420: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21641c) {
            ctx->pc = 0x21643Cu;
            goto label_21643c;
        }
    }
    ctx->pc = 0x216424u;
    // 0x216424: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216424u;
    {
        const bool branch_taken_0x216424 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216424u;
        // 0x216428: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216424) {
            ctx->pc = 0x21643Cu;
            goto label_21643c;
        }
    }
    ctx->pc = 0x21642Cu;
    // 0x21642c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21642Cu;
    {
        const bool branch_taken_0x21642c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21642Cu;
        // 0x216430: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21642c) {
            ctx->pc = 0x21643Cu;
            goto label_21643c;
        }
    }
    ctx->pc = 0x216434u;
    // 0x216434: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216434u;
    {
        const bool branch_taken_0x216434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216434u;
        // 0x216438: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216434) {
            ctx->pc = 0x216440u;
            goto label_216440;
        }
    }
    ctx->pc = 0x21643Cu;
label_21643c:
    // 0x21643c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21643cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216440:
    // 0x216440: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x216440u;
    {
        const bool branch_taken_0x216440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216440u;
        // 0x216444: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216440) {
            ctx->pc = 0x216638u;
            goto label_216638;
        }
    }
    ctx->pc = 0x216448u;
    // 0x216448: 0x3c046373  lui         $a0, 0x6373
    ctx->pc = 0x216448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25459 << 16));
    // 0x21644c: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x21644cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x216450: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x216450u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x216454: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x216454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x216458: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21645c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x21645cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x216460: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x216460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x216464: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x216464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x216468: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x216468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x21646c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x21646cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x216470: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x216470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x216474: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x216474u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    // 0x216478: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x216478u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x21647c: 0x34e70010  ori         $a3, $a3, 0x10
    ctx->pc = 0x21647cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16);
    // 0x216480: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x216480u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x216484: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x216484u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x216488: 0xac670020  sw          $a3, 0x20($v1)
    ctx->pc = 0x216488u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 7));
    // 0x21648c: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x21648cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x216490: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x216490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x216494: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x216494u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x216498: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x216498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x21649c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21649cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2164a0: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x2164a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x2164a4: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x2164a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x2164a8: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x2164a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x2164ac: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x2164acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 17));
    // 0x2164b0: 0x3c0c6179  lui         $t4, 0x6179
    ctx->pc = 0x2164b0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)24953 << 16));
    // 0x2164b4: 0x358c7563  ori         $t4, $t4, 0x7563
    ctx->pc = 0x2164b4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)30051);
    // 0x2164b8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2164b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2164bc: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x2164bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x2164c0: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x2164c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2164c4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x2164c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2164c8: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x2164c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x2164cc: 0x34c67563  ori         $a2, $a2, 0x7563
    ctx->pc = 0x2164ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30051);
    // 0x2164d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2164d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2164d4: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x2164d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x2164d8: 0x3c0a6773  lui         $t2, 0x6773
    ctx->pc = 0x2164d8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)26483 << 16));
    // 0x2164dc: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x2164dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x2164e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2164e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2164e4: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x2164e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2164e8: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x2164e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x2164ec: 0x4c1825  or          $v1, $v0, $t4
    ctx->pc = 0x2164ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x2164f0: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x2164f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x2164f4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x2164f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x2164f8: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x2164f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x2164fc: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x2164fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x216500: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x216500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x216504: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x216504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x216508: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x216508u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x21650c: 0x3c14706d  lui         $s4, 0x706D
    ctx->pc = 0x21650cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)28781 << 16));
    // 0x216510: 0x36946763  ori         $s4, $s4, 0x6763
    ctx->pc = 0x216510u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)26467);
    // 0x216514: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x216514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x216518: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x216518u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21651c: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x21651cu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x216520: 0x27af0110  addiu       $t7, $sp, 0x110
    ctx->pc = 0x216520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x216524: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x216524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x216528: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x216528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21652c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21652cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216530: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x216530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x216534: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x216534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x216538: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x216538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x21653c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x21653cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x216540: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x216540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x216544: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x216544u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x216548: 0xacc90008  sw          $t1, 0x8($a2)
    ctx->pc = 0x216548u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 9));
    // 0x21654c: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x21654cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x216550: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x216550u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x216554: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x216554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216558: 0xad270020  sw          $a3, 0x20($t1)
    ctx->pc = 0x216558u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 7));
    // 0x21655c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21655cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216560: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x216560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x216564: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x216564u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216568: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x216568u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x21656c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x21656cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216570: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x216570u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x216574: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x216574u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216578: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x216578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x21657c: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x21657cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x216580: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x216580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x216584: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x216584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x216588: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21658c: 0xac8e0020  sw          $t6, 0x20($a0)
    ctx->pc = 0x21658cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 14));
    // 0x216590: 0x4c6025  or          $t4, $v0, $t4
    ctx->pc = 0x216590u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x216594: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x216594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x216598: 0xffac00f0  sd          $t4, 0xF0($sp)
    ctx->pc = 0x216598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 12));
    // 0x21659c: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x21659cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x2165a0: 0xac8d0010  sw          $t5, 0x10($a0)
    ctx->pc = 0x2165a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
    // 0x2165a4: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x2165a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x2165a8: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x2165a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2165ac: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x2165acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x2165b0: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x2165b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x2165b4: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x2165b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x2165b8: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x2165b8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x2165bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2165bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2165c0: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x2165c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x2165c4: 0xafb00120  sw          $s0, 0x120($sp)
    ctx->pc = 0x2165c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 16));
    // 0x2165c8: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x2165c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x2165cc: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x2165CCu;
    SET_GPR_U32(ctx, 31, 0x2165D4u);
    ctx->pc = 0x2165D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2165CCu;
    // 0x2165d0: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x2165CCu, 0x2165D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2165D4u;
label_2165d4:
    // 0x2165d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2165d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2165d8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2165D8u;
    {
        const bool branch_taken_0x2165d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2165DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2165D8u;
        // 0x2165dc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2165d8) {
            ctx->pc = 0x2165F8u;
            goto label_2165f8;
        }
    }
    ctx->pc = 0x2165E0u;
    // 0x2165e0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2165E0u;
    {
        const bool branch_taken_0x2165e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2165E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2165E0u;
        // 0x2165e4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2165e0) {
            ctx->pc = 0x2165F8u;
            goto label_2165f8;
        }
    }
    ctx->pc = 0x2165E8u;
    // 0x2165e8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2165E8u;
    {
        const bool branch_taken_0x2165e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2165ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2165E8u;
        // 0x2165ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2165e8) {
            ctx->pc = 0x2165F8u;
            goto label_2165f8;
        }
    }
    ctx->pc = 0x2165F0u;
    // 0x2165f0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2165F0u;
    {
        const bool branch_taken_0x2165f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2165F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2165F0u;
        // 0x2165f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2165f0) {
            ctx->pc = 0x2165FCu;
            goto label_2165fc;
        }
    }
    ctx->pc = 0x2165F8u;
label_2165f8:
    // 0x2165f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2165f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2165fc:
    // 0x2165fc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2165FCu;
    {
        const bool branch_taken_0x2165fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2165FCu;
        // 0x216600: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2165fc) {
            ctx->pc = 0x216638u;
            goto label_216638;
        }
    }
    ctx->pc = 0x216604u;
    // 0x216604: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x216604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216608: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x216608u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x21660c: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x21660cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x216610: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x216610u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x216614: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x216614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x216618: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x216618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21661c: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x21661cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x216620: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x216620u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x216624: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x216624u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x216628: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x216628u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21662c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21662Cu;
    SET_GPR_U32(ctx, 31, 0x216634u);
    ctx->pc = 0x216630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21662Cu;
    // 0x216630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21662Cu, 0x216634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216634u;
label_216634:
    // 0x216634: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_216638:
    // 0x216638: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x216638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21663c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x21663cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x216640: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x216640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x216644: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x216644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216648: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x216648u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x21664c: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x21664cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x216650: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x216650u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x216654: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x216654u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x216658: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x216658u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x21665c: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x21665cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x216660: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x216660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x216664: 0x3e00008  jr          $ra
    ctx->pc = 0x216664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216664u;
        // 0x216668: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21666Cu;
    // 0x21666c: 0x0  nop
    ctx->pc = 0x21666cu;
    // NOP
    // 0x216670: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x216670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x216674: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x216674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x216678: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x216678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21667c: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x21667cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x216680: 0xffa501b8  sd          $a1, 0x1B8($sp)
    ctx->pc = 0x216680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 440), GPR_U64(ctx, 5));
    // 0x216684: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x216684u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x216688: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216688u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x21668c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x21668cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216690: 0x27a501b0  addiu       $a1, $sp, 0x1B0
    ctx->pc = 0x216690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x216694: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x216694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x216698: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x216698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x21669c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x21669cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2166a0: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x2166a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x2166a4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2166a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2166a8: 0xafa601c0  sw          $a2, 0x1C0($sp)
    ctx->pc = 0x2166a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 6));
    // 0x2166ac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2166acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2166b0: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x2166b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x2166b4: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x2166b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x2166b8: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x2166b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x2166bc: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x2166bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x2166c0: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x2166c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x2166c4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2166C4u;
    SET_GPR_U32(ctx, 31, 0x2166CCu);
    ctx->pc = 0x2166C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2166C4u;
    // 0x2166c8: 0xafa701c4  sw          $a3, 0x1C4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2166C4u, 0x2166CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2166CCu;
label_2166cc:
    // 0x2166cc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2166ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2166d0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x2166d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x2166d4: 0x24a5a9e8  addiu       $a1, $a1, -0x5618
    ctx->pc = 0x2166d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945256));
    // 0x2166d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2166d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2166dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2166DCu;
    SET_GPR_U32(ctx, 31, 0x2166E4u);
    ctx->pc = 0x2166E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2166DCu;
    // 0x2166e0: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2166DCu, 0x2166E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2166E4u;
label_2166e4:
    // 0x2166e4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2166e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2166e8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x2166e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x2166ec: 0x202980a  movz        $s3, $s0, $v0
    ctx->pc = 0x2166ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
    // 0x2166f0: 0x24a5b2f8  addiu       $a1, $a1, -0x4D08
    ctx->pc = 0x2166f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947576));
    // 0x2166f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2166f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2166f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2166F8u;
    SET_GPR_U32(ctx, 31, 0x216700u);
    ctx->pc = 0x2166FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2166F8u;
    // 0x2166fc: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2166F8u, 0x216700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216700u;
label_216700:
    // 0x216700: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x216700u;
    {
        const bool branch_taken_0x216700 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x216704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216700u;
        // 0x216704: 0x202a00a  movz        $s4, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216700) {
            ctx->pc = 0x216718u;
            goto label_216718;
        }
    }
    ctx->pc = 0x216708u;
    // 0x216708: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21670c: 0x8fa601b0  lw          $a2, 0x1B0($sp)
    ctx->pc = 0x21670cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216710: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x216710u;
    {
        const bool branch_taken_0x216710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216710u;
        // 0x216714: 0x24a5b328  addiu       $a1, $a1, -0x4CD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216710) {
            ctx->pc = 0x216724u;
            goto label_216724;
        }
    }
    ctx->pc = 0x216718u;
label_216718:
    // 0x216718: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21671c: 0x8fa601b0  lw          $a2, 0x1B0($sp)
    ctx->pc = 0x21671cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216720: 0x24a5b530  addiu       $a1, $a1, -0x4AD0
    ctx->pc = 0x216720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948144));
label_216724:
    // 0x216724: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x216724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216728: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216728u;
    SET_GPR_U32(ctx, 31, 0x216730u);
    ctx->pc = 0x21672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216728u;
    // 0x21672c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216728u, 0x216730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216730u;
label_216730:
    // 0x216730: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x216730u;
    {
        const bool branch_taken_0x216730 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x216734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216730u;
        // 0x216734: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216730) {
            ctx->pc = 0x216750u;
            goto label_216750;
        }
    }
    ctx->pc = 0x216738u;
    // 0x216738: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x216738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x21673c: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x21673cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x216740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216744: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216748: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216748u;
    SET_GPR_U32(ctx, 31, 0x216750u);
    ctx->pc = 0x21674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216748u;
    // 0x21674c: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216748u, 0x216750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216750u;
label_216750:
    // 0x216750: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x216750u;
    {
        const bool branch_taken_0x216750 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x216754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216750u;
        // 0x216754: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216750) {
            ctx->pc = 0x21676Cu;
            goto label_21676c;
        }
    }
    ctx->pc = 0x216758u;
    // 0x216758: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216758u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x21675c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21675cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216760: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216760u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216764: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216764u;
    SET_GPR_U32(ctx, 31, 0x21676Cu);
    ctx->pc = 0x216768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216764u;
    // 0x216768: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216764u, 0x21676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21676Cu;
label_21676c:
    // 0x21676c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21676Cu;
    {
        const bool branch_taken_0x21676c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21676Cu;
        // 0x216770: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21676c) {
            ctx->pc = 0x21678Cu;
            goto label_21678c;
        }
    }
    ctx->pc = 0x216774u;
    // 0x216774: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216774u;
    {
        const bool branch_taken_0x216774 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216774u;
        // 0x216778: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216774) {
            ctx->pc = 0x21678Cu;
            goto label_21678c;
        }
    }
    ctx->pc = 0x21677Cu;
    // 0x21677c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21677Cu;
    {
        const bool branch_taken_0x21677c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21677Cu;
        // 0x216780: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21677c) {
            ctx->pc = 0x21678Cu;
            goto label_21678c;
        }
    }
    ctx->pc = 0x216784u;
    // 0x216784: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216784u;
    {
        const bool branch_taken_0x216784 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216784u;
        // 0x216788: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216784) {
            ctx->pc = 0x216790u;
            goto label_216790;
        }
    }
    ctx->pc = 0x21678Cu;
label_21678c:
    // 0x21678c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21678cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216790:
    // 0x216790: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x216790u;
    {
        const bool branch_taken_0x216790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216790u;
        // 0x216794: 0x9fa201b0  lwu         $v0, 0x1B0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216790) {
            ctx->pc = 0x216A10u;
            goto label_216a10;
        }
    }
    ctx->pc = 0x216798u;
    // 0x216798: 0x3c046172  lui         $a0, 0x6172
    ctx->pc = 0x216798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24946 << 16));
    // 0x21679c: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x21679cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x2167a0: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x2167a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2167a4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2167a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2167a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2167a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2167ac: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x2167acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x2167b0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2167b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2167b4: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x2167b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2167b8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2167b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2167bc: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2167bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2167c0: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x2167c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2167c4: 0x3c100004  lui         $s0, 0x4
    ctx->pc = 0x2167c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4 << 16));
    // 0x2167c8: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x2167c8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x2167cc: 0x36100010  ori         $s0, $s0, 0x10
    ctx->pc = 0x2167ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
    // 0x2167d0: 0xad140010  sw          $s4, 0x10($t0)
    ctx->pc = 0x2167d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 20));
    // 0x2167d4: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x2167d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2167d8: 0xac700020  sw          $s0, 0x20($v1)
    ctx->pc = 0x2167d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 16));
    // 0x2167dc: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x2167dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x2167e0: 0xafb300a0  sw          $s3, 0xA0($sp)
    ctx->pc = 0x2167e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 19));
    // 0x2167e4: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x2167e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2167e8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x2167e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x2167ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2167ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2167f0: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x2167f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x2167f4: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x2167f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x2167f8: 0x35ef0018  ori         $t7, $t7, 0x18
    ctx->pc = 0x2167f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24);
    // 0x2167fc: 0xac720010  sw          $s2, 0x10($v1)
    ctx->pc = 0x2167fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 18));
    // 0x216800: 0x3c116179  lui         $s1, 0x6179
    ctx->pc = 0x216800u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24953 << 16));
    // 0x216804: 0x36316363  ori         $s1, $s1, 0x6363
    ctx->pc = 0x216804u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)25443);
    // 0x216808: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x216808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x21680c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x21680cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x216810: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x216810u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x216814: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x216814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216818: 0x3c176163  lui         $s7, 0x6163
    ctx->pc = 0x216818u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24931 << 16));
    // 0x21681c: 0x36f76363  ori         $s7, $s7, 0x6363
    ctx->pc = 0x21681cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)25443);
    // 0x216820: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x216820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x216824: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x216824u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x216828: 0x3c0a6372  lui         $t2, 0x6372
    ctx->pc = 0x216828u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25458 << 16));
    // 0x21682c: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x21682cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x216830: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216834: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x216834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x216838: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x216838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x21683c: 0x511825  or          $v1, $v0, $s1
    ctx->pc = 0x21683cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x216840: 0xacaf0020  sw          $t7, 0x20($a1)
    ctx->pc = 0x216840u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 15));
    // 0x216844: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x216844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x216848: 0xffa300d0  sd          $v1, 0xD0($sp)
    ctx->pc = 0x216848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 3));
    // 0x21684c: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x21684cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x216850: 0xafac00c8  sw          $t4, 0xC8($sp)
    ctx->pc = 0x216850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 12));
    // 0x216854: 0x27a70118  addiu       $a3, $sp, 0x118
    ctx->pc = 0x216854u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x216858: 0xacac0010  sw          $t4, 0x10($a1)
    ctx->pc = 0x216858u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 12));
    // 0x21685c: 0x3c046379  lui         $a0, 0x6379
    ctx->pc = 0x21685cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25465 << 16));
    // 0x216860: 0x34846363  ori         $a0, $a0, 0x6363
    ctx->pc = 0x216860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25443);
    // 0x216864: 0xffa200e0  sd          $v0, 0xE0($sp)
    ctx->pc = 0x216864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 2));
    // 0x216868: 0x3c1e6772  lui         $fp, 0x6772
    ctx->pc = 0x216868u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)26482 << 16));
    // 0x21686c: 0x37de6370  ori         $fp, $fp, 0x6370
    ctx->pc = 0x21686cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)25456);
    // 0x216870: 0x9fa201b0  lwu         $v0, 0x1B0($sp)
    ctx->pc = 0x216870u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216874: 0x27ab0140  addiu       $t3, $sp, 0x140
    ctx->pc = 0x216874u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x216878: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x216878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x21687c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x21687cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x216880: 0x27b60070  addiu       $s6, $sp, 0x70
    ctx->pc = 0x216880u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x216884: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216888: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x216888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x21688c: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x21688cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x216890: 0xafb50048  sw          $s5, 0x48($sp)
    ctx->pc = 0x216890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 21));
    // 0x216894: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x216894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x216898: 0x27ae0168  addiu       $t6, $sp, 0x168
    ctx->pc = 0x216898u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x21689c: 0xad260008  sw          $a2, 0x8($t1)
    ctx->pc = 0x21689cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 6));
    // 0x2168a0: 0x27b80190  addiu       $t8, $sp, 0x190
    ctx->pc = 0x2168a0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x2168a4: 0xad340010  sw          $s4, 0x10($t1)
    ctx->pc = 0x2168a4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 20));
    // 0x2168a8: 0x24190002  addiu       $t9, $zero, 0x2
    ctx->pc = 0x2168a8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2168ac: 0xacd00020  sw          $s0, 0x20($a2)
    ctx->pc = 0x2168acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 16));
    // 0x2168b0: 0x3c0dffff  lui         $t5, 0xFFFF
    ctx->pc = 0x2168b0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65535 << 16));
    // 0x2168b4: 0xafb300f0  sw          $s3, 0xF0($sp)
    ctx->pc = 0x2168b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 19));
    // 0x2168b8: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x2168b8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x2168bc: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x2168bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x2168c0: 0x300282d  daddu       $a1, $t8, $zero
    ctx->pc = 0x2168c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2168c4: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x2168c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x2168c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2168c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2168cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2168ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2168d0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2168d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2168d4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2168d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2168d8: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x2168d8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x2168dc: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x2168dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2168e0: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x2168e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x2168e4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2168e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2168e8: 0xacef0020  sw          $t7, 0x20($a3)
    ctx->pc = 0x2168e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 15));
    // 0x2168ec: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x2168ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2168f0: 0xafac0118  sw          $t4, 0x118($sp)
    ctx->pc = 0x2168f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 12));
    // 0x2168f4: 0xffa40120  sd          $a0, 0x120($sp)
    ctx->pc = 0x2168f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 4));
    // 0x2168f8: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x2168f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x2168fc: 0xacec0010  sw          $t4, 0x10($a3)
    ctx->pc = 0x2168fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 12));
    // 0x216900: 0xffa20130  sd          $v0, 0x130($sp)
    ctx->pc = 0x216900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 2));
    // 0x216904: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x216904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216908: 0x9fa201b0  lwu         $v0, 0x1B0($sp)
    ctx->pc = 0x216908u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x21690c: 0xafb50070  sw          $s5, 0x70($sp)
    ctx->pc = 0x21690cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 21));
    // 0x216910: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216914: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x216914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x216918: 0x5e1025  or          $v0, $v0, $fp
    ctx->pc = 0x216918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 30));
    // 0x21691c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x21691cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x216920: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x216920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x216924: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x216924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x216928: 0xaed40010  sw          $s4, 0x10($s6)
    ctx->pc = 0x216928u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 20));
    // 0x21692c: 0xaecb0008  sw          $t3, 0x8($s6)
    ctx->pc = 0x21692cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 11));
    // 0x216930: 0xad700020  sw          $s0, 0x20($t3)
    ctx->pc = 0x216930u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 16));
    // 0x216934: 0xafb30140  sw          $s3, 0x140($sp)
    ctx->pc = 0x216934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 19));
    // 0x216938: 0xad720010  sw          $s2, 0x10($t3)
    ctx->pc = 0x216938u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 18));
    // 0x21693c: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x21693cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
    // 0x216940: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216940u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216944: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216944u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216948: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x216948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x21694c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x21694cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x216950: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x216950u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x216954: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216958: 0xafa30158  sw          $v1, 0x158($sp)
    ctx->pc = 0x216958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 3));
    // 0x21695c: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x21695cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x216960: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x216960u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x216964: 0x3c03706d  lui         $v1, 0x706D
    ctx->pc = 0x216964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28781 << 16));
    // 0x216968: 0x34636763  ori         $v1, $v1, 0x6763
    ctx->pc = 0x216968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26467);
    // 0x21696c: 0xafac0168  sw          $t4, 0x168($sp)
    ctx->pc = 0x21696cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 12));
    // 0x216970: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x216970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x216974: 0xffb10170  sd          $s1, 0x170($sp)
    ctx->pc = 0x216974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 17));
    // 0x216978: 0xadcc0010  sw          $t4, 0x10($t6)
    ctx->pc = 0x216978u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 12));
    // 0x21697c: 0xffa20180  sd          $v0, 0x180($sp)
    ctx->pc = 0x21697cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 2));
    // 0x216980: 0x8fa301b0  lw          $v1, 0x1B0($sp)
    ctx->pc = 0x216980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216984: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x216984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216988: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x216988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x21698c: 0xafa30190  sw          $v1, 0x190($sp)
    ctx->pc = 0x21698cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 3));
    // 0x216990: 0xafa00198  sw          $zero, 0x198($sp)
    ctx->pc = 0x216990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 0));
    // 0x216994: 0xaf190004  sw          $t9, 0x4($t8)
    ctx->pc = 0x216994u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 4), GPR_U32(ctx, 25));
    // 0x216998: 0xafad019c  sw          $t5, 0x19C($sp)
    ctx->pc = 0x216998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 13));
    // 0x21699c: 0xafb901a0  sw          $t9, 0x1A0($sp)
    ctx->pc = 0x21699cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 25));
    // 0x2169a0: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x2169A0u;
    SET_GPR_U32(ctx, 31, 0x2169A8u);
    ctx->pc = 0x2169A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2169A0u;
    // 0x2169a4: 0xafa001a4  sw          $zero, 0x1A4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x2169A0u, 0x2169A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2169A8u;
label_2169a8:
    // 0x2169a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2169a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2169ac: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2169ACu;
    {
        const bool branch_taken_0x2169ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2169B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169ACu;
        // 0x2169b0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169ac) {
            ctx->pc = 0x2169CCu;
            goto label_2169cc;
        }
    }
    ctx->pc = 0x2169B4u;
    // 0x2169b4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2169B4u;
    {
        const bool branch_taken_0x2169b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2169B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169B4u;
        // 0x2169b8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169b4) {
            ctx->pc = 0x2169CCu;
            goto label_2169cc;
        }
    }
    ctx->pc = 0x2169BCu;
    // 0x2169bc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2169BCu;
    {
        const bool branch_taken_0x2169bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2169C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169BCu;
        // 0x2169c0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169bc) {
            ctx->pc = 0x2169CCu;
            goto label_2169cc;
        }
    }
    ctx->pc = 0x2169C4u;
    // 0x2169c4: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2169C4u;
    {
        const bool branch_taken_0x2169c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2169C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169C4u;
        // 0x2169c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169c4) {
            ctx->pc = 0x2169D0u;
            goto label_2169d0;
        }
    }
    ctx->pc = 0x2169CCu;
label_2169cc:
    // 0x2169cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2169ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2169d0:
    // 0x2169d0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2169D0u;
    {
        const bool branch_taken_0x2169d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2169D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2169D0u;
        // 0x2169d4: 0xdfa301b8  ld          $v1, 0x1B8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2169d0) {
            ctx->pc = 0x216A10u;
            goto label_216a10;
        }
    }
    ctx->pc = 0x2169D8u;
    // 0x2169d8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x2169d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2169dc: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x2169dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x2169e0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2169e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2169e4: 0x8fa701b0  lw          $a3, 0x1B0($sp)
    ctx->pc = 0x2169e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2169e8: 0x694824  and         $t1, $v1, $t1
    ctx->pc = 0x2169e8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x2169ec: 0x8fa601c4  lw          $a2, 0x1C4($sp)
    ctx->pc = 0x2169ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x2169f0: 0x8faa01c0  lw          $t2, 0x1C0($sp)
    ctx->pc = 0x2169f0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2169f4: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x2169f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x2169f8: 0x3403f  dsra32      $t0, $v1, 0
    ctx->pc = 0x2169f8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2169fc: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x2169fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x216a00: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x216a00u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x216a04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216A04u;
    SET_GPR_U32(ctx, 31, 0x216A0Cu);
    ctx->pc = 0x216A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216A04u;
    // 0x216a08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216A04u, 0x216A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216A0Cu;
label_216a0c:
    // 0x216a0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_216a10:
    // 0x216a10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x216a10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a14: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x216a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x216a18: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x216a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x216a1c: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x216a1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x216a20: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x216a20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x216a24: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x216a24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x216a28: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x216a28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x216a2c: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x216a2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x216a30: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x216a30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x216a34: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x216a34u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x216a38: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x216a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x216a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x216A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A3Cu;
        // 0x216a40: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216A44u;
    // 0x216a44: 0x0  nop
    ctx->pc = 0x216a44u;
    // NOP
    // 0x216a48: 0x3e00008  jr          $ra
    ctx->pc = 0x216A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216A48u;
        // 0x216a4c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216A50u;
    // 0x216a50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x216a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x216a54: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x216a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x216a58: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x216a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x216a5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x216a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a60: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x216a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x216a64: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x216a64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a68: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x216a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x216a6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x216a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a70: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x216a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x216a74: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x216a74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a78: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216a78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216a7c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216a80: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x216a80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216a84: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x216a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x216a88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x216a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x216a8c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x216A8Cu;
    SET_GPR_U32(ctx, 31, 0x216A94u);
    ctx->pc = 0x216A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216A8Cu;
    // 0x216a90: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x216A8Cu, 0x216A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216A94u;
label_216a94:
    // 0x216a94: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216a98: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216a98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x216a9c: 0x24a5b708  addiu       $a1, $a1, -0x48F8
    ctx->pc = 0x216a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948616));
    // 0x216aa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216aa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216AA4u;
    SET_GPR_U32(ctx, 31, 0x216AACu);
    ctx->pc = 0x216AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216AA4u;
    // 0x216aa8: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216AA4u, 0x216AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216AACu;
label_216aac:
    // 0x216aac: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216AACu;
    {
        const bool branch_taken_0x216aac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216AACu;
        // 0x216ab0: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216aac) {
            ctx->pc = 0x216AC4u;
            goto label_216ac4;
        }
    }
    ctx->pc = 0x216AB4u;
    // 0x216ab4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216ab8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x216ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216abc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x216ABCu;
    {
        const bool branch_taken_0x216abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216ABCu;
        // 0x216ac0: 0x24a5b738  addiu       $a1, $a1, -0x48C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216abc) {
            ctx->pc = 0x216AD0u;
            goto label_216ad0;
        }
    }
    ctx->pc = 0x216AC4u;
label_216ac4:
    // 0x216ac4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216ac8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x216ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216acc: 0x24a5b808  addiu       $a1, $a1, -0x47F8
    ctx->pc = 0x216accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948872));
label_216ad0:
    // 0x216ad0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x216ad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216AD4u;
    SET_GPR_U32(ctx, 31, 0x216ADCu);
    ctx->pc = 0x216AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216AD4u;
    // 0x216ad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216AD4u, 0x216ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216ADCu;
label_216adc:
    // 0x216adc: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x216ADCu;
    {
        const bool branch_taken_0x216adc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x216AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216ADCu;
        // 0x216ae0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216adc) {
            ctx->pc = 0x216AFCu;
            goto label_216afc;
        }
    }
    ctx->pc = 0x216AE4u;
    // 0x216ae4: 0x3c054c4f  lui         $a1, 0x4C4F
    ctx->pc = 0x216ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
    // 0x216ae8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x216aec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216af0: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216af0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216af4: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216AF4u;
    SET_GPR_U32(ctx, 31, 0x216AFCu);
    ctx->pc = 0x216AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216AF4u;
    // 0x216af8: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216AF4u, 0x216AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216AFCu;
label_216afc:
    // 0x216afc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x216AFCu;
    {
        const bool branch_taken_0x216afc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216AFCu;
        // 0x216b00: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216afc) {
            ctx->pc = 0x216B1Cu;
            goto label_216b1c;
        }
    }
    ctx->pc = 0x216B04u;
    // 0x216b04: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216B04u;
    {
        const bool branch_taken_0x216b04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B04u;
        // 0x216b08: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b04) {
            ctx->pc = 0x216B1Cu;
            goto label_216b1c;
        }
    }
    ctx->pc = 0x216B0Cu;
    // 0x216b0c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216B0Cu;
    {
        const bool branch_taken_0x216b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B0Cu;
        // 0x216b10: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b0c) {
            ctx->pc = 0x216B1Cu;
            goto label_216b1c;
        }
    }
    ctx->pc = 0x216B14u;
    // 0x216b14: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216B14u;
    {
        const bool branch_taken_0x216b14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B14u;
        // 0x216b18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b14) {
            ctx->pc = 0x216B20u;
            goto label_216b20;
        }
    }
    ctx->pc = 0x216B1Cu;
label_216b1c:
    // 0x216b1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216b20:
    // 0x216b20: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x216B20u;
    {
        const bool branch_taken_0x216b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B20u;
        // 0x216b24: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216b20) {
            ctx->pc = 0x216B5Cu;
            goto label_216b5c;
        }
    }
    ctx->pc = 0x216B28u;
    // 0x216b28: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x216b28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216b2c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x216b2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x216b30: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x216b30u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x216b34: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x216b34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216b38: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x216b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x216b3c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x216b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b40: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x216b40u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x216b44: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x216b44u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x216b48: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x216b48u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x216b4c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x216b4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216B50u;
    SET_GPR_U32(ctx, 31, 0x216B58u);
    ctx->pc = 0x216B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216B50u;
    // 0x216b54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216B50u, 0x216B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216B58u;
label_216b58:
    // 0x216b58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_216b5c:
    // 0x216b5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x216b5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b60: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x216b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x216b64: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x216b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x216b68: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x216b68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x216b6c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x216b6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x216b70: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x216b70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216b74: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x216b74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216b78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x216b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x216B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216B7Cu;
        // 0x216b80: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216B84u;
    // 0x216b84: 0x0  nop
    ctx->pc = 0x216b84u;
    // NOP
    // 0x216b88: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x216b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x216b8c: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x216b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x216b90: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x216b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x216b94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x216b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216b98: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x216b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x216b9c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x216b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ba0: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x216ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x216ba4: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x216ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x216ba8: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x216ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x216bac: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x216bacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216bb0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216bb4: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216bb8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x216bb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216bbc: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x216bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x216bc0: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x216bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x216bc4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x216BC4u;
    SET_GPR_U32(ctx, 31, 0x216BCCu);
    ctx->pc = 0x216BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216BC4u;
    // 0x216bc8: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x216BC4u, 0x216BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BCCu;
label_216bcc:
    // 0x216bcc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216bd0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x216bd4: 0x24a5b8a8  addiu       $a1, $a1, -0x4758
    ctx->pc = 0x216bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949032));
    // 0x216bd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216bdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216BDCu;
    SET_GPR_U32(ctx, 31, 0x216BE4u);
    ctx->pc = 0x216BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216BDCu;
    // 0x216be0: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216BDCu, 0x216BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216BE4u;
label_216be4:
    // 0x216be4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216BE4u;
    {
        const bool branch_taken_0x216be4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216BE4u;
        // 0x216be8: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216be4) {
            ctx->pc = 0x216BFCu;
            goto label_216bfc;
        }
    }
    ctx->pc = 0x216BECu;
    // 0x216bec: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216becu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216bf0: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x216bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216bf4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x216BF4u;
    {
        const bool branch_taken_0x216bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216BF4u;
        // 0x216bf8: 0x24a5b8d8  addiu       $a1, $a1, -0x4728 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216bf4) {
            ctx->pc = 0x216C08u;
            goto label_216c08;
        }
    }
    ctx->pc = 0x216BFCu;
label_216bfc:
    // 0x216bfc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216c00: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x216c00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216c04: 0x24a5baa8  addiu       $a1, $a1, -0x4558
    ctx->pc = 0x216c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949544));
label_216c08:
    // 0x216c08: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x216c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216C0Cu;
    SET_GPR_U32(ctx, 31, 0x216C14u);
    ctx->pc = 0x216C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216C0Cu;
    // 0x216c10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216C0Cu, 0x216C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C14u;
label_216c14:
    // 0x216c14: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x216C14u;
    {
        const bool branch_taken_0x216c14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C14u;
        // 0x216c18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c14) {
            ctx->pc = 0x216C34u;
            goto label_216c34;
        }
    }
    ctx->pc = 0x216C1Cu;
    // 0x216c1c: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x216c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x216c20: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216c20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x216c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216c28: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216c28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216c2c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216C2Cu;
    SET_GPR_U32(ctx, 31, 0x216C34u);
    ctx->pc = 0x216C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216C2Cu;
    // 0x216c30: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216C2Cu, 0x216C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216C34u;
label_216c34:
    // 0x216c34: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x216C34u;
    {
        const bool branch_taken_0x216c34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C34u;
        // 0x216c38: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c34) {
            ctx->pc = 0x216C54u;
            goto label_216c54;
        }
    }
    ctx->pc = 0x216C3Cu;
    // 0x216c3c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216C3Cu;
    {
        const bool branch_taken_0x216c3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C3Cu;
        // 0x216c40: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c3c) {
            ctx->pc = 0x216C54u;
            goto label_216c54;
        }
    }
    ctx->pc = 0x216C44u;
    // 0x216c44: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216C44u;
    {
        const bool branch_taken_0x216c44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C44u;
        // 0x216c48: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c44) {
            ctx->pc = 0x216C54u;
            goto label_216c54;
        }
    }
    ctx->pc = 0x216C4Cu;
    // 0x216c4c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216C4Cu;
    {
        const bool branch_taken_0x216c4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C4Cu;
        // 0x216c50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c4c) {
            ctx->pc = 0x216C58u;
            goto label_216c58;
        }
    }
    ctx->pc = 0x216C54u;
label_216c54:
    // 0x216c54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216c58:
    // 0x216c58: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x216C58u;
    {
        const bool branch_taken_0x216c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216C58u;
        // 0x216c5c: 0x9fa200e0  lwu         $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216c58) {
            ctx->pc = 0x216E18u;
            goto label_216e18;
        }
    }
    ctx->pc = 0x216C60u;
    // 0x216c60: 0x3c046169  lui         $a0, 0x6169
    ctx->pc = 0x216c60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24937 << 16));
    // 0x216c64: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x216c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x216c68: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x216c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x216c6c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x216c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x216c70: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216c74: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x216c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x216c78: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x216c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x216c7c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x216c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x216c80: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x216c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x216c84: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x216c84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x216c88: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x216c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x216c8c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x216c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x216c90: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x216c90u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x216c94: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x216c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x216c98: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x216c98u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x216c9c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x216c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x216ca0: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x216ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x216ca4: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x216ca4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x216ca8: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x216ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x216cac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x216cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x216cb0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x216cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x216cb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x216cb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x216cb8: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x216cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x216cbc: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x216cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x216cc0: 0x34840018  ori         $a0, $a0, 0x18
    ctx->pc = 0x216cc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    // 0x216cc4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x216cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x216cc8: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x216cc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x216ccc: 0x3c037969  lui         $v1, 0x7969
    ctx->pc = 0x216cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31081 << 16));
    // 0x216cd0: 0x34637363  ori         $v1, $v1, 0x7363
    ctx->pc = 0x216cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29539);
    // 0x216cd4: 0xaca90008  sw          $t1, 0x8($a1)
    ctx->pc = 0x216cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 9));
    // 0x216cd8: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x216cd8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x216cdc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x216cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x216ce0: 0x8ca528c0  lw          $a1, 0x28C0($a1)
    ctx->pc = 0x216ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9128C0u));
    // 0x216ce4: 0x3c0b6e69  lui         $t3, 0x6E69
    ctx->pc = 0x216ce4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28265 << 16));
    // 0x216ce8: 0x356b7363  ori         $t3, $t3, 0x7363
    ctx->pc = 0x216ce8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29539);
    // 0x216cec: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x216cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216cf0: 0x3c067464  lui         $a2, 0x7464
    ctx->pc = 0x216cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29796 << 16));
    // 0x216cf4: 0x34c66370  ori         $a2, $a2, 0x6370
    ctx->pc = 0x216cf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25456);
    // 0x216cf8: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x216cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x216cfc: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x216cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    // 0x216d00: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216d04: 0xad240020  sw          $a0, 0x20($t1)
    ctx->pc = 0x216d04u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
    // 0x216d08: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x216d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x216d0c: 0xafaa0098  sw          $t2, 0x98($sp)
    ctx->pc = 0x216d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 10));
    // 0x216d10: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x216d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x216d14: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x216d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x216d18: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x216d18u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x216d1c: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x216d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x216d20: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x216d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x216d24: 0x34e7000d  ori         $a3, $a3, 0xD
    ctx->pc = 0x216d24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)13);
    // 0x216d28: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x216d28u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216d2c: 0x3c037469  lui         $v1, 0x7469
    ctx->pc = 0x216d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29801 << 16));
    // 0x216d30: 0x34637363  ori         $v1, $v1, 0x7363
    ctx->pc = 0x216d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29539);
    // 0x216d34: 0x3c047466  lui         $a0, 0x7466
    ctx->pc = 0x216d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29798 << 16));
    // 0x216d38: 0x34846c63  ori         $a0, $a0, 0x6C63
    ctx->pc = 0x216d38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27747);
    // 0x216d3c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x216d3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216d40: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216d44: 0x27ac00c0  addiu       $t4, $sp, 0xC0
    ctx->pc = 0x216d44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x216d48: 0x463025  or          $a2, $v0, $a2
    ctx->pc = 0x216d48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x216d4c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x216d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x216d50: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x216d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x216d54: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x216d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x216d58: 0xaca70020  sw          $a3, 0x20($a1)
    ctx->pc = 0x216d58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 7));
    // 0x216d5c: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x216d5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x216d60: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x216d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
    // 0x216d64: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x216d64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x216d68: 0xffa30050  sd          $v1, 0x50($sp)
    ctx->pc = 0x216d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 3));
    // 0x216d6c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x216d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x216d70: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x216d70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x216d74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x216d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d78: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x216d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x216d7c: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x216d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d80: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x216d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216d84: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x216d84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d88: 0xffa90010  sd          $t1, 0x10($sp)
    ctx->pc = 0x216d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 9));
    // 0x216d8c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x216d8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d90: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x216d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x216d94: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x216d94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216d98: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x216d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x216d9c: 0xad8b0004  sw          $t3, 0x4($t4)
    ctx->pc = 0x216d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 11));
    // 0x216da0: 0xafa400cc  sw          $a0, 0xCC($sp)
    ctx->pc = 0x216da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
    // 0x216da4: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x216da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x216da8: 0xafab00d0  sw          $t3, 0xD0($sp)
    ctx->pc = 0x216da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 11));
    // 0x216dac: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x216DACu;
    SET_GPR_U32(ctx, 31, 0x216DB4u);
    ctx->pc = 0x216DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216DACu;
    // 0x216db0: 0x8f84a410  lw          $a0, -0x5BF0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x216DACu, 0x216DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216DB4u;
label_216db4:
    // 0x216db4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216db8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x216DB8u;
    {
        const bool branch_taken_0x216db8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216DB8u;
        // 0x216dbc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216db8) {
            ctx->pc = 0x216DD8u;
            goto label_216dd8;
        }
    }
    ctx->pc = 0x216DC0u;
    // 0x216dc0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216DC0u;
    {
        const bool branch_taken_0x216dc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216DC0u;
        // 0x216dc4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216dc0) {
            ctx->pc = 0x216DD8u;
            goto label_216dd8;
        }
    }
    ctx->pc = 0x216DC8u;
    // 0x216dc8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216DC8u;
    {
        const bool branch_taken_0x216dc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216DC8u;
        // 0x216dcc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216dc8) {
            ctx->pc = 0x216DD8u;
            goto label_216dd8;
        }
    }
    ctx->pc = 0x216DD0u;
    // 0x216dd0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216DD0u;
    {
        const bool branch_taken_0x216dd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216DD0u;
        // 0x216dd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216dd0) {
            ctx->pc = 0x216DDCu;
            goto label_216ddc;
        }
    }
    ctx->pc = 0x216DD8u;
label_216dd8:
    // 0x216dd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216ddc:
    // 0x216ddc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x216DDCu;
    {
        const bool branch_taken_0x216ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216DDCu;
        // 0x216de0: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ddc) {
            ctx->pc = 0x216E18u;
            goto label_216e18;
        }
    }
    ctx->pc = 0x216DE4u;
    // 0x216de4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x216de4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216de8: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x216de8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x216dec: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x216decu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x216df0: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x216df0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216df4: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x216df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x216df8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x216df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216dfc: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x216dfcu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x216e00: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x216e00u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x216e04: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x216e04u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x216e08: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x216e08u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216E0Cu;
    SET_GPR_U32(ctx, 31, 0x216E14u);
    ctx->pc = 0x216E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216E0Cu;
    // 0x216e10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216E0Cu, 0x216E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E14u;
label_216e14:
    // 0x216e14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_216e18:
    // 0x216e18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x216e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e1c: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x216e1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x216e20: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x216e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x216e24: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x216e24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x216e28: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x216e28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x216e2c: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x216e2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x216e30: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x216e30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x216e34: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x216e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x216e38: 0x3e00008  jr          $ra
    ctx->pc = 0x216E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E38u;
        // 0x216e3c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216E40u;
    // 0x216e40: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x216e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x216e44: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x216e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x216e48: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x216e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x216e4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x216e4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e50: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x216e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x216e54: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x216e54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e58: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x216e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x216e5c: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x216e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x216e60: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x216e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x216e64: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x216e64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e68: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216e68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216e6c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216e70: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x216e70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e74: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x216e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x216e78: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x216e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x216e7c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x216E7Cu;
    SET_GPR_U32(ctx, 31, 0x216E84u);
    ctx->pc = 0x216E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216E7Cu;
    // 0x216e80: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x216E7Cu, 0x216E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E84u;
label_216e84:
    // 0x216e84: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216e88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216e8c: 0x24a5bc40  addiu       $a1, $a1, -0x43C0
    ctx->pc = 0x216e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949952));
    // 0x216e90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216E90u;
    SET_GPR_U32(ctx, 31, 0x216E98u);
    ctx->pc = 0x216E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216E90u;
    // 0x216e94: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216E90u, 0x216E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216E98u;
label_216e98:
    // 0x216e98: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216E98u;
    {
        const bool branch_taken_0x216e98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216E98u;
        // 0x216e9c: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x216e98) {
            ctx->pc = 0x216EB0u;
            goto label_216eb0;
        }
    }
    ctx->pc = 0x216EA0u;
    // 0x216ea0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216ea4: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x216ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216ea8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x216EA8u;
    {
        const bool branch_taken_0x216ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EA8u;
        // 0x216eac: 0x24a5bc70  addiu       $a1, $a1, -0x4390 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ea8) {
            ctx->pc = 0x216EBCu;
            goto label_216ebc;
        }
    }
    ctx->pc = 0x216EB0u;
label_216eb0:
    // 0x216eb0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216eb4: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x216eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216eb8: 0x24a5bef0  addiu       $a1, $a1, -0x4110
    ctx->pc = 0x216eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950640));
label_216ebc:
    // 0x216ebc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x216ebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ec0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216EC0u;
    SET_GPR_U32(ctx, 31, 0x216EC8u);
    ctx->pc = 0x216EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216EC0u;
    // 0x216ec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216EC0u, 0x216EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216EC8u;
label_216ec8:
    // 0x216ec8: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x216EC8u;
    {
        const bool branch_taken_0x216ec8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x216ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EC8u;
        // 0x216ecc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ec8) {
            ctx->pc = 0x216EE4u;
            goto label_216ee4;
        }
    }
    ctx->pc = 0x216ED0u;
    // 0x216ed0: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x216ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x216ed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ed8: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216ed8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216edc: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216EDCu;
    SET_GPR_U32(ctx, 31, 0x216EE4u);
    ctx->pc = 0x216EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216EDCu;
    // 0x216ee0: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216EDCu, 0x216EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216EE4u;
label_216ee4:
    // 0x216ee4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x216EE4u;
    {
        const bool branch_taken_0x216ee4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EE4u;
        // 0x216ee8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ee4) {
            ctx->pc = 0x216F04u;
            goto label_216f04;
        }
    }
    ctx->pc = 0x216EECu;
    // 0x216eec: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216EECu;
    {
        const bool branch_taken_0x216eec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EECu;
        // 0x216ef0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216eec) {
            ctx->pc = 0x216F04u;
            goto label_216f04;
        }
    }
    ctx->pc = 0x216EF4u;
    // 0x216ef4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216EF4u;
    {
        const bool branch_taken_0x216ef4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EF4u;
        // 0x216ef8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216ef4) {
            ctx->pc = 0x216F04u;
            goto label_216f04;
        }
    }
    ctx->pc = 0x216EFCu;
    // 0x216efc: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216EFCu;
    {
        const bool branch_taken_0x216efc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216EFCu;
        // 0x216f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216efc) {
            ctx->pc = 0x216F08u;
            goto label_216f08;
        }
    }
    ctx->pc = 0x216F04u;
label_216f04:
    // 0x216f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216f08:
    // 0x216f08: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x216F08u;
    {
        const bool branch_taken_0x216f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216F08u;
        // 0x216f0c: 0x9fa300e0  lwu         $v1, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216f08) {
            ctx->pc = 0x2170B8u;
            goto label_2170b8;
        }
    }
    ctx->pc = 0x216F10u;
    // 0x216f10: 0x3c027066  lui         $v0, 0x7066
    ctx->pc = 0x216f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28774 << 16));
    // 0x216f14: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x216f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x216f18: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x216f18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x216f1c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x216f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x216f20: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x216f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x216f24: 0x34c6000f  ori         $a2, $a2, 0xF
    ctx->pc = 0x216f24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)15);
    // 0x216f28: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x216f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x216f2c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x216f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x216f30: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x216f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x216f34: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x216f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x216f38: 0xad060020  sw          $a2, 0x20($t0)
    ctx->pc = 0x216f38u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 6));
    // 0x216f3c: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x216f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x216f40: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x216f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x216f44: 0x3c026166  lui         $v0, 0x6166
    ctx->pc = 0x216f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24934 << 16));
    // 0x216f48: 0x34426b63  ori         $v0, $v0, 0x6B63
    ctx->pc = 0x216f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27491);
    // 0x216f4c: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x216f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x216f50: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x216f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x216f54: 0xad0e0010  sw          $t6, 0x10($t0)
    ctx->pc = 0x216f54u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 14));
    // 0x216f58: 0x3c0a0004  lui         $t2, 0x4
    ctx->pc = 0x216f58u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4 << 16));
    // 0x216f5c: 0xffa30038  sd          $v1, 0x38($sp)
    ctx->pc = 0x216f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 3));
    // 0x216f60: 0x354a0010  ori         $t2, $t2, 0x10
    ctx->pc = 0x216f60u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16);
    // 0x216f64: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x216f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216f68: 0x3c046d66  lui         $a0, 0x6D66
    ctx->pc = 0x216f68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28006 << 16));
    // 0x216f6c: 0x34846b63  ori         $a0, $a0, 0x6B63
    ctx->pc = 0x216f6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27491);
    // 0x216f70: 0xacaa0020  sw          $t2, 0x20($a1)
    ctx->pc = 0x216f70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 10));
    // 0x216f74: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x216f74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x216f78: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216f7c: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x216f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x216f80: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x216f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x216f84: 0x3c037078  lui         $v1, 0x7078
    ctx->pc = 0x216f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28792 << 16));
    // 0x216f88: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x216f88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x216f8c: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x216f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x216f90: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x216f90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x216f94: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x216f94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x216f98: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x216f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x216f9c: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x216f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
    // 0x216fa0: 0x27ac0098  addiu       $t4, $sp, 0x98
    ctx->pc = 0x216fa0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x216fa4: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x216fa4u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x216fa8: 0x3c056165  lui         $a1, 0x6165
    ctx->pc = 0x216fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24933 << 16));
    // 0x216fac: 0x34a56b63  ori         $a1, $a1, 0x6B63
    ctx->pc = 0x216facu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27491);
    // 0x216fb0: 0x3c116d65  lui         $s1, 0x6D65
    ctx->pc = 0x216fb0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)28005 << 16));
    // 0x216fb4: 0x36316b63  ori         $s1, $s1, 0x6B63
    ctx->pc = 0x216fb4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)27491);
    // 0x216fb8: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x216fb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216fbc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216fc0: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x216fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x216fc4: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x216fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x216fc8: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x216fc8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x216fcc: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x216fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x216fd0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x216fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x216fd4: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x216fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x216fd8: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x216fd8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x216fdc: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x216fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x216fe0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x216fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216fe4: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x216fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x216fe8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x216fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216fec: 0xac8c0008  sw          $t4, 0x8($a0)
    ctx->pc = 0x216fecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 12));
    // 0x216ff0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x216ff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ff4: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x216ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x216ff8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x216ff8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216ffc: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x216ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x217000: 0xad8a0020  sw          $t2, 0x20($t4)
    ctx->pc = 0x217000u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 10));
    // 0x217004: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217008: 0xafae0098  sw          $t6, 0x98($sp)
    ctx->pc = 0x217008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 14));
    // 0x21700c: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x21700cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x217010: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217014: 0xac2d28c0  sw          $t5, 0x28C0($at)
    ctx->pc = 0x217014u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x217018: 0xffa200a0  sd          $v0, 0xA0($sp)
    ctx->pc = 0x217018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 2));
    // 0x21701c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x21701cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217020: 0xad8f0010  sw          $t7, 0x10($t4)
    ctx->pc = 0x217020u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 15));
    // 0x217024: 0xafad00b0  sw          $t5, 0xB0($sp)
    ctx->pc = 0x217024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 13));
    // 0x217028: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x217028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21702c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x21702cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x217030: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x217030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x217034: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x217034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x217038: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x217038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x21703c: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x21703cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x217040: 0xafab00cc  sw          $t3, 0xCC($sp)
    ctx->pc = 0x217040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 11));
    // 0x217044: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217048: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217048u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x21704c: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x21704Cu;
    SET_GPR_U32(ctx, 31, 0x217054u);
    ctx->pc = 0x217050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21704Cu;
    // 0x217050: 0xafaf00d0  sw          $t7, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x21704Cu, 0x217054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217054u;
label_217054:
    // 0x217054: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217058: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217058u;
    {
        const bool branch_taken_0x217058 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217058u;
        // 0x21705c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217058) {
            ctx->pc = 0x217078u;
            goto label_217078;
        }
    }
    ctx->pc = 0x217060u;
    // 0x217060: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217060u;
    {
        const bool branch_taken_0x217060 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217060u;
        // 0x217064: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217060) {
            ctx->pc = 0x217078u;
            goto label_217078;
        }
    }
    ctx->pc = 0x217068u;
    // 0x217068: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217068u;
    {
        const bool branch_taken_0x217068 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217068u;
        // 0x21706c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217068) {
            ctx->pc = 0x217078u;
            goto label_217078;
        }
    }
    ctx->pc = 0x217070u;
    // 0x217070: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217070u;
    {
        const bool branch_taken_0x217070 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217070u;
        // 0x217074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217070) {
            ctx->pc = 0x21707Cu;
            goto label_21707c;
        }
    }
    ctx->pc = 0x217078u;
label_217078:
    // 0x217078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21707c:
    // 0x21707c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21707Cu;
    {
        const bool branch_taken_0x21707c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21707Cu;
        // 0x217080: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21707c) {
            ctx->pc = 0x2170B8u;
            goto label_2170b8;
        }
    }
    ctx->pc = 0x217084u;
    // 0x217084: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x217084u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217088: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x217088u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x21708c: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x21708cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x217090: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x217090u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x217094: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x217094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x217098: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x217098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21709c: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x21709cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x2170a0: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x2170a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x2170a4: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x2170a4u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x2170a8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x2170a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2170ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2170ACu;
    SET_GPR_U32(ctx, 31, 0x2170B4u);
    ctx->pc = 0x2170B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2170ACu;
    // 0x2170b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2170ACu, 0x2170B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2170B4u;
label_2170b4:
    // 0x2170b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2170b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2170b8:
    // 0x2170b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2170b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2170bc: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x2170bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2170c0: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x2170c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2170c4: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x2170c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2170c8: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x2170c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2170cc: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x2170ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2170d0: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x2170d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2170d4: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x2170d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2170d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2170D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2170DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2170D8u;
        // 0x2170dc: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2170D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2170E0u;
    // 0x2170e0: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x2170e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x2170e4: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x2170e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x2170e8: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x2170e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x2170ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2170ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2170f0: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x2170f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x2170f4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2170f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2170f8: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x2170f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x2170fc: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x2170fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x217100: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x217100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x217104: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x217104u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217108: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x21710c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x21710cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217110: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x217110u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217114: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x217114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x217118: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x217118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x21711c: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x21711cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x217120: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x217120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x217124: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x217124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x217128: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x217128u;
    SET_GPR_U32(ctx, 31, 0x217130u);
    ctx->pc = 0x21712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217128u;
    // 0x21712c: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x217128u, 0x217130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217130u;
label_217130:
    // 0x217130: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217138: 0x24a5c140  addiu       $a1, $a1, -0x3EC0
    ctx->pc = 0x217138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951232));
    // 0x21713c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21713Cu;
    SET_GPR_U32(ctx, 31, 0x217144u);
    ctx->pc = 0x217140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21713Cu;
    // 0x217140: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21713Cu, 0x217144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217144u;
label_217144:
    // 0x217144: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217144u;
    {
        const bool branch_taken_0x217144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217144u;
        // 0x217148: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x217144) {
            ctx->pc = 0x21715Cu;
            goto label_21715c;
        }
    }
    ctx->pc = 0x21714Cu;
    // 0x21714c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21714cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217150: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217154: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x217154u;
    {
        const bool branch_taken_0x217154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217154u;
        // 0x217158: 0x24a5c180  addiu       $a1, $a1, -0x3E80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217154) {
            ctx->pc = 0x217168u;
            goto label_217168;
        }
    }
    ctx->pc = 0x21715Cu;
label_21715c:
    // 0x21715c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21715cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217160: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217164: 0x24a5c310  addiu       $a1, $a1, -0x3CF0
    ctx->pc = 0x217164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951696));
label_217168:
    // 0x217168: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x217168u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21716c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21716Cu;
    SET_GPR_U32(ctx, 31, 0x217174u);
    ctx->pc = 0x217170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21716Cu;
    // 0x217170: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21716Cu, 0x217174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217174u;
label_217174:
    // 0x217174: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x217174u;
    {
        const bool branch_taken_0x217174 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x217178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217174u;
        // 0x217178: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217174) {
            ctx->pc = 0x217190u;
            goto label_217190;
        }
    }
    ctx->pc = 0x21717Cu;
    // 0x21717c: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x21717cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x217180: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217184: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x217184u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x217188: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217188u;
    SET_GPR_U32(ctx, 31, 0x217190u);
    ctx->pc = 0x21718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217188u;
    // 0x21718c: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217188u, 0x217190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217190u;
label_217190:
    // 0x217190: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217190u;
    {
        const bool branch_taken_0x217190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217190u;
        // 0x217194: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217190) {
            ctx->pc = 0x2171B0u;
            goto label_2171b0;
        }
    }
    ctx->pc = 0x217198u;
    // 0x217198: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217198u;
    {
        const bool branch_taken_0x217198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217198u;
        // 0x21719c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217198) {
            ctx->pc = 0x2171B0u;
            goto label_2171b0;
        }
    }
    ctx->pc = 0x2171A0u;
    // 0x2171a0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2171A0u;
    {
        const bool branch_taken_0x2171a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2171A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2171A0u;
        // 0x2171a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2171a0) {
            ctx->pc = 0x2171B0u;
            goto label_2171b0;
        }
    }
    ctx->pc = 0x2171A8u;
    // 0x2171a8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2171A8u;
    {
        const bool branch_taken_0x2171a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2171ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2171A8u;
        // 0x2171ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2171a8) {
            ctx->pc = 0x2171B4u;
            goto label_2171b4;
        }
    }
    ctx->pc = 0x2171B0u;
label_2171b0:
    // 0x2171b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2171b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2171b4:
    // 0x2171b4: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x2171B4u;
    {
        const bool branch_taken_0x2171b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2171B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2171B4u;
        // 0x2171b8: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2171b4) {
            ctx->pc = 0x2173ACu;
            goto label_2173ac;
        }
    }
    ctx->pc = 0x2171BCu;
    // 0x2171bc: 0x3c036175  lui         $v1, 0x6175
    ctx->pc = 0x2171bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24949 << 16));
    // 0x2171c0: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x2171c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x2171c4: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x2171c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2171c8: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2171c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2171cc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2171ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2171d0: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2171d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2171d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2171d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2171d8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2171d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2171dc: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2171dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2171e0: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2171e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2171e4: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x2171e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2171e8: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x2171e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x2171ec: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x2171ecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x2171f0: 0x34c60010  ori         $a2, $a2, 0x10
    ctx->pc = 0x2171f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x2171f4: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x2171f4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x2171f8: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x2171f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2171fc: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x2171fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x217200: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x217200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x217204: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x217204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x217208: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x217208u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21720c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x21720cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x217210: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x217210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217214: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x217214u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x217218: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x217218u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x21721c: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x21721cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x217220: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x217220u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x217224: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x217224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x217228: 0x34637063  ori         $v1, $v1, 0x7063
    ctx->pc = 0x217228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28771);
    // 0x21722c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x21722cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217230: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217230u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217234: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x217234u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x217238: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x217238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21723c: 0x3c147461  lui         $s4, 0x7461
    ctx->pc = 0x21723cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)29793 << 16));
    // 0x217240: 0x36947063  ori         $s4, $s4, 0x7063
    ctx->pc = 0x217240u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)28771);
    // 0x217244: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x217244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x217248: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x217248u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x21724c: 0x3c0a6e75  lui         $t2, 0x6E75
    ctx->pc = 0x21724cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28277 << 16));
    // 0x217250: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x217250u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x217254: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217258: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x217258u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x21725c: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x21725cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x217260: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x217260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x217264: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x217264u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x217268: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x217268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x21726c: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x21726cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x217270: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x217270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x217274: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x217274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x217278: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x217278u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x21727c: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x21727cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x217280: 0x3c04796e  lui         $a0, 0x796E
    ctx->pc = 0x217280u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31086 << 16));
    // 0x217284: 0x34847063  ori         $a0, $a0, 0x7063
    ctx->pc = 0x217284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28771);
    // 0x217288: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x217288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x21728c: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x21728cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217290: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x217290u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217294: 0x27af0110  addiu       $t7, $sp, 0x110
    ctx->pc = 0x217294u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x217298: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x217298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x21729c: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x21729cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2172a0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2172a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2172a4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2172a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2172a8: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x2172a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x2172ac: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x2172acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x2172b0: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x2172b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x2172b4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x2172b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x2172b8: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x2172b8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x2172bc: 0xace90008  sw          $t1, 0x8($a3)
    ctx->pc = 0x2172bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 9));
    // 0x2172c0: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x2172c0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x2172c4: 0xacf20010  sw          $s2, 0x10($a3)
    ctx->pc = 0x2172c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 18));
    // 0x2172c8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2172c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172cc: 0xad260020  sw          $a2, 0x20($t1)
    ctx->pc = 0x2172ccu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 6));
    // 0x2172d0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2172d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172d4: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x2172d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x2172d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2172d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172dc: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x2172dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x2172e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2172e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172e4: 0xad2c0008  sw          $t4, 0x8($t1)
    ctx->pc = 0x2172e4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 12));
    // 0x2172e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2172e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172ec: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2172ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2172f0: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x2172f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x2172f4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x2172f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2172f8: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x2172f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x2172fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2172fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217300: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x217300u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x217304: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x217304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x217308: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x217308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x21730c: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x21730cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x217310: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x217310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x217314: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x217314u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x217318: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x217318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x21731c: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x21731cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217320: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x217320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x217324: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x217324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x217328: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x217328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x21732c: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x21732cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x217330: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217334: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217334u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217338: 0xafb00120  sw          $s0, 0x120($sp)
    ctx->pc = 0x217338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 16));
    // 0x21733c: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x21733cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x217340: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x217340u;
    SET_GPR_U32(ctx, 31, 0x217348u);
    ctx->pc = 0x217344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217340u;
    // 0x217344: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x217340u, 0x217348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217348u;
label_217348:
    // 0x217348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21734c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21734Cu;
    {
        const bool branch_taken_0x21734c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21734Cu;
        // 0x217350: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21734c) {
            ctx->pc = 0x21736Cu;
            goto label_21736c;
        }
    }
    ctx->pc = 0x217354u;
    // 0x217354: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217354u;
    {
        const bool branch_taken_0x217354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217354u;
        // 0x217358: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217354) {
            ctx->pc = 0x21736Cu;
            goto label_21736c;
        }
    }
    ctx->pc = 0x21735Cu;
    // 0x21735c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21735Cu;
    {
        const bool branch_taken_0x21735c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21735Cu;
        // 0x217360: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21735c) {
            ctx->pc = 0x21736Cu;
            goto label_21736c;
        }
    }
    ctx->pc = 0x217364u;
    // 0x217364: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217364u;
    {
        const bool branch_taken_0x217364 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217364u;
        // 0x217368: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217364) {
            ctx->pc = 0x217370u;
            goto label_217370;
        }
    }
    ctx->pc = 0x21736Cu;
label_21736c:
    // 0x21736c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21736cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217370:
    // 0x217370: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x217370u;
    {
        const bool branch_taken_0x217370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217370u;
        // 0x217374: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217370) {
            ctx->pc = 0x2173ACu;
            goto label_2173ac;
        }
    }
    ctx->pc = 0x217378u;
    // 0x217378: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x217378u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21737c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x21737cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x217380: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x217380u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x217384: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x217384u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217388: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x217388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x21738c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x21738cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217390: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x217390u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x217394: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x217394u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x217398: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x217398u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x21739c: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x21739cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2173a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2173A0u;
    SET_GPR_U32(ctx, 31, 0x2173A8u);
    ctx->pc = 0x2173A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2173A0u;
    // 0x2173a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2173A0u, 0x2173A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2173A8u;
label_2173a8:
    // 0x2173a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2173a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2173ac:
    // 0x2173ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2173acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2173b0: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x2173b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2173b4: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x2173b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2173b8: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x2173b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2173bc: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x2173bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2173c0: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x2173c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2173c4: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x2173c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2173c8: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x2173c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2173cc: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x2173ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2173d0: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x2173d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2173d4: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x2173d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2173d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2173D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2173DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2173D8u;
        // 0x2173dc: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2173D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2173E0u;
    // 0x2173e0: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x2173e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x2173e4: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x2173e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x2173e8: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x2173e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x2173ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2173ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2173f0: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x2173f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x2173f4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2173f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2173f8: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x2173f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x2173fc: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x2173fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x217400: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x217400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x217404: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x217404u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217408: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217408u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x21740c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x21740cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217410: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x217410u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217414: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x217414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x217418: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x217418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x21741c: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x21741cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x217420: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x217420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x217424: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x217424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x217428: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x217428u;
    SET_GPR_U32(ctx, 31, 0x217430u);
    ctx->pc = 0x21742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217428u;
    // 0x21742c: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x217428u, 0x217430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217430u;
label_217430:
    // 0x217430: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217434: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x217434u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x217438: 0x24a5c468  addiu       $a1, $a1, -0x3B98
    ctx->pc = 0x217438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952040));
    // 0x21743c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21743cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217440: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217440u;
    SET_GPR_U32(ctx, 31, 0x217448u);
    ctx->pc = 0x217444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217440u;
    // 0x217444: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217440u, 0x217448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217448u;
label_217448:
    // 0x217448: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217448u;
    {
        const bool branch_taken_0x217448 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217448u;
        // 0x21744c: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x217448) {
            ctx->pc = 0x217460u;
            goto label_217460;
        }
    }
    ctx->pc = 0x217450u;
    // 0x217450: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217450u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217454: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217454u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217458: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x217458u;
    {
        const bool branch_taken_0x217458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21745Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217458u;
        // 0x21745c: 0x24a5c498  addiu       $a1, $a1, -0x3B68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217458) {
            ctx->pc = 0x21746Cu;
            goto label_21746c;
        }
    }
    ctx->pc = 0x217460u;
label_217460:
    // 0x217460: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217464: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217468: 0x24a5c630  addiu       $a1, $a1, -0x39D0
    ctx->pc = 0x217468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952496));
label_21746c:
    // 0x21746c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x21746cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217470u;
    SET_GPR_U32(ctx, 31, 0x217478u);
    ctx->pc = 0x217474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217470u;
    // 0x217474: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217470u, 0x217478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217478u;
label_217478:
    // 0x217478: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x217478u;
    {
        const bool branch_taken_0x217478 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x21747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217478u;
        // 0x21747c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217478) {
            ctx->pc = 0x217498u;
            goto label_217498;
        }
    }
    ctx->pc = 0x217480u;
    // 0x217480: 0x3c05504b  lui         $a1, 0x504B
    ctx->pc = 0x217480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20555 << 16));
    // 0x217484: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x217484u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x217488: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21748c: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x21748cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x217490: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217490u;
    SET_GPR_U32(ctx, 31, 0x217498u);
    ctx->pc = 0x217494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217490u;
    // 0x217494: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217490u, 0x217498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217498u;
label_217498:
    // 0x217498: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217498u;
    {
        const bool branch_taken_0x217498 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217498u;
        // 0x21749c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217498) {
            ctx->pc = 0x2174B8u;
            goto label_2174b8;
        }
    }
    ctx->pc = 0x2174A0u;
    // 0x2174a0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2174A0u;
    {
        const bool branch_taken_0x2174a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2174A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2174A0u;
        // 0x2174a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2174a0) {
            ctx->pc = 0x2174B8u;
            goto label_2174b8;
        }
    }
    ctx->pc = 0x2174A8u;
    // 0x2174a8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2174A8u;
    {
        const bool branch_taken_0x2174a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2174ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2174A8u;
        // 0x2174ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2174a8) {
            ctx->pc = 0x2174B8u;
            goto label_2174b8;
        }
    }
    ctx->pc = 0x2174B0u;
    // 0x2174b0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2174B0u;
    {
        const bool branch_taken_0x2174b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2174B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2174B0u;
        // 0x2174b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2174b0) {
            ctx->pc = 0x2174BCu;
            goto label_2174bc;
        }
    }
    ctx->pc = 0x2174B8u;
label_2174b8:
    // 0x2174b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2174b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2174bc:
    // 0x2174bc: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x2174BCu;
    {
        const bool branch_taken_0x2174bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2174C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2174BCu;
        // 0x2174c0: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2174bc) {
            ctx->pc = 0x2176BCu;
            goto label_2176bc;
        }
    }
    ctx->pc = 0x2174C4u;
    // 0x2174c4: 0x3c03616b  lui         $v1, 0x616B
    ctx->pc = 0x2174c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24939 << 16));
    // 0x2174c8: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x2174c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x2174cc: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x2174ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2174d0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2174d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2174d4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2174d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2174d8: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2174d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2174dc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2174dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2174e0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2174e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2174e4: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2174e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2174e8: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2174e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2174ec: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x2174ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2174f0: 0x3c090004  lui         $t1, 0x4
    ctx->pc = 0x2174f0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4 << 16));
    // 0x2174f4: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x2174f4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x2174f8: 0x35290010  ori         $t1, $t1, 0x10
    ctx->pc = 0x2174f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16);
    // 0x2174fc: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x2174fcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x217500: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x217500u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x217504: 0xac890020  sw          $t1, 0x20($a0)
    ctx->pc = 0x217504u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 9));
    // 0x217508: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x217508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x21750c: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x21750cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x217510: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x217510u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217514: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x217514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x217518: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x217518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21751c: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x21751cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x217520: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x217520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x217524: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x217524u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x217528: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x217528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x21752c: 0x3c03796b  lui         $v1, 0x796B
    ctx->pc = 0x21752cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31083 << 16));
    // 0x217530: 0x34637263  ori         $v1, $v1, 0x7263
    ctx->pc = 0x217530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29283);
    // 0x217534: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217538: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x21753c: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x21753cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x217540: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x217540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217544: 0x3c06616b  lui         $a2, 0x616B
    ctx->pc = 0x217544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24939 << 16));
    // 0x217548: 0x34c67263  ori         $a2, $a2, 0x7263
    ctx->pc = 0x217548u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29283);
    // 0x21754c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x21754cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x217550: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x217550u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217554: 0x3c0a6170  lui         $t2, 0x6170
    ctx->pc = 0x217554u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24944 << 16));
    // 0x217558: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x217558u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x21755c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21755cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217560: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x217560u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x217564: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x217564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x217568: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x217568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x21756c: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x21756cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x217570: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x217570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x217574: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x217574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x217578: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x217578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x21757c: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x21757cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x217580: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x217580u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x217584: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x217584u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x217588: 0x3c047970  lui         $a0, 0x7970
    ctx->pc = 0x217588u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31088 << 16));
    // 0x21758c: 0x34847263  ori         $a0, $a0, 0x7263
    ctx->pc = 0x21758cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29283);
    // 0x217590: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x217590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x217594: 0x3c146170  lui         $s4, 0x6170
    ctx->pc = 0x217594u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24944 << 16));
    // 0x217598: 0x36947263  ori         $s4, $s4, 0x7263
    ctx->pc = 0x217598u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)29283);
    // 0x21759c: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x21759cu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2175a0: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x2175a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2175a4: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x2175a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x2175a8: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x2175a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2175ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2175acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2175b0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2175b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2175b4: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x2175b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x2175b8: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x2175b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x2175bc: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x2175bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x2175c0: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x2175c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x2175c4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x2175c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2175c8: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x2175c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x2175cc: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x2175ccu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x2175d0: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x2175d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x2175d4: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x2175d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x2175d8: 0xace90020  sw          $t1, 0x20($a3)
    ctx->pc = 0x2175d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 9));
    // 0x2175dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2175dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2175e0: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x2175e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x2175e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2175e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2175e8: 0xacf10010  sw          $s1, 0x10($a3)
    ctx->pc = 0x2175e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 17));
    // 0x2175ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2175ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2175f0: 0xacec0008  sw          $t4, 0x8($a3)
    ctx->pc = 0x2175f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 12));
    // 0x2175f4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2175f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2175f8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2175f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2175fc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2175fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x217600: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x217600u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217604: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x217604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217608: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x217608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x21760c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21760cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217610: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x217610u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x217614: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x217614u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x217618: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x217618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x21761c: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x21761cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x217620: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x217620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x217624: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x217624u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x217628: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x217628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x21762c: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x21762cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217630: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x217630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x217634: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x217634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x217638: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x217638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x21763c: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x21763cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x217640: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217640u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217644: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217644u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217648: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x217648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x21764c: 0xafaf0120  sw          $t7, 0x120($sp)
    ctx->pc = 0x21764cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 15));
    // 0x217650: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x217650u;
    SET_GPR_U32(ctx, 31, 0x217658u);
    ctx->pc = 0x217654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217650u;
    // 0x217654: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x217650u, 0x217658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217658u;
label_217658:
    // 0x217658: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21765c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21765Cu;
    {
        const bool branch_taken_0x21765c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21765Cu;
        // 0x217660: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21765c) {
            ctx->pc = 0x21767Cu;
            goto label_21767c;
        }
    }
    ctx->pc = 0x217664u;
    // 0x217664: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217664u;
    {
        const bool branch_taken_0x217664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217664u;
        // 0x217668: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217664) {
            ctx->pc = 0x21767Cu;
            goto label_21767c;
        }
    }
    ctx->pc = 0x21766Cu;
    // 0x21766c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21766Cu;
    {
        const bool branch_taken_0x21766c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21766Cu;
        // 0x217670: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21766c) {
            ctx->pc = 0x21767Cu;
            goto label_21767c;
        }
    }
    ctx->pc = 0x217674u;
    // 0x217674: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217674u;
    {
        const bool branch_taken_0x217674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217674u;
        // 0x217678: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217674) {
            ctx->pc = 0x217680u;
            goto label_217680;
        }
    }
    ctx->pc = 0x21767Cu;
label_21767c:
    // 0x21767c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21767cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217680:
    // 0x217680: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x217680u;
    {
        const bool branch_taken_0x217680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217680u;
        // 0x217684: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217680) {
            ctx->pc = 0x2176BCu;
            goto label_2176bc;
        }
    }
    ctx->pc = 0x217688u;
    // 0x217688: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x217688u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21768c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x21768cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x217690: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x217690u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x217694: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x217694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217698: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x217698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x21769c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x21769cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2176a0: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x2176a0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x2176a4: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x2176a4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x2176a8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x2176a8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x2176ac: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x2176acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2176b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2176B0u;
    SET_GPR_U32(ctx, 31, 0x2176B8u);
    ctx->pc = 0x2176B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2176B0u;
    // 0x2176b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2176B0u, 0x2176B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2176B8u;
label_2176b8:
    // 0x2176b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2176b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2176bc:
    // 0x2176bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2176bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2176c0: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x2176c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2176c4: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x2176c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2176c8: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x2176c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2176cc: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x2176ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2176d0: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x2176d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2176d4: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x2176d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2176d8: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x2176d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2176dc: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x2176dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2176e0: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x2176e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2176e4: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x2176e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2176e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2176E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2176ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2176E8u;
        // 0x2176ec: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2176E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2176F0u;
    // 0x2176f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2176f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2176f4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2176f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2176f8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2176f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2176fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2176fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217700: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x217700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x217704: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x217704u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217708: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x217708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x21770c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x21770cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217710: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x217710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x217714: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x217714u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217718: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x21771c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x21771cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217720: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x217720u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217724: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x217724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x217728: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x217728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21772c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x21772Cu;
    SET_GPR_U32(ctx, 31, 0x217734u);
    ctx->pc = 0x217730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21772Cu;
    // 0x217730: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x21772Cu, 0x217734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217734u;
label_217734:
    // 0x217734: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217738: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x217738u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x21773c: 0x24a5a9e8  addiu       $a1, $a1, -0x5618
    ctx->pc = 0x21773cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945256));
    // 0x217740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217744u;
    SET_GPR_U32(ctx, 31, 0x21774Cu);
    ctx->pc = 0x217748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217744u;
    // 0x217748: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217744u, 0x21774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21774Cu;
label_21774c:
    // 0x21774c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21774Cu;
    {
        const bool branch_taken_0x21774c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21774Cu;
        // 0x217750: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21774c) {
            ctx->pc = 0x217764u;
            goto label_217764;
        }
    }
    ctx->pc = 0x217754u;
    // 0x217754: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217758: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x217758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21775c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21775Cu;
    {
        const bool branch_taken_0x21775c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21775Cu;
        // 0x217760: 0x24a5c798  addiu       $a1, $a1, -0x3868 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21775c) {
            ctx->pc = 0x217770u;
            goto label_217770;
        }
    }
    ctx->pc = 0x217764u;
label_217764:
    // 0x217764: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217768: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x217768u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21776c: 0x24a5c878  addiu       $a1, $a1, -0x3788
    ctx->pc = 0x21776cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953080));
label_217770:
    // 0x217770: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x217770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217774: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217774u;
    SET_GPR_U32(ctx, 31, 0x21777Cu);
    ctx->pc = 0x217778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217774u;
    // 0x217778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217774u, 0x21777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21777Cu;
label_21777c:
    // 0x21777c: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x21777Cu;
    {
        const bool branch_taken_0x21777c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x217780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21777Cu;
        // 0x217780: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21777c) {
            ctx->pc = 0x21779Cu;
            goto label_21779c;
        }
    }
    ctx->pc = 0x217784u;
    // 0x217784: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x217784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x217788: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x217788u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x21778c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21778cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217790: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x217790u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x217794: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217794u;
    SET_GPR_U32(ctx, 31, 0x21779Cu);
    ctx->pc = 0x217798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217794u;
    // 0x217798: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217794u, 0x21779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21779Cu;
label_21779c:
    // 0x21779c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21779Cu;
    {
        const bool branch_taken_0x21779c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2177A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21779Cu;
        // 0x2177a0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21779c) {
            ctx->pc = 0x2177BCu;
            goto label_2177bc;
        }
    }
    ctx->pc = 0x2177A4u;
    // 0x2177a4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2177A4u;
    {
        const bool branch_taken_0x2177a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2177A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177A4u;
        // 0x2177a8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2177a4) {
            ctx->pc = 0x2177BCu;
            goto label_2177bc;
        }
    }
    ctx->pc = 0x2177ACu;
    // 0x2177ac: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2177ACu;
    {
        const bool branch_taken_0x2177ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2177B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177ACu;
        // 0x2177b0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2177ac) {
            ctx->pc = 0x2177BCu;
            goto label_2177bc;
        }
    }
    ctx->pc = 0x2177B4u;
    // 0x2177b4: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2177B4u;
    {
        const bool branch_taken_0x2177b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2177B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177B4u;
        // 0x2177b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2177b4) {
            ctx->pc = 0x2177C0u;
            goto label_2177c0;
        }
    }
    ctx->pc = 0x2177BCu;
label_2177bc:
    // 0x2177bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2177bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2177c0:
    // 0x2177c0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2177C0u;
    {
        const bool branch_taken_0x2177c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2177C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2177C0u;
        // 0x2177c4: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2177c0) {
            ctx->pc = 0x2177FCu;
            goto label_2177fc;
        }
    }
    ctx->pc = 0x2177C8u;
    // 0x2177c8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x2177c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2177cc: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x2177ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x2177d0: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x2177d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x2177d4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2177d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2177d8: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x2177d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x2177dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2177dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2177e0: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x2177e0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x2177e4: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x2177e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x2177e8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x2177e8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x2177ec: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x2177ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2177f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2177F0u;
    SET_GPR_U32(ctx, 31, 0x2177F8u);
    ctx->pc = 0x2177F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2177F0u;
    // 0x2177f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2177F0u, 0x2177F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2177F8u;
label_2177f8:
    // 0x2177f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2177f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2177fc:
    // 0x2177fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2177fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217800: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x217800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x217804: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x217804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x217808: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x217808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21780c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x21780cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217810: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x217810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x217814: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x217814u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x217818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21781c: 0x3e00008  jr          $ra
    ctx->pc = 0x21781Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21781Cu;
        // 0x217820: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21781Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217824u;
    // 0x217824: 0x0  nop
    ctx->pc = 0x217824u;
    // NOP
    // 0x217828: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x217828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x21782c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x21782cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x217830: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x217830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x217834: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x217834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217838: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x217838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x21783c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21783cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217840: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x217840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x217844: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x217844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217848: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x217848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x21784c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x21784cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217850: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217850u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217854: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217854u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217858: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x217858u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21785c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x21785cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x217860: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x217860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x217864: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x217864u;
    SET_GPR_U32(ctx, 31, 0x21786Cu);
    ctx->pc = 0x217868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217864u;
    // 0x217868: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x217864u, 0x21786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21786Cu;
label_21786c:
    // 0x21786c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21786cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217870: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x217870u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x217874: 0x24a5b2f8  addiu       $a1, $a1, -0x4D08
    ctx->pc = 0x217874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947576));
    // 0x217878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21787c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21787Cu;
    SET_GPR_U32(ctx, 31, 0x217884u);
    ctx->pc = 0x217880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21787Cu;
    // 0x217880: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21787Cu, 0x217884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217884u;
label_217884:
    // 0x217884: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217884u;
    {
        const bool branch_taken_0x217884 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217884u;
        // 0x217888: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x217884) {
            ctx->pc = 0x21789Cu;
            goto label_21789c;
        }
    }
    ctx->pc = 0x21788Cu;
    // 0x21788c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21788cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217890: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x217890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217894: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x217894u;
    {
        const bool branch_taken_0x217894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217894u;
        // 0x217898: 0x24a5c928  addiu       $a1, $a1, -0x36D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217894) {
            ctx->pc = 0x2178A8u;
            goto label_2178a8;
        }
    }
    ctx->pc = 0x21789Cu;
label_21789c:
    // 0x21789c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21789cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2178a0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2178a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2178a4: 0x24a5c9e8  addiu       $a1, $a1, -0x3618
    ctx->pc = 0x2178a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953448));
label_2178a8:
    // 0x2178a8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2178a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2178ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2178ACu;
    SET_GPR_U32(ctx, 31, 0x2178B4u);
    ctx->pc = 0x2178B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2178ACu;
    // 0x2178b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2178ACu, 0x2178B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2178B4u;
label_2178b4:
    // 0x2178b4: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x2178B4u;
    {
        const bool branch_taken_0x2178b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2178B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178B4u;
        // 0x2178b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178b4) {
            ctx->pc = 0x2178D4u;
            goto label_2178d4;
        }
    }
    ctx->pc = 0x2178BCu;
    // 0x2178bc: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x2178bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x2178c0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x2178c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x2178c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2178c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2178c8: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x2178c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x2178cc: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x2178CCu;
    SET_GPR_U32(ctx, 31, 0x2178D4u);
    ctx->pc = 0x2178D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2178CCu;
    // 0x2178d0: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x2178CCu, 0x2178D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2178D4u;
label_2178d4:
    // 0x2178d4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2178D4u;
    {
        const bool branch_taken_0x2178d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2178D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178D4u;
        // 0x2178d8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178d4) {
            ctx->pc = 0x2178F4u;
            goto label_2178f4;
        }
    }
    ctx->pc = 0x2178DCu;
    // 0x2178dc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2178DCu;
    {
        const bool branch_taken_0x2178dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2178E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178DCu;
        // 0x2178e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178dc) {
            ctx->pc = 0x2178F4u;
            goto label_2178f4;
        }
    }
    ctx->pc = 0x2178E4u;
    // 0x2178e4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2178E4u;
    {
        const bool branch_taken_0x2178e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2178E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178E4u;
        // 0x2178e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178e4) {
            ctx->pc = 0x2178F4u;
            goto label_2178f4;
        }
    }
    ctx->pc = 0x2178ECu;
    // 0x2178ec: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2178ECu;
    {
        const bool branch_taken_0x2178ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2178F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178ECu;
        // 0x2178f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178ec) {
            ctx->pc = 0x2178F8u;
            goto label_2178f8;
        }
    }
    ctx->pc = 0x2178F4u;
label_2178f4:
    // 0x2178f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2178f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2178f8:
    // 0x2178f8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2178F8u;
    {
        const bool branch_taken_0x2178f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2178FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2178F8u;
        // 0x2178fc: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2178f8) {
            ctx->pc = 0x217934u;
            goto label_217934;
        }
    }
    ctx->pc = 0x217900u;
    // 0x217900: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x217900u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217904: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x217904u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x217908: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x217908u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x21790c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x21790cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217910: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x217910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x217914: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x217914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217918: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x217918u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x21791c: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x21791cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x217920: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x217920u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x217924: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x217924u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217928: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217928u;
    SET_GPR_U32(ctx, 31, 0x217930u);
    ctx->pc = 0x21792Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217928u;
    // 0x21792c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217928u, 0x217930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217930u;
label_217930:
    // 0x217930: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_217934:
    // 0x217934: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x217934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217938: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x217938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21793c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x21793cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x217940: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x217940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x217944: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x217944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x217948: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x217948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21794c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x21794cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217950: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x217950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217954: 0x3e00008  jr          $ra
    ctx->pc = 0x217954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217954u;
        // 0x217958: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21795Cu;
    // 0x21795c: 0x0  nop
    ctx->pc = 0x21795cu;
    // NOP
    // 0x217960: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x217960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x217964: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x217964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x217968: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x217968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x21796c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21796cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217970: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x217970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x217974: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x217974u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217978: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x217978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x21797c: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x21797cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x217980: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x217980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x217984: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x217984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217988: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x217988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x21798c: 0x313100ff  andi        $s1, $t1, 0xFF
    ctx->pc = 0x21798cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x217990: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217994: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217994u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217998: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x217998u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21799c: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x21799cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x2179a0: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2179a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179a4: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x2179a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x2179a8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2179a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2179ac: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x2179acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x2179b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2179b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179b4: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x2179b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x2179b8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2179B8u;
    SET_GPR_U32(ctx, 31, 0x2179C0u);
    ctx->pc = 0x2179BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2179B8u;
    // 0x2179bc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2179B8u, 0x2179C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2179C0u;
label_2179c0:
    // 0x2179c0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2179c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2179c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2179c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179c8: 0x24a5ca70  addiu       $a1, $a1, -0x3590
    ctx->pc = 0x2179c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953584));
    // 0x2179cc: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x2179ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x2179d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2179D0u;
    SET_GPR_U32(ctx, 31, 0x2179D8u);
    ctx->pc = 0x2179D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2179D0u;
    // 0x2179d4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2179D0u, 0x2179D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2179D8u;
label_2179d8:
    // 0x2179d8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2179d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2179dc: 0x202a00a  movz        $s4, $s0, $v0
    ctx->pc = 0x2179dcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x2179e0: 0x24a5cab0  addiu       $a1, $a1, -0x3550
    ctx->pc = 0x2179e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953648));
    // 0x2179e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2179e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179e8: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x2179e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x2179ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2179ECu;
    SET_GPR_U32(ctx, 31, 0x2179F4u);
    ctx->pc = 0x2179F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2179ECu;
    // 0x2179f0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2179ECu, 0x2179F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2179F4u;
label_2179f4:
    // 0x2179f4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2179F4u;
    {
        const bool branch_taken_0x2179f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2179F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2179F4u;
        // 0x2179f8: 0x202a80a  movz        $s5, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2179f4) {
            ctx->pc = 0x217A10u;
            goto label_217a10;
        }
    }
    ctx->pc = 0x2179FCu;
    // 0x2179fc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2179fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a00: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217a04: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217a04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217a08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x217A08u;
    {
        const bool branch_taken_0x217a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A08u;
        // 0x217a0c: 0x24a5caf0  addiu       $a1, $a1, -0x3510 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a08) {
            ctx->pc = 0x217A20u;
            goto label_217a20;
        }
    }
    ctx->pc = 0x217A10u;
label_217a10:
    // 0x217a10: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x217a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a14: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217a18: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217a18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217a1c: 0x24a5cd48  addiu       $a1, $a1, -0x32B8
    ctx->pc = 0x217a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954312));
label_217a20:
    // 0x217a20: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x217a20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217A28u;
    SET_GPR_U32(ctx, 31, 0x217A30u);
    ctx->pc = 0x217A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217A28u;
    // 0x217a2c: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217A28u, 0x217A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217A30u;
label_217a30:
    // 0x217a30: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x217A30u;
    {
        const bool branch_taken_0x217a30 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A30u;
        // 0x217a34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a30) {
            ctx->pc = 0x217A4Cu;
            goto label_217a4c;
        }
    }
    ctx->pc = 0x217A38u;
    // 0x217a38: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x217a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x217a3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a40: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x217a40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x217a44: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217A44u;
    SET_GPR_U32(ctx, 31, 0x217A4Cu);
    ctx->pc = 0x217A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217A44u;
    // 0x217a48: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217A44u, 0x217A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217A4Cu;
label_217a4c:
    // 0x217a4c: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x217A4Cu;
    {
        const bool branch_taken_0x217a4c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A4Cu;
        // 0x217a50: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a4c) {
            ctx->pc = 0x217A64u;
            goto label_217a64;
        }
    }
    ctx->pc = 0x217A54u;
    // 0x217a54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a58: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x217a58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x217a5c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217A5Cu;
    SET_GPR_U32(ctx, 31, 0x217A64u);
    ctx->pc = 0x217A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217A5Cu;
    // 0x217a60: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217A5Cu, 0x217A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217A64u;
label_217a64:
    // 0x217a64: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217A64u;
    {
        const bool branch_taken_0x217a64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A64u;
        // 0x217a68: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a64) {
            ctx->pc = 0x217A84u;
            goto label_217a84;
        }
    }
    ctx->pc = 0x217A6Cu;
    // 0x217a6c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217A6Cu;
    {
        const bool branch_taken_0x217a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A6Cu;
        // 0x217a70: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a6c) {
            ctx->pc = 0x217A84u;
            goto label_217a84;
        }
    }
    ctx->pc = 0x217A74u;
    // 0x217a74: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217A74u;
    {
        const bool branch_taken_0x217a74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A74u;
        // 0x217a78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a74) {
            ctx->pc = 0x217A84u;
            goto label_217a84;
        }
    }
    ctx->pc = 0x217A7Cu;
    // 0x217a7c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217A7Cu;
    {
        const bool branch_taken_0x217a7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A7Cu;
        // 0x217a80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a7c) {
            ctx->pc = 0x217A88u;
            goto label_217a88;
        }
    }
    ctx->pc = 0x217A84u;
label_217a84:
    // 0x217a84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217a88:
    // 0x217a88: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x217A88u;
    {
        const bool branch_taken_0x217a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A88u;
        // 0x217a8c: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a88) {
            ctx->pc = 0x217C80u;
            goto label_217c80;
        }
    }
    ctx->pc = 0x217A90u;
    // 0x217a90: 0x3c046373  lui         $a0, 0x6373
    ctx->pc = 0x217a90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25459 << 16));
    // 0x217a94: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x217a94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x217a98: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x217a98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x217a9c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x217a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x217aa0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217aa4: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x217aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x217aa8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x217aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x217aac: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x217aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x217ab0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x217ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x217ab4: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x217ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x217ab8: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x217ab8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x217abc: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x217abcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    // 0x217ac0: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x217ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x217ac4: 0x34e70010  ori         $a3, $a3, 0x10
    ctx->pc = 0x217ac4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16);
    // 0x217ac8: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x217ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x217acc: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x217accu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x217ad0: 0xac670020  sw          $a3, 0x20($v1)
    ctx->pc = 0x217ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 7));
    // 0x217ad4: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x217ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x217ad8: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x217ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x217adc: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x217adcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217ae0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x217ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x217ae4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x217ae4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217ae8: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x217ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x217aec: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x217aecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x217af0: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x217af0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x217af4: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x217af4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 17));
    // 0x217af8: 0x3c0c6179  lui         $t4, 0x6179
    ctx->pc = 0x217af8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)24953 << 16));
    // 0x217afc: 0x358c7573  ori         $t4, $t4, 0x7573
    ctx->pc = 0x217afcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)30067);
    // 0x217b00: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217b00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217b04: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217b04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217b08: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x217b08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x217b0c: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x217b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217b10: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x217b10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x217b14: 0x34c67573  ori         $a2, $a2, 0x7573
    ctx->pc = 0x217b14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30067);
    // 0x217b18: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x217b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x217b1c: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x217b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217b20: 0x3c0a6773  lui         $t2, 0x6773
    ctx->pc = 0x217b20u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)26483 << 16));
    // 0x217b24: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x217b24u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x217b28: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217b2c: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x217b2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x217b30: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x217b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x217b34: 0x4c1825  or          $v1, $v0, $t4
    ctx->pc = 0x217b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x217b38: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x217b38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x217b3c: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x217b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x217b40: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x217b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x217b44: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x217b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x217b48: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x217b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x217b4c: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x217b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x217b50: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x217b50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x217b54: 0x3c14706d  lui         $s4, 0x706D
    ctx->pc = 0x217b54u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)28781 << 16));
    // 0x217b58: 0x36946773  ori         $s4, $s4, 0x6773
    ctx->pc = 0x217b58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)26483);
    // 0x217b5c: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x217b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x217b60: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x217b60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217b64: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x217b64u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217b68: 0x27af0110  addiu       $t7, $sp, 0x110
    ctx->pc = 0x217b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x217b6c: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x217b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x217b70: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x217b70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217b74: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217b78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217b78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217b7c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217b7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217b80: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x217b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x217b84: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x217b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x217b88: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x217b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x217b8c: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x217b8cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x217b90: 0xacc90008  sw          $t1, 0x8($a2)
    ctx->pc = 0x217b90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 9));
    // 0x217b94: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x217b94u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x217b98: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x217b98u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x217b9c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x217b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ba0: 0xad270020  sw          $a3, 0x20($t1)
    ctx->pc = 0x217ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 7));
    // 0x217ba4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x217ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ba8: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x217ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x217bac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x217bacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217bb0: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x217bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x217bb4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x217bb4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217bb8: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x217bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x217bbc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x217bbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217bc0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x217bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x217bc4: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x217bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217bc8: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x217bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217bcc: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x217bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x217bd0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217bd4: 0xac8e0020  sw          $t6, 0x20($a0)
    ctx->pc = 0x217bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 14));
    // 0x217bd8: 0x4c6025  or          $t4, $v0, $t4
    ctx->pc = 0x217bd8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x217bdc: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x217bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x217be0: 0xffac00f0  sd          $t4, 0xF0($sp)
    ctx->pc = 0x217be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 12));
    // 0x217be4: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x217be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x217be8: 0xac8d0010  sw          $t5, 0x10($a0)
    ctx->pc = 0x217be8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
    // 0x217bec: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x217becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x217bf0: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x217bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217bf4: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x217bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x217bf8: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x217bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x217bfc: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x217bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x217c00: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x217c00u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x217c04: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217c04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217c08: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217c08u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217c0c: 0xafb00120  sw          $s0, 0x120($sp)
    ctx->pc = 0x217c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 16));
    // 0x217c10: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x217c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x217c14: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x217C14u;
    SET_GPR_U32(ctx, 31, 0x217C1Cu);
    ctx->pc = 0x217C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217C14u;
    // 0x217c18: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x217C14u, 0x217C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C1Cu;
label_217c1c:
    // 0x217c1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c20: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217C20u;
    {
        const bool branch_taken_0x217c20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C20u;
        // 0x217c24: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c20) {
            ctx->pc = 0x217C40u;
            goto label_217c40;
        }
    }
    ctx->pc = 0x217C28u;
    // 0x217c28: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217C28u;
    {
        const bool branch_taken_0x217c28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C28u;
        // 0x217c2c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c28) {
            ctx->pc = 0x217C40u;
            goto label_217c40;
        }
    }
    ctx->pc = 0x217C30u;
    // 0x217c30: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217C30u;
    {
        const bool branch_taken_0x217c30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C30u;
        // 0x217c34: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c30) {
            ctx->pc = 0x217C40u;
            goto label_217c40;
        }
    }
    ctx->pc = 0x217C38u;
    // 0x217c38: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217C38u;
    {
        const bool branch_taken_0x217c38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C38u;
        // 0x217c3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c38) {
            ctx->pc = 0x217C44u;
            goto label_217c44;
        }
    }
    ctx->pc = 0x217C40u;
label_217c40:
    // 0x217c40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217c44:
    // 0x217c44: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x217C44u;
    {
        const bool branch_taken_0x217c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C44u;
        // 0x217c48: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c44) {
            ctx->pc = 0x217C80u;
            goto label_217c80;
        }
    }
    ctx->pc = 0x217C4Cu;
    // 0x217c4c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x217c4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217c50: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x217c50u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x217c54: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x217c54u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x217c58: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x217c58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217c5c: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x217c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x217c60: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x217c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c64: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x217c64u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x217c68: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x217c68u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x217c6c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x217c6cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x217c70: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x217c70u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217C74u;
    SET_GPR_U32(ctx, 31, 0x217C7Cu);
    ctx->pc = 0x217C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217C74u;
    // 0x217c78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217C74u, 0x217C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C7Cu;
label_217c7c:
    // 0x217c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_217c80:
    // 0x217c80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x217c80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c84: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x217c84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x217c88: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x217c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x217c8c: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x217c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217c90: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x217c90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x217c94: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x217c94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x217c98: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x217c98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x217c9c: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x217c9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x217ca0: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x217ca0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x217ca4: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x217ca4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x217ca8: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x217ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x217cac: 0x3e00008  jr          $ra
    ctx->pc = 0x217CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217CACu;
        // 0x217cb0: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217CB4u;
    // 0x217cb4: 0x0  nop
    ctx->pc = 0x217cb4u;
    // NOP
    // 0x217cb8: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x217cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x217cbc: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x217cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x217cc0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x217cc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217cc4: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x217cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x217cc8: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x217cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x217ccc: 0x313100ff  andi        $s1, $t1, 0xFF
    ctx->pc = 0x217cccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x217cd0: 0xffa501b8  sd          $a1, 0x1B8($sp)
    ctx->pc = 0x217cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 440), GPR_U64(ctx, 5));
    // 0x217cd4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x217cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217cd8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217cdc: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217ce0: 0x27a501b0  addiu       $a1, $sp, 0x1B0
    ctx->pc = 0x217ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x217ce4: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x217ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x217ce8: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x217ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x217cec: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x217cecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217cf0: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x217cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x217cf4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x217cf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217cf8: 0xafa601c0  sw          $a2, 0x1C0($sp)
    ctx->pc = 0x217cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 6));
    // 0x217cfc: 0xafa701c4  sw          $a3, 0x1C4($sp)
    ctx->pc = 0x217cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 7));
    // 0x217d00: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x217d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x217d04: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x217d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x217d08: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x217d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x217d0c: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x217d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x217d10: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x217D10u;
    SET_GPR_U32(ctx, 31, 0x217D18u);
    ctx->pc = 0x217D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D10u;
    // 0x217d14: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x217D10u, 0x217D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D18u;
label_217d18:
    // 0x217d18: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d20: 0x24a5ca70  addiu       $a1, $a1, -0x3590
    ctx->pc = 0x217d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953584));
    // 0x217d24: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x217d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x217d28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217D28u;
    SET_GPR_U32(ctx, 31, 0x217D30u);
    ctx->pc = 0x217D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D28u;
    // 0x217d2c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217D28u, 0x217D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D30u;
label_217d30:
    // 0x217d30: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217d30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217d34: 0x202a00a  movz        $s4, $s0, $v0
    ctx->pc = 0x217d34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x217d38: 0x24a5cab0  addiu       $a1, $a1, -0x3550
    ctx->pc = 0x217d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953648));
    // 0x217d3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d40: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x217d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x217d44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217D44u;
    SET_GPR_U32(ctx, 31, 0x217D4Cu);
    ctx->pc = 0x217D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D44u;
    // 0x217d48: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217D44u, 0x217D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D4Cu;
label_217d4c:
    // 0x217d4c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x217D4Cu;
    {
        const bool branch_taken_0x217d4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x217D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D4Cu;
        // 0x217d50: 0x202a80a  movz        $s5, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d4c) {
            ctx->pc = 0x217D68u;
            goto label_217d68;
        }
    }
    ctx->pc = 0x217D54u;
    // 0x217d54: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x217d54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d58: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217d5c: 0x8fa601b0  lw          $a2, 0x1B0($sp)
    ctx->pc = 0x217d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217d60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x217D60u;
    {
        const bool branch_taken_0x217d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D60u;
        // 0x217d64: 0x24a5cf70  addiu       $a1, $a1, -0x3090 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d60) {
            ctx->pc = 0x217D78u;
            goto label_217d78;
        }
    }
    ctx->pc = 0x217D68u;
label_217d68:
    // 0x217d68: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x217d68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d6c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217d70: 0x8fa601b0  lw          $a2, 0x1B0($sp)
    ctx->pc = 0x217d70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217d74: 0x24a5d1d0  addiu       $a1, $a1, -0x2E30
    ctx->pc = 0x217d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955472));
label_217d78:
    // 0x217d78: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x217d78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217D80u;
    SET_GPR_U32(ctx, 31, 0x217D88u);
    ctx->pc = 0x217D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D80u;
    // 0x217d84: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217D80u, 0x217D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D88u;
label_217d88:
    // 0x217d88: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x217D88u;
    {
        const bool branch_taken_0x217d88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x217D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D88u;
        // 0x217d8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d88) {
            ctx->pc = 0x217DA4u;
            goto label_217da4;
        }
    }
    ctx->pc = 0x217D90u;
    // 0x217d90: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x217d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x217d94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d98: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x217d98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x217d9c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217D9Cu;
    SET_GPR_U32(ctx, 31, 0x217DA4u);
    ctx->pc = 0x217DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D9Cu;
    // 0x217da0: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217D9Cu, 0x217DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217DA4u;
label_217da4:
    // 0x217da4: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x217DA4u;
    {
        const bool branch_taken_0x217da4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x217DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DA4u;
        // 0x217da8: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217da4) {
            ctx->pc = 0x217DBCu;
            goto label_217dbc;
        }
    }
    ctx->pc = 0x217DACu;
    // 0x217dac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217db0: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x217db0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x217db4: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217DB4u;
    SET_GPR_U32(ctx, 31, 0x217DBCu);
    ctx->pc = 0x217DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217DB4u;
    // 0x217db8: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217DB4u, 0x217DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217DBCu;
label_217dbc:
    // 0x217dbc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217DBCu;
    {
        const bool branch_taken_0x217dbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DBCu;
        // 0x217dc0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217dbc) {
            ctx->pc = 0x217DDCu;
            goto label_217ddc;
        }
    }
    ctx->pc = 0x217DC4u;
    // 0x217dc4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217DC4u;
    {
        const bool branch_taken_0x217dc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DC4u;
        // 0x217dc8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217dc4) {
            ctx->pc = 0x217DDCu;
            goto label_217ddc;
        }
    }
    ctx->pc = 0x217DCCu;
    // 0x217dcc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217DCCu;
    {
        const bool branch_taken_0x217dcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DCCu;
        // 0x217dd0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217dcc) {
            ctx->pc = 0x217DDCu;
            goto label_217ddc;
        }
    }
    ctx->pc = 0x217DD4u;
    // 0x217dd4: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217DD4u;
    {
        const bool branch_taken_0x217dd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DD4u;
        // 0x217dd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217dd4) {
            ctx->pc = 0x217DE0u;
            goto label_217de0;
        }
    }
    ctx->pc = 0x217DDCu;
label_217ddc:
    // 0x217ddc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217de0:
    // 0x217de0: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x217DE0u;
    {
        const bool branch_taken_0x217de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DE0u;
        // 0x217de4: 0x9fa201b0  lwu         $v0, 0x1B0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217de0) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217DE8u;
    // 0x217de8: 0x3c046172  lui         $a0, 0x6172
    ctx->pc = 0x217de8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24946 << 16));
    // 0x217dec: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x217decu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x217df0: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x217df0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x217df4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x217df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x217df8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217dfc: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x217dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x217e00: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x217e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x217e04: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x217e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x217e08: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x217e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x217e0c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x217e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x217e10: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x217e10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x217e14: 0x3c100004  lui         $s0, 0x4
    ctx->pc = 0x217e14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4 << 16));
    // 0x217e18: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x217e18u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x217e1c: 0x36100010  ori         $s0, $s0, 0x10
    ctx->pc = 0x217e1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
    // 0x217e20: 0xad140010  sw          $s4, 0x10($t0)
    ctx->pc = 0x217e20u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 20));
    // 0x217e24: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x217e24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x217e28: 0xac700020  sw          $s0, 0x20($v1)
    ctx->pc = 0x217e28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 16));
    // 0x217e2c: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x217e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x217e30: 0xafb300a0  sw          $s3, 0xA0($sp)
    ctx->pc = 0x217e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 19));
    // 0x217e34: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x217e34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217e38: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x217e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x217e3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x217e3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217e40: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x217e40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x217e44: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x217e44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x217e48: 0x35ef0018  ori         $t7, $t7, 0x18
    ctx->pc = 0x217e48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24);
    // 0x217e4c: 0xac720010  sw          $s2, 0x10($v1)
    ctx->pc = 0x217e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 18));
    // 0x217e50: 0x3c116179  lui         $s1, 0x6179
    ctx->pc = 0x217e50u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24953 << 16));
    // 0x217e54: 0x36316373  ori         $s1, $s1, 0x6373
    ctx->pc = 0x217e54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)25459);
    // 0x217e58: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217e5c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217e5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217e60: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x217e60u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x217e64: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x217e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217e68: 0x3c176163  lui         $s7, 0x6163
    ctx->pc = 0x217e68u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24931 << 16));
    // 0x217e6c: 0x36f76373  ori         $s7, $s7, 0x6373
    ctx->pc = 0x217e6cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)25459);
    // 0x217e70: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x217e70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x217e74: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x217e74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217e78: 0x3c0a6372  lui         $t2, 0x6372
    ctx->pc = 0x217e78u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25458 << 16));
    // 0x217e7c: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x217e7cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x217e80: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217e84: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x217e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x217e88: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x217e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x217e8c: 0x511825  or          $v1, $v0, $s1
    ctx->pc = 0x217e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x217e90: 0xacaf0020  sw          $t7, 0x20($a1)
    ctx->pc = 0x217e90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 15));
    // 0x217e94: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x217e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x217e98: 0xffa300d0  sd          $v1, 0xD0($sp)
    ctx->pc = 0x217e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 3));
    // 0x217e9c: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x217e9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x217ea0: 0xafac00c8  sw          $t4, 0xC8($sp)
    ctx->pc = 0x217ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 12));
    // 0x217ea4: 0x27a70118  addiu       $a3, $sp, 0x118
    ctx->pc = 0x217ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x217ea8: 0xacac0010  sw          $t4, 0x10($a1)
    ctx->pc = 0x217ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 12));
    // 0x217eac: 0x3c046379  lui         $a0, 0x6379
    ctx->pc = 0x217eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25465 << 16));
    // 0x217eb0: 0x34846373  ori         $a0, $a0, 0x6373
    ctx->pc = 0x217eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25459);
    // 0x217eb4: 0xffa200e0  sd          $v0, 0xE0($sp)
    ctx->pc = 0x217eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 2));
    // 0x217eb8: 0x3c1e6772  lui         $fp, 0x6772
    ctx->pc = 0x217eb8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)26482 << 16));
    // 0x217ebc: 0x37de6370  ori         $fp, $fp, 0x6370
    ctx->pc = 0x217ebcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)25456);
    // 0x217ec0: 0x9fa201b0  lwu         $v0, 0x1B0($sp)
    ctx->pc = 0x217ec0u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217ec4: 0x27ab0140  addiu       $t3, $sp, 0x140
    ctx->pc = 0x217ec4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x217ec8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217ecc: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217eccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217ed0: 0x27b60070  addiu       $s6, $sp, 0x70
    ctx->pc = 0x217ed0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x217ed4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217ed8: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x217ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x217edc: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x217edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x217ee0: 0xafb50048  sw          $s5, 0x48($sp)
    ctx->pc = 0x217ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 21));
    // 0x217ee4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x217ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x217ee8: 0x27ae0168  addiu       $t6, $sp, 0x168
    ctx->pc = 0x217ee8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x217eec: 0xad260008  sw          $a2, 0x8($t1)
    ctx->pc = 0x217eecu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 6));
    // 0x217ef0: 0x27b80190  addiu       $t8, $sp, 0x190
    ctx->pc = 0x217ef0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x217ef4: 0xad340010  sw          $s4, 0x10($t1)
    ctx->pc = 0x217ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 20));
    // 0x217ef8: 0x24190002  addiu       $t9, $zero, 0x2
    ctx->pc = 0x217ef8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217efc: 0xacd00020  sw          $s0, 0x20($a2)
    ctx->pc = 0x217efcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 16));
    // 0x217f00: 0x3c0dffff  lui         $t5, 0xFFFF
    ctx->pc = 0x217f00u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65535 << 16));
    // 0x217f04: 0xafb300f0  sw          $s3, 0xF0($sp)
    ctx->pc = 0x217f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 19));
    // 0x217f08: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x217f08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x217f0c: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x217f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x217f10: 0x300282d  daddu       $a1, $t8, $zero
    ctx->pc = 0x217f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f14: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x217f14u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x217f18: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x217f18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x217f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f20: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x217f20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f24: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x217f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x217f28: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x217f28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217f2c: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x217f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217f30: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x217f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x217f34: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217f38: 0xacef0020  sw          $t7, 0x20($a3)
    ctx->pc = 0x217f38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 15));
    // 0x217f3c: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x217f3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x217f40: 0xafac0118  sw          $t4, 0x118($sp)
    ctx->pc = 0x217f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 12));
    // 0x217f44: 0xffa40120  sd          $a0, 0x120($sp)
    ctx->pc = 0x217f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 4));
    // 0x217f48: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x217f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x217f4c: 0xacec0010  sw          $t4, 0x10($a3)
    ctx->pc = 0x217f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 12));
    // 0x217f50: 0xffa20130  sd          $v0, 0x130($sp)
    ctx->pc = 0x217f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 2));
    // 0x217f54: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x217f54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f58: 0x9fa201b0  lwu         $v0, 0x1B0($sp)
    ctx->pc = 0x217f58u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217f5c: 0xafb50070  sw          $s5, 0x70($sp)
    ctx->pc = 0x217f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 21));
    // 0x217f60: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217f64: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x217f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x217f68: 0x5e1025  or          $v0, $v0, $fp
    ctx->pc = 0x217f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 30));
    // 0x217f6c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217f70: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217f74: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x217f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x217f78: 0xaed40010  sw          $s4, 0x10($s6)
    ctx->pc = 0x217f78u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 20));
    // 0x217f7c: 0xaecb0008  sw          $t3, 0x8($s6)
    ctx->pc = 0x217f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 11));
    // 0x217f80: 0xad700020  sw          $s0, 0x20($t3)
    ctx->pc = 0x217f80u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 16));
    // 0x217f84: 0xafb30140  sw          $s3, 0x140($sp)
    ctx->pc = 0x217f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 19));
    // 0x217f88: 0xad720010  sw          $s2, 0x10($t3)
    ctx->pc = 0x217f88u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 18));
    // 0x217f8c: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x217f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
    // 0x217f90: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217f90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217f94: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217f94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217f98: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x217f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217f9c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x217f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x217fa0: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x217fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217fa4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217fa8: 0xafa30158  sw          $v1, 0x158($sp)
    ctx->pc = 0x217fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 3));
    // 0x217fac: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x217facu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x217fb0: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x217fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x217fb4: 0x3c03706d  lui         $v1, 0x706D
    ctx->pc = 0x217fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28781 << 16));
    // 0x217fb8: 0x34636773  ori         $v1, $v1, 0x6773
    ctx->pc = 0x217fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26483);
    // 0x217fbc: 0xafac0168  sw          $t4, 0x168($sp)
    ctx->pc = 0x217fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 12));
    // 0x217fc0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x217fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x217fc4: 0xffb10170  sd          $s1, 0x170($sp)
    ctx->pc = 0x217fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 17));
    // 0x217fc8: 0xadcc0010  sw          $t4, 0x10($t6)
    ctx->pc = 0x217fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 12));
    // 0x217fcc: 0xffa20180  sd          $v0, 0x180($sp)
    ctx->pc = 0x217fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 2));
    // 0x217fd0: 0x8fa301b0  lw          $v1, 0x1B0($sp)
    ctx->pc = 0x217fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217fd4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x217fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217fd8: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x217fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x217fdc: 0xafa30190  sw          $v1, 0x190($sp)
    ctx->pc = 0x217fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 3));
    // 0x217fe0: 0xafa00198  sw          $zero, 0x198($sp)
    ctx->pc = 0x217fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 0));
    // 0x217fe4: 0xaf190004  sw          $t9, 0x4($t8)
    ctx->pc = 0x217fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 4), GPR_U32(ctx, 25));
    // 0x217fe8: 0xafad019c  sw          $t5, 0x19C($sp)
    ctx->pc = 0x217fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 13));
    // 0x217fec: 0xafb901a0  sw          $t9, 0x1A0($sp)
    ctx->pc = 0x217fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 25));
    // 0x217ff0: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x217FF0u;
    SET_GPR_U32(ctx, 31, 0x217FF8u);
    ctx->pc = 0x217FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217FF0u;
    // 0x217ff4: 0xafa001a4  sw          $zero, 0x1A4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x217FF0u, 0x217FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217FF8u;
label_217ff8:
    // 0x217ff8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217ff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ffc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217FFCu;
    {
        const bool branch_taken_0x217ffc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217FFCu;
        // 0x218000: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217ffc) {
            ctx->pc = 0x21801Cu;
            goto label_21801c;
        }
    }
    ctx->pc = 0x218004u;
    // 0x218004: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218004u;
    {
        const bool branch_taken_0x218004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218004u;
        // 0x218008: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218004) {
            ctx->pc = 0x21801Cu;
            goto label_21801c;
        }
    }
    ctx->pc = 0x21800Cu;
    // 0x21800c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21800Cu;
    {
        const bool branch_taken_0x21800c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21800Cu;
        // 0x218010: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21800c) {
            ctx->pc = 0x21801Cu;
            goto label_21801c;
        }
    }
    ctx->pc = 0x218014u;
    // 0x218014: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218014u;
    {
        const bool branch_taken_0x218014 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218014u;
        // 0x218018: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218014) {
            ctx->pc = 0x218020u;
            goto label_218020;
        }
    }
    ctx->pc = 0x21801Cu;
label_21801c:
    // 0x21801c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21801cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218020:
    // 0x218020: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x218020u;
    {
        const bool branch_taken_0x218020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218020u;
        // 0x218024: 0xdfa301b8  ld          $v1, 0x1B8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218020) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x218028u;
    // 0x218028: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218028u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21802c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x21802cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218030: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218034: 0x8fa701b0  lw          $a3, 0x1B0($sp)
    ctx->pc = 0x218034u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x218038: 0x694824  and         $t1, $v1, $t1
    ctx->pc = 0x218038u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x21803c: 0x8fa601c4  lw          $a2, 0x1C4($sp)
    ctx->pc = 0x21803cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x218040: 0x8faa01c0  lw          $t2, 0x1C0($sp)
    ctx->pc = 0x218040u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x218044: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218048: 0x3403f  dsra32      $t0, $v1, 0
    ctx->pc = 0x218048u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x21804c: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x21804cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218050: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218050u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218054: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218054u;
    SET_GPR_U32(ctx, 31, 0x21805Cu);
    ctx->pc = 0x218058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218054u;
    // 0x218058: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218054u, 0x21805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21805Cu;
label_21805c:
    // 0x21805c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21805cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218060:
    // 0x218060: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218060u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218064: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x218064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x218068: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x218068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x21806c: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x21806cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x218070: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x218070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x218074: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x218074u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x218078: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x218078u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x21807c: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x21807cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x218080: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x218080u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x218084: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x218084u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x218088: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x218088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x21808c: 0x3e00008  jr          $ra
    ctx->pc = 0x21808Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21808Cu;
        // 0x218090: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21808Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218094u;
    // 0x218094: 0x0  nop
    ctx->pc = 0x218094u;
    // NOP
    // 0x218098: 0x3e00008  jr          $ra
    ctx->pc = 0x218098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218098u;
        // 0x21809c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2180A0u;
    // 0x2180a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2180a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2180a4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2180a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2180a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2180a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2180ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2180acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180b0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2180b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2180b4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2180b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180b8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2180b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2180bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2180bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180c0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2180c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x2180c4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2180c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180c8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2180c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x2180cc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2180ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180d0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2180d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2180d4: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x2180d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x2180d8: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2180d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180dc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2180dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2180e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2180e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2180e4: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2180E4u;
    SET_GPR_U32(ctx, 31, 0x2180ECu);
    ctx->pc = 0x2180E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2180E4u;
    // 0x2180e8: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2180E4u, 0x2180ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2180ECu;
label_2180ec:
    // 0x2180ec: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2180ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2180f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2180f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2180f4: 0x24a5d3f8  addiu       $a1, $a1, -0x2C08
    ctx->pc = 0x2180f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956024));
    // 0x2180f8: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x2180f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x2180fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2180FCu;
    SET_GPR_U32(ctx, 31, 0x218104u);
    ctx->pc = 0x218100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2180FCu;
    // 0x218100: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2180FCu, 0x218104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218104u;
label_218104:
    // 0x218104: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218104u;
    {
        const bool branch_taken_0x218104 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218104u;
        // 0x218108: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218104) {
            ctx->pc = 0x21811Cu;
            goto label_21811c;
        }
    }
    ctx->pc = 0x21810Cu;
    // 0x21810c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21810cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218110: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218110u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218114: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218114u;
    {
        const bool branch_taken_0x218114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218114u;
        // 0x218118: 0x24a5d438  addiu       $a1, $a1, -0x2BC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218114) {
            ctx->pc = 0x218128u;
            goto label_218128;
        }
    }
    ctx->pc = 0x21811Cu;
label_21811c:
    // 0x21811c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21811cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218120: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218124: 0x24a5d520  addiu       $a1, $a1, -0x2AE0
    ctx->pc = 0x218124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956320));
label_218128:
    // 0x218128: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218128u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21812c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x21812cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218130: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218130u;
    SET_GPR_U32(ctx, 31, 0x218138u);
    ctx->pc = 0x218134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218130u;
    // 0x218134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218130u, 0x218138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218138u;
label_218138:
    // 0x218138: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218138u;
    {
        const bool branch_taken_0x218138 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x21813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218138u;
        // 0x21813c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218138) {
            ctx->pc = 0x218154u;
            goto label_218154;
        }
    }
    ctx->pc = 0x218140u;
    // 0x218140: 0x3c054c4f  lui         $a1, 0x4C4F
    ctx->pc = 0x218140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
    // 0x218144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218148: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218148u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x21814c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x21814Cu;
    SET_GPR_U32(ctx, 31, 0x218154u);
    ctx->pc = 0x218150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21814Cu;
    // 0x218150: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x21814Cu, 0x218154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218154u;
label_218154:
    // 0x218154: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218154u;
    {
        const bool branch_taken_0x218154 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218154u;
        // 0x218158: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218154) {
            ctx->pc = 0x218174u;
            goto label_218174;
        }
    }
    ctx->pc = 0x21815Cu;
    // 0x21815c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21815Cu;
    {
        const bool branch_taken_0x21815c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21815Cu;
        // 0x218160: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21815c) {
            ctx->pc = 0x218174u;
            goto label_218174;
        }
    }
    ctx->pc = 0x218164u;
    // 0x218164: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218164u;
    {
        const bool branch_taken_0x218164 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218164u;
        // 0x218168: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218164) {
            ctx->pc = 0x218174u;
            goto label_218174;
        }
    }
    ctx->pc = 0x21816Cu;
    // 0x21816c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21816Cu;
    {
        const bool branch_taken_0x21816c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21816Cu;
        // 0x218170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21816c) {
            ctx->pc = 0x218178u;
            goto label_218178;
        }
    }
    ctx->pc = 0x218174u;
label_218174:
    // 0x218174: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218178:
    // 0x218178: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x218178u;
    {
        const bool branch_taken_0x218178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218178u;
        // 0x21817c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218178) {
            ctx->pc = 0x2181B4u;
            goto label_2181b4;
        }
    }
    ctx->pc = 0x218180u;
    // 0x218180: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218180u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218184: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218184u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218188: 0x2894824  and         $t1, $s4, $t1
    ctx->pc = 0x218188u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x21818c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x21818cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218190: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218194: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x218194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218198: 0x14403f  dsra32      $t0, $s4, 0
    ctx->pc = 0x218198u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x21819c: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x21819cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x2181a0: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x2181a0u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x2181a4: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x2181a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2181A8u;
    SET_GPR_U32(ctx, 31, 0x2181B0u);
    ctx->pc = 0x2181ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2181A8u;
    // 0x2181ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2181A8u, 0x2181B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2181B0u;
label_2181b0:
    // 0x2181b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2181b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2181b4:
    // 0x2181b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2181b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181b8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2181b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2181bc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2181bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2181c0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2181c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2181c4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2181c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2181c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2181c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2181cc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2181ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2181d0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2181d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2181d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2181d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2181d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2181D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2181DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2181D8u;
        // 0x2181dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2181D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2181E0u;
    // 0x2181e0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x2181e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x2181e4: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x2181e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x2181e8: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x2181e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x2181ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2181ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181f0: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x2181f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x2181f4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2181f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2181f8: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x2181f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x2181fc: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x2181fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x218200: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x218200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x218204: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x218204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218208: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x218208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x21820c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x21820cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218210: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218210u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218214: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218214u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218218: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x218218u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21821c: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x21821cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x218220: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x218220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x218224: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x218224u;
    SET_GPR_U32(ctx, 31, 0x21822Cu);
    ctx->pc = 0x218228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218224u;
    // 0x218228: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x218224u, 0x21822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21822Cu;
label_21822c:
    // 0x21822c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21822cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218234: 0x24a5d5d8  addiu       $a1, $a1, -0x2A28
    ctx->pc = 0x218234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956504));
    // 0x218238: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x218238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x21823c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21823Cu;
    SET_GPR_U32(ctx, 31, 0x218244u);
    ctx->pc = 0x218240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21823Cu;
    // 0x218240: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21823Cu, 0x218244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218244u;
label_218244:
    // 0x218244: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218244u;
    {
        const bool branch_taken_0x218244 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218244u;
        // 0x218248: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218244) {
            ctx->pc = 0x21825Cu;
            goto label_21825c;
        }
    }
    ctx->pc = 0x21824Cu;
    // 0x21824c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21824cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218250: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x218250u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218254: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218254u;
    {
        const bool branch_taken_0x218254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218254u;
        // 0x218258: 0x24a5d618  addiu       $a1, $a1, -0x29E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218254) {
            ctx->pc = 0x218268u;
            goto label_218268;
        }
    }
    ctx->pc = 0x21825Cu;
label_21825c:
    // 0x21825c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21825cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218260: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x218260u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218264: 0x24a5d858  addiu       $a1, $a1, -0x27A8
    ctx->pc = 0x218264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957144));
label_218268:
    // 0x218268: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21826c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x21826cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218270: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218270u;
    SET_GPR_U32(ctx, 31, 0x218278u);
    ctx->pc = 0x218274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218270u;
    // 0x218274: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218270u, 0x218278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218278u;
label_218278:
    // 0x218278: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218278u;
    {
        const bool branch_taken_0x218278 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x21827Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218278u;
        // 0x21827c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218278) {
            ctx->pc = 0x218294u;
            goto label_218294;
        }
    }
    ctx->pc = 0x218280u;
    // 0x218280: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x218280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x218284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218288: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218288u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x21828c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x21828Cu;
    SET_GPR_U32(ctx, 31, 0x218294u);
    ctx->pc = 0x218290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21828Cu;
    // 0x218290: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x21828Cu, 0x218294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218294u;
label_218294:
    // 0x218294: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218294u;
    {
        const bool branch_taken_0x218294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218294u;
        // 0x218298: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218294) {
            ctx->pc = 0x2182B4u;
            goto label_2182b4;
        }
    }
    ctx->pc = 0x21829Cu;
    // 0x21829c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21829Cu;
    {
        const bool branch_taken_0x21829c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2182A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21829Cu;
        // 0x2182a0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21829c) {
            ctx->pc = 0x2182B4u;
            goto label_2182b4;
        }
    }
    ctx->pc = 0x2182A4u;
    // 0x2182a4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2182A4u;
    {
        const bool branch_taken_0x2182a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2182A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182A4u;
        // 0x2182a8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182a4) {
            ctx->pc = 0x2182B4u;
            goto label_2182b4;
        }
    }
    ctx->pc = 0x2182ACu;
    // 0x2182ac: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2182ACu;
    {
        const bool branch_taken_0x2182ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2182B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182ACu;
        // 0x2182b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182ac) {
            ctx->pc = 0x2182B8u;
            goto label_2182b8;
        }
    }
    ctx->pc = 0x2182B4u;
label_2182b4:
    // 0x2182b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2182b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2182b8:
    // 0x2182b8: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x2182B8u;
    {
        const bool branch_taken_0x2182b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2182BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2182B8u;
        // 0x2182bc: 0x9fa200e0  lwu         $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2182b8) {
            ctx->pc = 0x218478u;
            goto label_218478;
        }
    }
    ctx->pc = 0x2182C0u;
    // 0x2182c0: 0x3c046169  lui         $a0, 0x6169
    ctx->pc = 0x2182c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24937 << 16));
    // 0x2182c4: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x2182c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x2182c8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2182c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2182cc: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2182ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2182d0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2182d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2182d4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2182d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2182d8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2182d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2182dc: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2182dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2182e0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2182e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2182e4: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2182e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2182e8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2182e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2182ec: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x2182ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x2182f0: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x2182f0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x2182f4: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x2182f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x2182f8: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x2182f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x2182fc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2182fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x218300: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x218300u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x218304: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x218304u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x218308: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x218308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x21830c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21830cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x218310: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x218310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x218314: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x218314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218318: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x218318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x21831c: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x21831cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x218320: 0x34840018  ori         $a0, $a0, 0x18
    ctx->pc = 0x218320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
    // 0x218324: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x218324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x218328: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x218328u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x21832c: 0x3c037969  lui         $v1, 0x7969
    ctx->pc = 0x21832cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31081 << 16));
    // 0x218330: 0x34637373  ori         $v1, $v1, 0x7373
    ctx->pc = 0x218330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29555);
    // 0x218334: 0xaca90008  sw          $t1, 0x8($a1)
    ctx->pc = 0x218334u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 9));
    // 0x218338: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x218338u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21833c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x21833cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x218340: 0x8ca528c0  lw          $a1, 0x28C0($a1)
    ctx->pc = 0x218340u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9128C0u));
    // 0x218344: 0x3c0b6e69  lui         $t3, 0x6E69
    ctx->pc = 0x218344u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28265 << 16));
    // 0x218348: 0x356b7373  ori         $t3, $t3, 0x7373
    ctx->pc = 0x218348u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)29555);
    // 0x21834c: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x21834cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218350: 0x3c067464  lui         $a2, 0x7464
    ctx->pc = 0x218350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29796 << 16));
    // 0x218354: 0x34c66370  ori         $a2, $a2, 0x6370
    ctx->pc = 0x218354u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25456);
    // 0x218358: 0xafa50088  sw          $a1, 0x88($sp)
    ctx->pc = 0x218358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 5));
    // 0x21835c: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x21835cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    // 0x218360: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218364: 0xad240020  sw          $a0, 0x20($t1)
    ctx->pc = 0x218364u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
    // 0x218368: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x218368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x21836c: 0xafaa0098  sw          $t2, 0x98($sp)
    ctx->pc = 0x21836cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 10));
    // 0x218370: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x218370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x218374: 0x4b1025  or          $v0, $v0, $t3
    ctx->pc = 0x218374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 11));
    // 0x218378: 0xad2a0010  sw          $t2, 0x10($t1)
    ctx->pc = 0x218378u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 10));
    // 0x21837c: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x21837cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x218380: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x218380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x218384: 0x34e7000d  ori         $a3, $a3, 0xD
    ctx->pc = 0x218384u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)13);
    // 0x218388: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x218388u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21838c: 0x3c037469  lui         $v1, 0x7469
    ctx->pc = 0x21838cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29801 << 16));
    // 0x218390: 0x34637373  ori         $v1, $v1, 0x7373
    ctx->pc = 0x218390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29555);
    // 0x218394: 0x3c047466  lui         $a0, 0x7466
    ctx->pc = 0x218394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29798 << 16));
    // 0x218398: 0x34846c73  ori         $a0, $a0, 0x6C73
    ctx->pc = 0x218398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27763);
    // 0x21839c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x21839cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2183a0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2183a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2183a4: 0x27ac00c0  addiu       $t4, $sp, 0xC0
    ctx->pc = 0x2183a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2183a8: 0x463025  or          $a2, $v0, $a2
    ctx->pc = 0x2183a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x2183ac: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x2183acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2183b0: 0xffa60008  sd          $a2, 0x8($sp)
    ctx->pc = 0x2183b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 6));
    // 0x2183b4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2183b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2183b8: 0xaca70020  sw          $a3, 0x20($a1)
    ctx->pc = 0x2183b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 7));
    // 0x2183bc: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x2183bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2183c0: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x2183c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
    // 0x2183c4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2183c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2183c8: 0xffa30050  sd          $v1, 0x50($sp)
    ctx->pc = 0x2183c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 3));
    // 0x2183cc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2183ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2183d0: 0xacaa0010  sw          $t2, 0x10($a1)
    ctx->pc = 0x2183d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 10));
    // 0x2183d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2183d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2183d8: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x2183d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x2183dc: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x2183dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2183e0: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x2183e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2183e4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2183e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2183e8: 0xffa90010  sd          $t1, 0x10($sp)
    ctx->pc = 0x2183e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 9));
    // 0x2183ec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2183ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2183f0: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x2183f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x2183f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2183f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2183f8: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x2183f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x2183fc: 0xad8b0004  sw          $t3, 0x4($t4)
    ctx->pc = 0x2183fcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 11));
    // 0x218400: 0xafa400cc  sw          $a0, 0xCC($sp)
    ctx->pc = 0x218400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
    // 0x218404: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x218404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x218408: 0xafab00d0  sw          $t3, 0xD0($sp)
    ctx->pc = 0x218408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 11));
    // 0x21840c: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x21840Cu;
    SET_GPR_U32(ctx, 31, 0x218414u);
    ctx->pc = 0x218410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21840Cu;
    // 0x218410: 0x8f84a410  lw          $a0, -0x5BF0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x21840Cu, 0x218414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218414u;
label_218414:
    // 0x218414: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218418: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218418u;
    {
        const bool branch_taken_0x218418 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218418u;
        // 0x21841c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218418) {
            ctx->pc = 0x218438u;
            goto label_218438;
        }
    }
    ctx->pc = 0x218420u;
    // 0x218420: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218420u;
    {
        const bool branch_taken_0x218420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218420u;
        // 0x218424: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218420) {
            ctx->pc = 0x218438u;
            goto label_218438;
        }
    }
    ctx->pc = 0x218428u;
    // 0x218428: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218428u;
    {
        const bool branch_taken_0x218428 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218428u;
        // 0x21842c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218428) {
            ctx->pc = 0x218438u;
            goto label_218438;
        }
    }
    ctx->pc = 0x218430u;
    // 0x218430: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218430u;
    {
        const bool branch_taken_0x218430 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218430u;
        // 0x218434: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218430) {
            ctx->pc = 0x21843Cu;
            goto label_21843c;
        }
    }
    ctx->pc = 0x218438u;
label_218438:
    // 0x218438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21843c:
    // 0x21843c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21843Cu;
    {
        const bool branch_taken_0x21843c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21843Cu;
        // 0x218440: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21843c) {
            ctx->pc = 0x218478u;
            goto label_218478;
        }
    }
    ctx->pc = 0x218444u;
    // 0x218444: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218444u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218448: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218448u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x21844c: 0x2894824  and         $t1, $s4, $t1
    ctx->pc = 0x21844cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x218450: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x218450u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218454: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218458: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x218458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21845c: 0x14403f  dsra32      $t0, $s4, 0
    ctx->pc = 0x21845cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x218460: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218460u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218464: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218464u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218468: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x218468u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21846c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21846Cu;
    SET_GPR_U32(ctx, 31, 0x218474u);
    ctx->pc = 0x218470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21846Cu;
    // 0x218470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21846Cu, 0x218474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218474u;
label_218474:
    // 0x218474: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218478:
    // 0x218478: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21847c: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x21847cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x218480: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x218480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x218484: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x218484u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x218488: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x218488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21848c: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x21848cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x218490: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x218490u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x218494: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x218494u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x218498: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x218498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21849c: 0x3e00008  jr          $ra
    ctx->pc = 0x21849Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2184A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21849Cu;
        // 0x2184a0: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21849Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2184A4u;
    // 0x2184a4: 0x0  nop
    ctx->pc = 0x2184a4u;
    // NOP
    // 0x2184a8: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x2184a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x2184ac: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x2184acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x2184b0: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x2184b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x2184b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2184b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184b8: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x2184b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x2184bc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2184bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184c0: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x2184c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x2184c4: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x2184c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2184c8: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x2184c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x2184cc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2184ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184d0: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x2184d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x2184d4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2184d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184d8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2184d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2184dc: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x2184dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x2184e0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2184e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184e4: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x2184e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x2184e8: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x2184e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x2184ec: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2184ECu;
    SET_GPR_U32(ctx, 31, 0x2184F4u);
    ctx->pc = 0x2184F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2184ECu;
    // 0x2184f0: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2184ECu, 0x2184F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2184F4u;
label_2184f4:
    // 0x2184f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2184f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2184f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2184f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184fc: 0x24a5da68  addiu       $a1, $a1, -0x2598
    ctx->pc = 0x2184fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957672));
    // 0x218500: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x218500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x218504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218504u;
    SET_GPR_U32(ctx, 31, 0x21850Cu);
    ctx->pc = 0x218508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218504u;
    // 0x218508: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218504u, 0x21850Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21850Cu;
label_21850c:
    // 0x21850c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21850Cu;
    {
        const bool branch_taken_0x21850c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21850Cu;
        // 0x218510: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21850c) {
            ctx->pc = 0x218524u;
            goto label_218524;
        }
    }
    ctx->pc = 0x218514u;
    // 0x218514: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218518: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x218518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21851c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21851Cu;
    {
        const bool branch_taken_0x21851c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21851Cu;
        // 0x218520: 0x24a5daa8  addiu       $a1, $a1, -0x2558 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21851c) {
            ctx->pc = 0x218530u;
            goto label_218530;
        }
    }
    ctx->pc = 0x218524u;
label_218524:
    // 0x218524: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218528: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x218528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21852c: 0x24a5dd60  addiu       $a1, $a1, -0x22A0
    ctx->pc = 0x21852cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958432));
label_218530:
    // 0x218530: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218530u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218534: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x218534u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218538: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218538u;
    SET_GPR_U32(ctx, 31, 0x218540u);
    ctx->pc = 0x21853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218538u;
    // 0x21853c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218538u, 0x218540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218540u;
label_218540:
    // 0x218540: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218540u;
    {
        const bool branch_taken_0x218540 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x218544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218540u;
        // 0x218544: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218540) {
            ctx->pc = 0x21855Cu;
            goto label_21855c;
        }
    }
    ctx->pc = 0x218548u;
    // 0x218548: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x218548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x21854c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21854cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218550: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x218554: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x218554u;
    SET_GPR_U32(ctx, 31, 0x21855Cu);
    ctx->pc = 0x218558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218554u;
    // 0x218558: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x218554u, 0x21855Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21855Cu;
label_21855c:
    // 0x21855c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21855Cu;
    {
        const bool branch_taken_0x21855c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21855Cu;
        // 0x218560: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21855c) {
            ctx->pc = 0x21857Cu;
            goto label_21857c;
        }
    }
    ctx->pc = 0x218564u;
    // 0x218564: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218564u;
    {
        const bool branch_taken_0x218564 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218564u;
        // 0x218568: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218564) {
            ctx->pc = 0x21857Cu;
            goto label_21857c;
        }
    }
    ctx->pc = 0x21856Cu;
    // 0x21856c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21856Cu;
    {
        const bool branch_taken_0x21856c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21856Cu;
        // 0x218570: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21856c) {
            ctx->pc = 0x21857Cu;
            goto label_21857c;
        }
    }
    ctx->pc = 0x218574u;
    // 0x218574: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218574u;
    {
        const bool branch_taken_0x218574 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218574u;
        // 0x218578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218574) {
            ctx->pc = 0x218580u;
            goto label_218580;
        }
    }
    ctx->pc = 0x21857Cu;
label_21857c:
    // 0x21857c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21857cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218580:
    // 0x218580: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x218580u;
    {
        const bool branch_taken_0x218580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218580u;
        // 0x218584: 0x9fa300e0  lwu         $v1, 0xE0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218580) {
            ctx->pc = 0x218730u;
            goto label_218730;
        }
    }
    ctx->pc = 0x218588u;
    // 0x218588: 0x3c027066  lui         $v0, 0x7066
    ctx->pc = 0x218588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28774 << 16));
    // 0x21858c: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x21858cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x218590: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x218590u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x218594: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x218594u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218598: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x218598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x21859c: 0x34c6000f  ori         $a2, $a2, 0xF
    ctx->pc = 0x21859cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)15);
    // 0x2185a0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x2185a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2185a4: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x2185a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2185a8: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2185a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2185ac: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2185acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2185b0: 0xad060020  sw          $a2, 0x20($t0)
    ctx->pc = 0x2185b0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 6));
    // 0x2185b4: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x2185b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2185b8: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x2185b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x2185bc: 0x3c026166  lui         $v0, 0x6166
    ctx->pc = 0x2185bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24934 << 16));
    // 0x2185c0: 0x34426b73  ori         $v0, $v0, 0x6B73
    ctx->pc = 0x2185c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27507);
    // 0x2185c4: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x2185c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x2185c8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2185c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2185cc: 0xad0e0010  sw          $t6, 0x10($t0)
    ctx->pc = 0x2185ccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 14));
    // 0x2185d0: 0x3c0a0004  lui         $t2, 0x4
    ctx->pc = 0x2185d0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4 << 16));
    // 0x2185d4: 0xffa30038  sd          $v1, 0x38($sp)
    ctx->pc = 0x2185d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 3));
    // 0x2185d8: 0x354a0010  ori         $t2, $t2, 0x10
    ctx->pc = 0x2185d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16);
    // 0x2185dc: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x2185dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2185e0: 0x3c046d66  lui         $a0, 0x6D66
    ctx->pc = 0x2185e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28006 << 16));
    // 0x2185e4: 0x34846b73  ori         $a0, $a0, 0x6B73
    ctx->pc = 0x2185e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27507);
    // 0x2185e8: 0xacaa0020  sw          $t2, 0x20($a1)
    ctx->pc = 0x2185e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 10));
    // 0x2185ec: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x2185ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2185f0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2185f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2185f4: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x2185f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x2185f8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x2185f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2185fc: 0x3c037078  lui         $v1, 0x7078
    ctx->pc = 0x2185fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28792 << 16));
    // 0x218600: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x218600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x218604: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x218604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x218608: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x218608u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x21860c: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x21860cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x218610: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x218610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x218614: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x218614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
    // 0x218618: 0x27ac0098  addiu       $t4, $sp, 0x98
    ctx->pc = 0x218618u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x21861c: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x21861cu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218620: 0x3c056165  lui         $a1, 0x6165
    ctx->pc = 0x218620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24933 << 16));
    // 0x218624: 0x34a56b73  ori         $a1, $a1, 0x6B73
    ctx->pc = 0x218624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27507);
    // 0x218628: 0x3c116d65  lui         $s1, 0x6D65
    ctx->pc = 0x218628u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)28005 << 16));
    // 0x21862c: 0x36316b73  ori         $s1, $s1, 0x6B73
    ctx->pc = 0x21862cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)27507);
    // 0x218630: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x218630u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218634: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218638: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x218638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x21863c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x21863cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x218640: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x218640u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x218644: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x218644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x218648: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x218648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x21864c: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x21864cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x218650: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x218650u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x218654: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x218654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x218658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21865c: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x21865cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x218660: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x218660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218664: 0xac8c0008  sw          $t4, 0x8($a0)
    ctx->pc = 0x218664u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 12));
    // 0x218668: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x218668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21866c: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x21866cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x218670: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x218670u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218674: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x218674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x218678: 0xad8a0020  sw          $t2, 0x20($t4)
    ctx->pc = 0x218678u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 10));
    // 0x21867c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21867cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218680: 0xafae0098  sw          $t6, 0x98($sp)
    ctx->pc = 0x218680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 14));
    // 0x218684: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x218684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x218688: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x218688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x21868c: 0xac2d28c0  sw          $t5, 0x28C0($at)
    ctx->pc = 0x21868cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x218690: 0xffa200a0  sd          $v0, 0xA0($sp)
    ctx->pc = 0x218690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 2));
    // 0x218694: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x218694u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218698: 0xad8f0010  sw          $t7, 0x10($t4)
    ctx->pc = 0x218698u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 15));
    // 0x21869c: 0xafad00b0  sw          $t5, 0xB0($sp)
    ctx->pc = 0x21869cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 13));
    // 0x2186a0: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x2186a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2186a4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2186a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2186a8: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x2186a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x2186ac: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x2186acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x2186b0: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x2186b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x2186b4: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x2186b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x2186b8: 0xafab00cc  sw          $t3, 0xCC($sp)
    ctx->pc = 0x2186b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 11));
    // 0x2186bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2186bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2186c0: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x2186c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x2186c4: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x2186C4u;
    SET_GPR_U32(ctx, 31, 0x2186CCu);
    ctx->pc = 0x2186C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2186C4u;
    // 0x2186c8: 0xafaf00d0  sw          $t7, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x2186C4u, 0x2186CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2186CCu;
label_2186cc:
    // 0x2186cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2186ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2186d0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2186D0u;
    {
        const bool branch_taken_0x2186d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2186D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2186D0u;
        // 0x2186d4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2186d0) {
            ctx->pc = 0x2186F0u;
            goto label_2186f0;
        }
    }
    ctx->pc = 0x2186D8u;
    // 0x2186d8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2186D8u;
    {
        const bool branch_taken_0x2186d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2186DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2186D8u;
        // 0x2186dc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2186d8) {
            ctx->pc = 0x2186F0u;
            goto label_2186f0;
        }
    }
    ctx->pc = 0x2186E0u;
    // 0x2186e0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2186E0u;
    {
        const bool branch_taken_0x2186e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2186E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2186E0u;
        // 0x2186e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2186e0) {
            ctx->pc = 0x2186F0u;
            goto label_2186f0;
        }
    }
    ctx->pc = 0x2186E8u;
    // 0x2186e8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2186E8u;
    {
        const bool branch_taken_0x2186e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2186ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2186E8u;
        // 0x2186ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2186e8) {
            ctx->pc = 0x2186F4u;
            goto label_2186f4;
        }
    }
    ctx->pc = 0x2186F0u;
label_2186f0:
    // 0x2186f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2186f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2186f4:
    // 0x2186f4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2186F4u;
    {
        const bool branch_taken_0x2186f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2186F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2186F4u;
        // 0x2186f8: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2186f4) {
            ctx->pc = 0x218730u;
            goto label_218730;
        }
    }
    ctx->pc = 0x2186FCu;
    // 0x2186fc: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x2186fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218700: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218700u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218704: 0x2894824  and         $t1, $s4, $t1
    ctx->pc = 0x218704u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x218708: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x218708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21870c: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x21870cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218710: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x218710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218714: 0x14403f  dsra32      $t0, $s4, 0
    ctx->pc = 0x218714u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x218718: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218718u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x21871c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x21871cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218720: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x218720u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218724: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218724u;
    SET_GPR_U32(ctx, 31, 0x21872Cu);
    ctx->pc = 0x218728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218724u;
    // 0x218728: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218724u, 0x21872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21872Cu;
label_21872c:
    // 0x21872c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21872cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218730:
    // 0x218730: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218730u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218734: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x218734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x218738: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x218738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x21873c: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x21873cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x218740: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x218740u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218744: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x218744u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x218748: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x218748u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21874c: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x21874cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x218750: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x218750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x218754: 0x3e00008  jr          $ra
    ctx->pc = 0x218754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218754u;
        // 0x218758: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21875Cu;
    // 0x21875c: 0x0  nop
    ctx->pc = 0x21875cu;
    // NOP
    // 0x218760: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x218760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x218764: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x218764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x218768: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x218768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x21876c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21876cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218770: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x218770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x218774: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x218774u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218778: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x218778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x21877c: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x21877cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x218780: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x218780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x218784: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x218784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218788: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x218788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x21878c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x21878cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218790: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218794: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218794u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218798: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x218798u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21879c: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x21879cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x2187a0: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x2187a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x2187a4: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x2187a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x2187a8: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x2187a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x2187ac: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2187ACu;
    SET_GPR_U32(ctx, 31, 0x2187B4u);
    ctx->pc = 0x2187B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2187ACu;
    // 0x2187b0: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2187ACu, 0x2187B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2187B4u;
label_2187b4:
    // 0x2187b4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2187b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2187b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2187b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2187bc: 0x24a5da68  addiu       $a1, $a1, -0x2598
    ctx->pc = 0x2187bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957672));
    // 0x2187c0: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x2187c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x2187c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2187C4u;
    SET_GPR_U32(ctx, 31, 0x2187CCu);
    ctx->pc = 0x2187C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2187C4u;
    // 0x2187c8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2187C4u, 0x2187CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2187CCu;
label_2187cc:
    // 0x2187cc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2187CCu;
    {
        const bool branch_taken_0x2187cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2187D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2187CCu;
        // 0x2187d0: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2187cc) {
            ctx->pc = 0x2187E4u;
            goto label_2187e4;
        }
    }
    ctx->pc = 0x2187D4u;
    // 0x2187d4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2187d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2187d8: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x2187d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2187dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2187DCu;
    {
        const bool branch_taken_0x2187dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2187E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2187DCu;
        // 0x2187e0: 0x24a5dfe8  addiu       $a1, $a1, -0x2018 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2187dc) {
            ctx->pc = 0x2187F0u;
            goto label_2187f0;
        }
    }
    ctx->pc = 0x2187E4u;
label_2187e4:
    // 0x2187e4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2187e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2187e8: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x2187e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2187ec: 0x24a5e1a0  addiu       $a1, $a1, -0x1E60
    ctx->pc = 0x2187ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959520));
label_2187f0:
    // 0x2187f0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2187f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2187f4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2187f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2187f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2187F8u;
    SET_GPR_U32(ctx, 31, 0x218800u);
    ctx->pc = 0x2187FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2187F8u;
    // 0x2187fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2187F8u, 0x218800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218800u;
label_218800:
    // 0x218800: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218800u;
    {
        const bool branch_taken_0x218800 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x218804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218800u;
        // 0x218804: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218800) {
            ctx->pc = 0x21881Cu;
            goto label_21881c;
        }
    }
    ctx->pc = 0x218808u;
    // 0x218808: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x218808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x21880c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21880cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218810: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218810u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x218814: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x218814u;
    SET_GPR_U32(ctx, 31, 0x21881Cu);
    ctx->pc = 0x218818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218814u;
    // 0x218818: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x218814u, 0x21881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21881Cu;
label_21881c:
    // 0x21881c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21881Cu;
    {
        const bool branch_taken_0x21881c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21881Cu;
        // 0x218820: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21881c) {
            ctx->pc = 0x21883Cu;
            goto label_21883c;
        }
    }
    ctx->pc = 0x218824u;
    // 0x218824: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218824u;
    {
        const bool branch_taken_0x218824 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218824u;
        // 0x218828: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218824) {
            ctx->pc = 0x21883Cu;
            goto label_21883c;
        }
    }
    ctx->pc = 0x21882Cu;
    // 0x21882c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21882Cu;
    {
        const bool branch_taken_0x21882c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21882Cu;
        // 0x218830: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21882c) {
            ctx->pc = 0x21883Cu;
            goto label_21883c;
        }
    }
    ctx->pc = 0x218834u;
    // 0x218834: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218834u;
    {
        const bool branch_taken_0x218834 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218834u;
        // 0x218838: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218834) {
            ctx->pc = 0x218840u;
            goto label_218840;
        }
    }
    ctx->pc = 0x21883Cu;
label_21883c:
    // 0x21883c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21883cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218840:
    // 0x218840: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x218840u;
    {
        const bool branch_taken_0x218840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218840u;
        // 0x218844: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218840) {
            ctx->pc = 0x218A38u;
            goto label_218a38;
        }
    }
    ctx->pc = 0x218848u;
    // 0x218848: 0x3c036175  lui         $v1, 0x6175
    ctx->pc = 0x218848u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24949 << 16));
    // 0x21884c: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x21884cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x218850: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x218850u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x218854: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x218854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x218858: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21885c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x21885cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x218860: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x218860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x218864: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x218864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x218868: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x218868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x21886c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x21886cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218870: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x218870u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x218874: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x218874u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x218878: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x218878u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x21887c: 0x34c60010  ori         $a2, $a2, 0x10
    ctx->pc = 0x21887cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x218880: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x218880u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x218884: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x218884u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x218888: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x218888u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x21888c: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x21888cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x218890: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x218890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x218894: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x218894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x218898: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x218898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x21889c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21889cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2188a0: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x2188a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x2188a4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x2188a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x2188a8: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x2188a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x2188ac: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x2188acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x2188b0: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x2188b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x2188b4: 0x34637073  ori         $v1, $v1, 0x7073
    ctx->pc = 0x2188b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28787);
    // 0x2188b8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2188b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2188bc: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x2188bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x2188c0: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x2188c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2188c4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x2188c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2188c8: 0x3c147461  lui         $s4, 0x7461
    ctx->pc = 0x2188c8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)29793 << 16));
    // 0x2188cc: 0x36947073  ori         $s4, $s4, 0x7073
    ctx->pc = 0x2188ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)28787);
    // 0x2188d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2188d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2188d4: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x2188d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x2188d8: 0x3c0a6e75  lui         $t2, 0x6E75
    ctx->pc = 0x2188d8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28277 << 16));
    // 0x2188dc: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x2188dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x2188e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2188e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2188e4: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x2188e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2188e8: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x2188e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x2188ec: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x2188ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2188f0: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x2188f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x2188f4: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x2188f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x2188f8: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x2188f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x2188fc: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x2188fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x218900: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x218900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x218904: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x218904u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x218908: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x218908u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x21890c: 0x3c04796e  lui         $a0, 0x796E
    ctx->pc = 0x21890cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31086 << 16));
    // 0x218910: 0x34847073  ori         $a0, $a0, 0x7073
    ctx->pc = 0x218910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28787);
    // 0x218914: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x218914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x218918: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x218918u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21891c: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x21891cu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218920: 0x27af0110  addiu       $t7, $sp, 0x110
    ctx->pc = 0x218920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x218924: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x218924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x218928: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x218928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21892c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21892cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218930: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x218930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x218934: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x218934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x218938: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x218938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x21893c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x21893cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x218940: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x218940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x218944: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x218944u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x218948: 0xace90008  sw          $t1, 0x8($a3)
    ctx->pc = 0x218948u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 9));
    // 0x21894c: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x21894cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x218950: 0xacf20010  sw          $s2, 0x10($a3)
    ctx->pc = 0x218950u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 18));
    // 0x218954: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x218954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218958: 0xad260020  sw          $a2, 0x20($t1)
    ctx->pc = 0x218958u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 6));
    // 0x21895c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x21895cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218960: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x218960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x218964: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x218964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218968: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x218968u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x21896c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x21896cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218970: 0xad2c0008  sw          $t4, 0x8($t1)
    ctx->pc = 0x218970u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 12));
    // 0x218974: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x218974u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218978: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x218978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x21897c: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x21897cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x218980: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x218980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218984: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x218984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x218988: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21898c: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x21898cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x218990: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x218990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x218994: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x218994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x218998: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x218998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x21899c: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x21899cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x2189a0: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x2189a0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x2189a4: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x2189a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x2189a8: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x2189a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2189ac: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x2189acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x2189b0: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x2189b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x2189b4: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x2189b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x2189b8: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x2189b8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x2189bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2189bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2189c0: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x2189c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x2189c4: 0xafb00120  sw          $s0, 0x120($sp)
    ctx->pc = 0x2189c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 16));
    // 0x2189c8: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x2189c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x2189cc: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x2189CCu;
    SET_GPR_U32(ctx, 31, 0x2189D4u);
    ctx->pc = 0x2189D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2189CCu;
    // 0x2189d0: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x2189CCu, 0x2189D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2189D4u;
label_2189d4:
    // 0x2189d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2189d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2189d8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2189D8u;
    {
        const bool branch_taken_0x2189d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2189DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189D8u;
        // 0x2189dc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189d8) {
            ctx->pc = 0x2189F8u;
            goto label_2189f8;
        }
    }
    ctx->pc = 0x2189E0u;
    // 0x2189e0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2189E0u;
    {
        const bool branch_taken_0x2189e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2189E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189E0u;
        // 0x2189e4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189e0) {
            ctx->pc = 0x2189F8u;
            goto label_2189f8;
        }
    }
    ctx->pc = 0x2189E8u;
    // 0x2189e8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2189E8u;
    {
        const bool branch_taken_0x2189e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2189ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189E8u;
        // 0x2189ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189e8) {
            ctx->pc = 0x2189F8u;
            goto label_2189f8;
        }
    }
    ctx->pc = 0x2189F0u;
    // 0x2189f0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2189F0u;
    {
        const bool branch_taken_0x2189f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2189F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189F0u;
        // 0x2189f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189f0) {
            ctx->pc = 0x2189FCu;
            goto label_2189fc;
        }
    }
    ctx->pc = 0x2189F8u;
label_2189f8:
    // 0x2189f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2189f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2189fc:
    // 0x2189fc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2189FCu;
    {
        const bool branch_taken_0x2189fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2189FCu;
        // 0x218a00: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2189fc) {
            ctx->pc = 0x218A38u;
            goto label_218a38;
        }
    }
    ctx->pc = 0x218A04u;
    // 0x218a04: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218a04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218a08: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218a08u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218a0c: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x218a0cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x218a10: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x218a10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218a14: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218a18: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x218a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a1c: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x218a1cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x218a20: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218a20u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218a24: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218a24u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218a28: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x218a28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218A2Cu;
    SET_GPR_U32(ctx, 31, 0x218A34u);
    ctx->pc = 0x218A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218A2Cu;
    // 0x218a30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218A2Cu, 0x218A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218A34u;
label_218a34:
    // 0x218a34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218a38:
    // 0x218a38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218a38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a3c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x218a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x218a40: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x218a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x218a44: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x218a44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x218a48: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x218a48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x218a4c: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x218a4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x218a50: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x218a50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x218a54: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x218a54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x218a58: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x218a58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x218a5c: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x218a5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x218a60: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x218a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x218a64: 0x3e00008  jr          $ra
    ctx->pc = 0x218A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218A64u;
        // 0x218a68: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218A6Cu;
    // 0x218a6c: 0x0  nop
    ctx->pc = 0x218a6cu;
    // NOP
    // 0x218a70: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x218a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x218a74: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x218a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x218a78: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x218a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x218a7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x218a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a80: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x218a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x218a84: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x218a84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a88: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x218a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x218a8c: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x218a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x218a90: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x218a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x218a94: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x218a94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218a98: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x218a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x218a9c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x218a9cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218aa0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218aa4: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218aa8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x218aa8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218aac: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x218aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x218ab0: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x218ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x218ab4: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x218ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x218ab8: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x218ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x218abc: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x218ABCu;
    SET_GPR_U32(ctx, 31, 0x218AC4u);
    ctx->pc = 0x218AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218ABCu;
    // 0x218ac0: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x218ABCu, 0x218AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218AC4u;
label_218ac4:
    // 0x218ac4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218ac8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218acc: 0x24a5e320  addiu       $a1, $a1, -0x1CE0
    ctx->pc = 0x218accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959904));
    // 0x218ad0: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x218ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x218ad4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218AD4u;
    SET_GPR_U32(ctx, 31, 0x218ADCu);
    ctx->pc = 0x218AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218AD4u;
    // 0x218ad8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218AD4u, 0x218ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218ADCu;
label_218adc:
    // 0x218adc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218ADCu;
    {
        const bool branch_taken_0x218adc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218ADCu;
        // 0x218ae0: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218adc) {
            ctx->pc = 0x218AF4u;
            goto label_218af4;
        }
    }
    ctx->pc = 0x218AE4u;
    // 0x218ae4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218ae8: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x218ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218aec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218AECu;
    {
        const bool branch_taken_0x218aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218AECu;
        // 0x218af0: 0x24a5e360  addiu       $a1, $a1, -0x1CA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218aec) {
            ctx->pc = 0x218B00u;
            goto label_218b00;
        }
    }
    ctx->pc = 0x218AF4u;
label_218af4:
    // 0x218af4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218af8: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x218af8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218afc: 0x24a5e510  addiu       $a1, $a1, -0x1AF0
    ctx->pc = 0x218afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960400));
label_218b00:
    // 0x218b00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218b00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b04: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x218b04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218B08u;
    SET_GPR_U32(ctx, 31, 0x218B10u);
    ctx->pc = 0x218B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B08u;
    // 0x218b0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218B08u, 0x218B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B10u;
label_218b10:
    // 0x218b10: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218B10u;
    {
        const bool branch_taken_0x218b10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x218B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B10u;
        // 0x218b14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b10) {
            ctx->pc = 0x218B2Cu;
            goto label_218b2c;
        }
    }
    ctx->pc = 0x218B18u;
    // 0x218b18: 0x3c05504b  lui         $a1, 0x504B
    ctx->pc = 0x218b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20555 << 16));
    // 0x218b1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218b20: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218b20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x218b24: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x218B24u;
    SET_GPR_U32(ctx, 31, 0x218B2Cu);
    ctx->pc = 0x218B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218B24u;
    // 0x218b28: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x218B24u, 0x218B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218B2Cu;
label_218b2c:
    // 0x218b2c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218B2Cu;
    {
        const bool branch_taken_0x218b2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B2Cu;
        // 0x218b30: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b2c) {
            ctx->pc = 0x218B4Cu;
            goto label_218b4c;
        }
    }
    ctx->pc = 0x218B34u;
    // 0x218b34: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218B34u;
    {
        const bool branch_taken_0x218b34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B34u;
        // 0x218b38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b34) {
            ctx->pc = 0x218B4Cu;
            goto label_218b4c;
        }
    }
    ctx->pc = 0x218B3Cu;
    // 0x218b3c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218B3Cu;
    {
        const bool branch_taken_0x218b3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B3Cu;
        // 0x218b40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b3c) {
            ctx->pc = 0x218B4Cu;
            goto label_218b4c;
        }
    }
    ctx->pc = 0x218B44u;
    // 0x218b44: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218B44u;
    {
        const bool branch_taken_0x218b44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B44u;
        // 0x218b48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b44) {
            ctx->pc = 0x218B50u;
            goto label_218b50;
        }
    }
    ctx->pc = 0x218B4Cu;
label_218b4c:
    // 0x218b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218b50:
    // 0x218b50: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x218B50u;
    {
        const bool branch_taken_0x218b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218B50u;
        // 0x218b54: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218b50) {
            ctx->pc = 0x218D50u;
            goto label_218d50;
        }
    }
    ctx->pc = 0x218B58u;
    // 0x218b58: 0x3c03616b  lui         $v1, 0x616B
    ctx->pc = 0x218b58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24939 << 16));
    // 0x218b5c: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x218b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x218b60: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x218b60u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x218b64: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x218b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x218b68: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218b6c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x218b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x218b70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x218b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x218b74: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x218b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x218b78: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x218b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x218b7c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x218b7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218b80: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x218b80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x218b84: 0x3c090004  lui         $t1, 0x4
    ctx->pc = 0x218b84u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4 << 16));
    // 0x218b88: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x218b88u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x218b8c: 0x35290010  ori         $t1, $t1, 0x10
    ctx->pc = 0x218b8cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)16);
    // 0x218b90: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x218b90u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x218b94: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x218b94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x218b98: 0xac890020  sw          $t1, 0x20($a0)
    ctx->pc = 0x218b98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 9));
    // 0x218b9c: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x218b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x218ba0: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x218ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x218ba4: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x218ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x218ba8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x218ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x218bac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x218bacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x218bb0: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x218bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x218bb4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x218bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x218bb8: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x218bb8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x218bbc: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x218bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x218bc0: 0x3c03796b  lui         $v1, 0x796B
    ctx->pc = 0x218bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31083 << 16));
    // 0x218bc4: 0x34637273  ori         $v1, $v1, 0x7273
    ctx->pc = 0x218bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29299);
    // 0x218bc8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x218bc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x218bcc: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x218bccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x218bd0: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x218bd0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x218bd4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x218bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218bd8: 0x3c06616b  lui         $a2, 0x616B
    ctx->pc = 0x218bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24939 << 16));
    // 0x218bdc: 0x34c67273  ori         $a2, $a2, 0x7273
    ctx->pc = 0x218bdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29299);
    // 0x218be0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x218be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x218be4: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x218be4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x218be8: 0x3c0a6170  lui         $t2, 0x6170
    ctx->pc = 0x218be8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24944 << 16));
    // 0x218bec: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x218becu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x218bf0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218bf4: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x218bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x218bf8: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x218bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x218bfc: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x218bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x218c00: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x218c00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x218c04: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x218c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x218c08: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x218c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x218c0c: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x218c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x218c10: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x218c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x218c14: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x218c14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x218c18: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x218c18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x218c1c: 0x3c047970  lui         $a0, 0x7970
    ctx->pc = 0x218c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31088 << 16));
    // 0x218c20: 0x34847273  ori         $a0, $a0, 0x7273
    ctx->pc = 0x218c20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29299);
    // 0x218c24: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x218c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x218c28: 0x3c146170  lui         $s4, 0x6170
    ctx->pc = 0x218c28u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24944 << 16));
    // 0x218c2c: 0x36947273  ori         $s4, $s4, 0x7273
    ctx->pc = 0x218c2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)29299);
    // 0x218c30: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x218c30u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218c34: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x218c34u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218c38: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x218c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x218c3c: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x218c3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x218c40: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218c44: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x218c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x218c48: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x218c48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x218c4c: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x218c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x218c50: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x218c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x218c54: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x218c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x218c58: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x218c58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x218c5c: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x218c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x218c60: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x218c60u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x218c64: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x218c64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x218c68: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x218c68u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x218c6c: 0xace90020  sw          $t1, 0x20($a3)
    ctx->pc = 0x218c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 9));
    // 0x218c70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x218c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c74: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x218c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x218c78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x218c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c7c: 0xacf10010  sw          $s1, 0x10($a3)
    ctx->pc = 0x218c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 17));
    // 0x218c80: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x218c80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c84: 0xacec0008  sw          $t4, 0x8($a3)
    ctx->pc = 0x218c84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 12));
    // 0x218c88: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x218c88u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c8c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x218c8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218c90: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x218c90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x218c94: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x218c94u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x218c98: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x218c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218c9c: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x218c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x218ca0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x218ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x218ca4: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x218ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x218ca8: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x218ca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x218cac: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x218cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x218cb0: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x218cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x218cb4: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x218cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x218cb8: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x218cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x218cbc: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x218cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x218cc0: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x218cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218cc4: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x218cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x218cc8: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x218cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x218ccc: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x218cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x218cd0: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x218cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x218cd4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218cd8: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218cdc: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x218cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x218ce0: 0xafaf0120  sw          $t7, 0x120($sp)
    ctx->pc = 0x218ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 15));
    // 0x218ce4: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x218CE4u;
    SET_GPR_U32(ctx, 31, 0x218CECu);
    ctx->pc = 0x218CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218CE4u;
    // 0x218ce8: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x218CE4u, 0x218CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218CECu;
label_218cec:
    // 0x218cec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218cf0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218CF0u;
    {
        const bool branch_taken_0x218cf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218CF0u;
        // 0x218cf4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218cf0) {
            ctx->pc = 0x218D10u;
            goto label_218d10;
        }
    }
    ctx->pc = 0x218CF8u;
    // 0x218cf8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218CF8u;
    {
        const bool branch_taken_0x218cf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218CF8u;
        // 0x218cfc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218cf8) {
            ctx->pc = 0x218D10u;
            goto label_218d10;
        }
    }
    ctx->pc = 0x218D00u;
    // 0x218d00: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218D00u;
    {
        const bool branch_taken_0x218d00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D00u;
        // 0x218d04: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218d00) {
            ctx->pc = 0x218D10u;
            goto label_218d10;
        }
    }
    ctx->pc = 0x218D08u;
    // 0x218d08: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218D08u;
    {
        const bool branch_taken_0x218d08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D08u;
        // 0x218d0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218d08) {
            ctx->pc = 0x218D14u;
            goto label_218d14;
        }
    }
    ctx->pc = 0x218D10u;
label_218d10:
    // 0x218d10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218d14:
    // 0x218d14: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x218D14u;
    {
        const bool branch_taken_0x218d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D14u;
        // 0x218d18: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218d14) {
            ctx->pc = 0x218D50u;
            goto label_218d50;
        }
    }
    ctx->pc = 0x218D1Cu;
    // 0x218d1c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218d1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218d20: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218d20u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218d24: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x218d24u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x218d28: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x218d28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x218d2c: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218d30: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x218d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218d34: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x218d34u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x218d38: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218d38u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218d3c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218d3cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218d40: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x218d40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218d44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218D44u;
    SET_GPR_U32(ctx, 31, 0x218D4Cu);
    ctx->pc = 0x218D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218D44u;
    // 0x218d48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218D44u, 0x218D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218D4Cu;
label_218d4c:
    // 0x218d4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218d50:
    // 0x218d50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218d50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218d54: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x218d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x218d58: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x218d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x218d5c: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x218d5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x218d60: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x218d60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x218d64: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x218d64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x218d68: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x218d68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x218d6c: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x218d6cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x218d70: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x218d70u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x218d74: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x218d74u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x218d78: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x218d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x218d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x218D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218D7Cu;
        // 0x218d80: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218D84u;
    // 0x218d84: 0x0  nop
    ctx->pc = 0x218d84u;
    // NOP
    // 0x218d88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x218d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x218d8c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x218d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x218d90: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x218d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x218d94: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x218d94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218d98: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x218d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x218d9c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x218d9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218da0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x218da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x218da4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x218da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218da8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x218da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x218dac: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x218dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218db0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x218db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x218db4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x218db4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218db8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218db8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218dbc: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218dc0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x218dc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218dc4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x218dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x218dc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218dcc: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x218DCCu;
    SET_GPR_U32(ctx, 31, 0x218DD4u);
    ctx->pc = 0x218DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DCCu;
    // 0x218dd0: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x218DCCu, 0x218DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DD4u;
label_218dd4:
    // 0x218dd4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218dd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ddc: 0x24a5ca70  addiu       $a1, $a1, -0x3590
    ctx->pc = 0x218ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953584));
    // 0x218de0: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x218de0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x218de4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218DE4u;
    SET_GPR_U32(ctx, 31, 0x218DECu);
    ctx->pc = 0x218DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218DE4u;
    // 0x218de8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218DE4u, 0x218DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218DECu;
label_218dec:
    // 0x218dec: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218DECu;
    {
        const bool branch_taken_0x218dec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218DECu;
        // 0x218df0: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218dec) {
            ctx->pc = 0x218E04u;
            goto label_218e04;
        }
    }
    ctx->pc = 0x218DF4u;
    // 0x218df4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218df8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218df8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218dfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218DFCu;
    {
        const bool branch_taken_0x218dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218DFCu;
        // 0x218e00: 0x24a5e690  addiu       $a1, $a1, -0x1970 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218dfc) {
            ctx->pc = 0x218E10u;
            goto label_218e10;
        }
    }
    ctx->pc = 0x218E04u;
label_218e04:
    // 0x218e04: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218e08: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218e08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218e0c: 0x24a5e788  addiu       $a1, $a1, -0x1878
    ctx->pc = 0x218e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961032));
label_218e10:
    // 0x218e10: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e14: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x218e14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218E18u;
    SET_GPR_U32(ctx, 31, 0x218E20u);
    ctx->pc = 0x218E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E18u;
    // 0x218e1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218E18u, 0x218E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E20u;
label_218e20:
    // 0x218e20: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218E20u;
    {
        const bool branch_taken_0x218e20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x218E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E20u;
        // 0x218e24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e20) {
            ctx->pc = 0x218E3Cu;
            goto label_218e3c;
        }
    }
    ctx->pc = 0x218E28u;
    // 0x218e28: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x218e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x218e2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e30: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218e30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x218e34: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x218E34u;
    SET_GPR_U32(ctx, 31, 0x218E3Cu);
    ctx->pc = 0x218E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E34u;
    // 0x218e38: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x218E34u, 0x218E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E3Cu;
label_218e3c:
    // 0x218e3c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218E3Cu;
    {
        const bool branch_taken_0x218e3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E3Cu;
        // 0x218e40: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e3c) {
            ctx->pc = 0x218E5Cu;
            goto label_218e5c;
        }
    }
    ctx->pc = 0x218E44u;
    // 0x218e44: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218E44u;
    {
        const bool branch_taken_0x218e44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E44u;
        // 0x218e48: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e44) {
            ctx->pc = 0x218E5Cu;
            goto label_218e5c;
        }
    }
    ctx->pc = 0x218E4Cu;
    // 0x218e4c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218E4Cu;
    {
        const bool branch_taken_0x218e4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E4Cu;
        // 0x218e50: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e4c) {
            ctx->pc = 0x218E5Cu;
            goto label_218e5c;
        }
    }
    ctx->pc = 0x218E54u;
    // 0x218e54: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218E54u;
    {
        const bool branch_taken_0x218e54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E54u;
        // 0x218e58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e54) {
            ctx->pc = 0x218E60u;
            goto label_218e60;
        }
    }
    ctx->pc = 0x218E5Cu;
label_218e5c:
    // 0x218e5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218e60:
    // 0x218e60: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x218E60u;
    {
        const bool branch_taken_0x218e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218E60u;
        // 0x218e64: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218e60) {
            ctx->pc = 0x218E9Cu;
            goto label_218e9c;
        }
    }
    ctx->pc = 0x218E68u;
    // 0x218e68: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218e68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218e6c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218e6cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218e70: 0x2894824  and         $t1, $s4, $t1
    ctx->pc = 0x218e70u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x218e74: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x218e74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218e78: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218e7c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x218e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e80: 0x14403f  dsra32      $t0, $s4, 0
    ctx->pc = 0x218e80u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x218e84: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218e84u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218e88: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218e88u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218e8c: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x218e8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218e90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218E90u;
    SET_GPR_U32(ctx, 31, 0x218E98u);
    ctx->pc = 0x218E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218E90u;
    // 0x218e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218E90u, 0x218E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218E98u;
label_218e98:
    // 0x218e98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218e9c:
    // 0x218e9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ea0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x218ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x218ea4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x218ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x218ea8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x218ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x218eac: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x218eacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218eb0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x218eb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218eb4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x218eb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218eb8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x218eb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218ebc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x218EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218EC0u;
        // 0x218ec4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218EC8u;
    // 0x218ec8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x218ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x218ecc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x218eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x218ed0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x218ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x218ed4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x218ed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ed8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x218ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x218edc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x218edcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ee0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x218ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x218ee4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x218ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ee8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x218ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x218eec: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x218eecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ef0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x218ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x218ef4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x218ef4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218ef8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x218ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x218efc: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x218efcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x218f00: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x218f00u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218f04: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x218f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x218f08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x218f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x218f0c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x218F0Cu;
    SET_GPR_U32(ctx, 31, 0x218F14u);
    ctx->pc = 0x218F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F0Cu;
    // 0x218f10: 0x313000ff  andi        $s0, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x218F0Cu, 0x218F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F14u;
label_218f14:
    // 0x218f14: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218f14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218f18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218f1c: 0x24a5cab0  addiu       $a1, $a1, -0x3550
    ctx->pc = 0x218f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953648));
    // 0x218f20: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x218f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x218f24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218F24u;
    SET_GPR_U32(ctx, 31, 0x218F2Cu);
    ctx->pc = 0x218F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F24u;
    // 0x218f28: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218F24u, 0x218F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F2Cu;
label_218f2c:
    // 0x218f2c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218F2Cu;
    {
        const bool branch_taken_0x218f2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F2Cu;
        // 0x218f30: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f2c) {
            ctx->pc = 0x218F44u;
            goto label_218f44;
        }
    }
    ctx->pc = 0x218F34u;
    // 0x218f34: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218f38: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218f3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x218F3Cu;
    {
        const bool branch_taken_0x218f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F3Cu;
        // 0x218f40: 0x24a5e850  addiu       $a1, $a1, -0x17B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f3c) {
            ctx->pc = 0x218F50u;
            goto label_218f50;
        }
    }
    ctx->pc = 0x218F44u;
label_218f44:
    // 0x218f44: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218f44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218f48: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x218f48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218f4c: 0x24a5e940  addiu       $a1, $a1, -0x16C0
    ctx->pc = 0x218f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961472));
label_218f50:
    // 0x218f50: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x218f50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218f54: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x218f54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218f58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218F58u;
    SET_GPR_U32(ctx, 31, 0x218F60u);
    ctx->pc = 0x218F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F58u;
    // 0x218f5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218F58u, 0x218F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F60u;
label_218f60:
    // 0x218f60: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x218F60u;
    {
        const bool branch_taken_0x218f60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F60u;
        // 0x218f64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f60) {
            ctx->pc = 0x218F7Cu;
            goto label_218f7c;
        }
    }
    ctx->pc = 0x218F68u;
    // 0x218f68: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x218f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x218f6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x218f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218f70: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x218f70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x218f74: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x218F74u;
    SET_GPR_U32(ctx, 31, 0x218F7Cu);
    ctx->pc = 0x218F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218F74u;
    // 0x218f78: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x218F74u, 0x218F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F7Cu;
label_218f7c:
    // 0x218f7c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x218F7Cu;
    {
        const bool branch_taken_0x218f7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F7Cu;
        // 0x218f80: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f7c) {
            ctx->pc = 0x218F9Cu;
            goto label_218f9c;
        }
    }
    ctx->pc = 0x218F84u;
    // 0x218f84: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218F84u;
    {
        const bool branch_taken_0x218f84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F84u;
        // 0x218f88: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f84) {
            ctx->pc = 0x218F9Cu;
            goto label_218f9c;
        }
    }
    ctx->pc = 0x218F8Cu;
    // 0x218f8c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x218F8Cu;
    {
        const bool branch_taken_0x218f8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F8Cu;
        // 0x218f90: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f8c) {
            ctx->pc = 0x218F9Cu;
            goto label_218f9c;
        }
    }
    ctx->pc = 0x218F94u;
    // 0x218f94: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218F94u;
    {
        const bool branch_taken_0x218f94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218F94u;
        // 0x218f98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218f94) {
            ctx->pc = 0x218FA0u;
            goto label_218fa0;
        }
    }
    ctx->pc = 0x218F9Cu;
label_218f9c:
    // 0x218f9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218fa0:
    // 0x218fa0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x218FA0u;
    {
        const bool branch_taken_0x218fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218FA0u;
        // 0x218fa4: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218fa0) {
            ctx->pc = 0x218FDCu;
            goto label_218fdc;
        }
    }
    ctx->pc = 0x218FA8u;
    // 0x218fa8: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218fa8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x218fac: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x218facu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218fb0: 0x2894824  and         $t1, $s4, $t1
    ctx->pc = 0x218fb0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 20) & GPR_U64(ctx, 9));
    // 0x218fb4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x218fb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218fb8: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218fbc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x218fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218fc0: 0x14403f  dsra32      $t0, $s4, 0
    ctx->pc = 0x218fc0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x218fc4: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x218fc4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218fc8: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218fc8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218fcc: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x218fccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218fd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218FD0u;
    SET_GPR_U32(ctx, 31, 0x218FD8u);
    ctx->pc = 0x218FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218FD0u;
    // 0x218fd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218FD0u, 0x218FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FD8u;
label_218fd8:
    // 0x218fd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x218fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218fdc:
    // 0x218fdc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218fdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218fe0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x218fe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x218fe4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x218fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x218fe8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x218fe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x218fec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x218fecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x218ff0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x218ff0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x218ff4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x218ff4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x218ff8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x218ff8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218ffc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x218ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219000: 0x3e00008  jr          $ra
    ctx->pc = 0x219000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219000u;
        // 0x219004: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219008u;
}
