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

// Function: FUN_00722298
// Address: 0x722298 - 0x7226f0
void FUN_00722298_0x722298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00722298_0x722298");
#endif

    switch (ctx->pc) {
        case 0x7222dcu: goto label_7222dc;
        case 0x722338u: goto label_722338;
        case 0x722340u: goto label_722340;
        case 0x722354u: goto label_722354;
        case 0x722368u: goto label_722368;
        case 0x722380u: goto label_722380;
        case 0x722398u: goto label_722398;
        case 0x7223a8u: goto label_7223a8;
        case 0x7223b8u: goto label_7223b8;
        case 0x7223c8u: goto label_7223c8;
        case 0x7223d8u: goto label_7223d8;
        case 0x722408u: goto label_722408;
        case 0x722418u: goto label_722418;
        case 0x722430u: goto label_722430;
        case 0x722450u: goto label_722450;
        case 0x722464u: goto label_722464;
        case 0x722478u: goto label_722478;
        case 0x722488u: goto label_722488;
        case 0x722494u: goto label_722494;
        case 0x7224ccu: goto label_7224cc;
        case 0x7224ecu: goto label_7224ec;
        case 0x7224fcu: goto label_7224fc;
        case 0x722510u: goto label_722510;
        case 0x722518u: goto label_722518;
        case 0x72254cu: goto label_72254c;
        case 0x72256cu: goto label_72256c;
        case 0x72257cu: goto label_72257c;
        case 0x722590u: goto label_722590;
        case 0x722598u: goto label_722598;
        case 0x7225e0u: goto label_7225e0;
        case 0x7225e8u: goto label_7225e8;
        case 0x722604u: goto label_722604;
        case 0x72260cu: goto label_72260c;
        case 0x722614u: goto label_722614;
        case 0x722638u: goto label_722638;
        case 0x722650u: goto label_722650;
        case 0x72265cu: goto label_72265c;
        case 0x722698u: goto label_722698;
        case 0x7226c4u: goto label_7226c4;
        default: break;
    }

    ctx->pc = 0x722298u;

    // 0x722298: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x722298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x72229c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x72229cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7222a0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7222a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7222a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7222a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7222a8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7222a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7222ac: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x7222acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7222b0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7222b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7222b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7222b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7222b8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7222b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7222bc: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x7222bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7222c0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7222c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7222c4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x7222c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7222c8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7222c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7222cc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7222ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7222d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7222d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7222d4: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x7222D4u;
    SET_GPR_U32(ctx, 31, 0x7222DCu);
    ctx->pc = 0x7222D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7222D4u;
    // 0x7222d8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x7222D4u, 0x7222DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7222DCu;
label_7222dc:
    // 0x7222dc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x7222dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7222e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7222E0u;
    {
        const bool branch_taken_0x7222e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7222E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7222E0u;
        // 0x7222e4: 0x8e710014  lw          $s1, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7222e0) {
            ctx->pc = 0x7222F0u;
            goto label_7222f0;
        }
    }
    ctx->pc = 0x7222E8u;
    // 0x7222e8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7222e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7222ec: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x7222ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7222f0:
    // 0x7222f0: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x7222f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x7222f4: 0x2402270f  addiu       $v0, $zero, 0x270F
    ctx->pc = 0x7222f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x7222f8: 0x26128c00  addiu       $s2, $s0, -0x7400
    ctx->pc = 0x7222f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937600));
    // 0x7222fc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7222fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x722300: 0xac222c58  sw          $v0, 0x2C58($at)
    ctx->pc = 0x722300u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C58u, _value); } while (0);
    // 0x722304: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x722304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x722308: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x722308u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938C04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938C04u, _value); } while (0);
    // 0x72230c: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x72230cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938C20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938C20u, _value); } while (0);
    // 0x722310: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x722310u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938C14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938C14u, _value); } while (0);
    // 0x722314: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x722314u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938C18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938C18u, _value); } while (0);
    // 0x722318: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722318u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x72231c: 0xac222c50  sw          $v0, 0x2C50($at)
    ctx->pc = 0x72231cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C50u, _value); } while (0);
    // 0x722320: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x722324: 0xac202c54  sw          $zero, 0x2C54($at)
    ctx->pc = 0x722324u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C54u, _value); } while (0);
    // 0x722328: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x72232c: 0xac202c5c  sw          $zero, 0x2C5C($at)
    ctx->pc = 0x72232cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C5Cu, _value); } while (0);
    // 0x722330: 0xc1f7852  jal         func_7DE148
    ctx->pc = 0x722330u;
    SET_GPR_U32(ctx, 31, 0x722338u);
    ctx->pc = 0x722334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722330u;
    // 0x722334: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE148u, 0x722330u, 0x722338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722338u;
label_722338:
    // 0x722338: 0xc1f77c2  jal         func_7DDF08
    ctx->pc = 0x722338u;
    SET_GPR_U32(ctx, 31, 0x722340u);
    ctx->pc = 0x72233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722338u;
    // 0x72233c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DDF08u, 0x722338u, 0x722340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722340u;
label_722340:
    // 0x722340: 0xae118c00  sw          $s1, -0x7400($s0)
    ctx->pc = 0x722340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294937600), GPR_U32(ctx, 17));
    // 0x722344: 0x128000dd  beqz        $s4, . + 4 + (0xDD << 2)
    ctx->pc = 0x722344u;
    {
        const bool branch_taken_0x722344 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x722348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722344u;
        // 0x722348: 0xaf8054f4  sw          $zero, 0x54F4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21748), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722344) {
            ctx->pc = 0x7226BCu;
            goto label_7226bc;
        }
    }
    ctx->pc = 0x72234Cu;
    // 0x72234c: 0xc1c5ef2  jal         func_717BC8
    ctx->pc = 0x72234Cu;
    SET_GPR_U32(ctx, 31, 0x722354u);
    ctx->pc = 0x717BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BC8u, 0x72234Cu, 0x722354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722354u;
label_722354:
    // 0x722354: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x722354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x722358: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x722358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x72235c: 0x24842108  addiu       $a0, $a0, 0x2108
    ctx->pc = 0x72235cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8456));
    // 0x722360: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x722360u;
    SET_GPR_U32(ctx, 31, 0x722368u);
    ctx->pc = 0x722364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722360u;
    // 0x722364: 0xaf82cc54  sw          $v0, -0x33AC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954068), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x722360u, 0x722368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722368u;
label_722368:
    // 0x722368: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x722368u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72236c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x72236cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722370: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x722370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722374: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x722374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x722378: 0xc1f59e6  jal         func_7D6798
    ctx->pc = 0x722378u;
    SET_GPR_U32(ctx, 31, 0x722380u);
    ctx->pc = 0x72237Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722378u;
    // 0x72237c: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6798u, 0x722378u, 0x722380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722380u;
label_722380:
    // 0x722380: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x722380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x722384: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x722384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x722388: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x722388u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x72238c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x72238cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x722390: 0xc1f7832  jal         func_7DE0C8
    ctx->pc = 0x722390u;
    SET_GPR_U32(ctx, 31, 0x722398u);
    ctx->pc = 0x722394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722390u;
    // 0x722394: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE0C8u, 0x722390u, 0x722398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722398u;
label_722398:
    // 0x722398: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x722398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x72239c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x72239cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7223a0: 0xc1f7832  jal         func_7DE0C8
    ctx->pc = 0x7223A0u;
    SET_GPR_U32(ctx, 31, 0x7223A8u);
    ctx->pc = 0x7223A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7223A0u;
    // 0x7223a4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE0C8u, 0x7223A0u, 0x7223A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7223A8u;
label_7223a8:
    // 0x7223a8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x7223a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7223ac: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7223acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7223b0: 0xc1f7832  jal         func_7DE0C8
    ctx->pc = 0x7223B0u;
    SET_GPR_U32(ctx, 31, 0x7223B8u);
    ctx->pc = 0x7223B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7223B0u;
    // 0x7223b4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE0C8u, 0x7223B0u, 0x7223B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7223B8u;
label_7223b8:
    // 0x7223b8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x7223b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7223bc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x7223bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7223c0: 0xc1f7832  jal         func_7DE0C8
    ctx->pc = 0x7223C0u;
    SET_GPR_U32(ctx, 31, 0x7223C8u);
    ctx->pc = 0x7223C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7223C0u;
    // 0x7223c4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE0C8u, 0x7223C0u, 0x7223C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7223C8u;
label_7223c8:
    // 0x7223c8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x7223c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7223cc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7223ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7223d0: 0xc1f7832  jal         func_7DE0C8
    ctx->pc = 0x7223D0u;
    SET_GPR_U32(ctx, 31, 0x7223D8u);
    ctx->pc = 0x7223D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7223D0u;
    // 0x7223d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE0C8u, 0x7223D0u, 0x7223D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7223D8u;
label_7223d8:
    // 0x7223d8: 0x8f83cc54  lw          $v1, -0x33AC($gp)
    ctx->pc = 0x7223d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954068)));
    // 0x7223dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7223dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7223e0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7223E0u;
    {
        const bool branch_taken_0x7223e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7223E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7223E0u;
        // 0x7223e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7223e0) {
            ctx->pc = 0x7223F8u;
            goto label_7223f8;
        }
    }
    ctx->pc = 0x7223E8u;
    // 0x7223e8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7223E8u;
    {
        const bool branch_taken_0x7223e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7223ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7223E8u;
        // 0x7223ec: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7223e8) {
            ctx->pc = 0x722420u;
            goto label_722420;
        }
    }
    ctx->pc = 0x7223F0u;
    // 0x7223f0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7223F0u;
    {
        const bool branch_taken_0x7223f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7223f0) {
            ctx->pc = 0x722438u;
            goto label_722438;
        }
    }
    ctx->pc = 0x7223F8u;
label_7223f8:
    // 0x7223f8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x7223f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7223fc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7223fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722400: 0xc1f7832  jal         func_7DE0C8
    ctx->pc = 0x722400u;
    SET_GPR_U32(ctx, 31, 0x722408u);
    ctx->pc = 0x722404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722400u;
    // 0x722404: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE0C8u, 0x722400u, 0x722408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722408u;
label_722408:
    // 0x722408: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x722408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x72240c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x72240cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722410: 0xc1f7832  jal         func_7DE0C8
    ctx->pc = 0x722410u;
    SET_GPR_U32(ctx, 31, 0x722418u);
    ctx->pc = 0x722414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722410u;
    // 0x722414: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE0C8u, 0x722410u, 0x722418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722418u;
label_722418:
    // 0x722418: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x722418u;
    {
        const bool branch_taken_0x722418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722418u;
        // 0x72241c: 0x3c040085  lui         $a0, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722418) {
            ctx->pc = 0x722468u;
            goto label_722468;
        }
    }
    ctx->pc = 0x722420u;
label_722420:
    // 0x722420: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x722420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x722424: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x722424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x722428: 0xc1f7832  jal         func_7DE0C8
    ctx->pc = 0x722428u;
    SET_GPR_U32(ctx, 31, 0x722430u);
    ctx->pc = 0x72242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722428u;
    // 0x72242c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE0C8u, 0x722428u, 0x722430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722430u;
label_722430:
    // 0x722430: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x722430u;
    {
        const bool branch_taken_0x722430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x722434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722430u;
        // 0x722434: 0x3c040085  lui         $a0, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722430) {
            ctx->pc = 0x722468u;
            goto label_722468;
        }
    }
    ctx->pc = 0x722438u;
label_722438:
    // 0x722438: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x722438u;
    {
        const bool branch_taken_0x722438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722438u;
        // 0x72243c: 0x26c28c00  addiu       $v0, $s6, -0x7400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722438) {
            ctx->pc = 0x722454u;
            goto label_722454;
        }
    }
    ctx->pc = 0x722440u;
    // 0x722440: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x722440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x722444: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x722444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x722448: 0xc1f7832  jal         func_7DE0C8
    ctx->pc = 0x722448u;
    SET_GPR_U32(ctx, 31, 0x722450u);
    ctx->pc = 0x72244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722448u;
    // 0x72244c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE0C8u, 0x722448u, 0x722450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722450u;
label_722450:
    // 0x722450: 0x26c28c00  addiu       $v0, $s6, -0x7400
    ctx->pc = 0x722450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
label_722454:
    // 0x722454: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x722454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x722458: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x722458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x72245c: 0xc1f7832  jal         func_7DE0C8
    ctx->pc = 0x72245Cu;
    SET_GPR_U32(ctx, 31, 0x722464u);
    ctx->pc = 0x722460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72245Cu;
    // 0x722460: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE0C8u, 0x72245Cu, 0x722464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722464u;
label_722464:
    // 0x722464: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x722464u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
label_722468:
    // 0x722468: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x722468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x72246c: 0x24842500  addiu       $a0, $a0, 0x2500
    ctx->pc = 0x72246cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9472));
    // 0x722470: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x722470u;
    SET_GPR_U32(ctx, 31, 0x722478u);
    ctx->pc = 0x722474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722470u;
    // 0x722474: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x722470u, 0x722478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722478u;
label_722478:
    // 0x722478: 0x26c38c00  addiu       $v1, $s6, -0x7400
    ctx->pc = 0x722478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    // 0x72247c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x72247cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x722480: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x722480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722484: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x722484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_722488:
    // 0x722488: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x722488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72248c: 0xc1c840a  jal         func_721028
    ctx->pc = 0x72248Cu;
    SET_GPR_U32(ctx, 31, 0x722494u);
    ctx->pc = 0x722490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72248Cu;
    // 0x722490: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721028u, 0x72248Cu, 0x722494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722494u;
label_722494:
    // 0x722494: 0x2e03055c  sltiu       $v1, $s0, 0x55C
    ctx->pc = 0x722494u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1372) ? 1 : 0);
    // 0x722498: 0x0  nop
    ctx->pc = 0x722498u;
    // NOP
    // 0x72249c: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x72249Cu;
    {
        const bool branch_taken_0x72249c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x72249c) {
            ctx->pc = 0x7224A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72249Cu;
            // 0x7224a0: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_722488;
        }
    }
    ctx->pc = 0x7224A4u;
    // 0x7224a4: 0x8f82cc54  lw          $v0, -0x33AC($gp)
    ctx->pc = 0x7224a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954068)));
    // 0x7224a8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x7224a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x7224ac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7224acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7224b0: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x7224B0u;
    {
        const bool branch_taken_0x7224b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7224B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7224B0u;
        // 0x7224b4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7224b0) {
            ctx->pc = 0x7225C4u;
            goto label_7225c4;
        }
    }
    ctx->pc = 0x7224B8u;
    // 0x7224b8: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x7224b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x7224bc: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7224bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7224c0: 0x24842118  addiu       $a0, $a0, 0x2118
    ctx->pc = 0x7224c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8472));
    // 0x7224c4: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x7224C4u;
    SET_GPR_U32(ctx, 31, 0x7224CCu);
    ctx->pc = 0x7224C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7224C4u;
    // 0x7224c8: 0x26d38c00  addiu       $s3, $s6, -0x7400 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x7224C4u, 0x7224CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7224CCu;
label_7224cc:
    // 0x7224cc: 0x3c140085  lui         $s4, 0x85
    ctx->pc = 0x7224ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)133 << 16));
    // 0x7224d0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7224D0u;
    {
        const bool branch_taken_0x7224d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7224D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7224D0u;
        // 0x7224d4: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7224d0) {
            ctx->pc = 0x722540u;
            goto label_722540;
        }
    }
    ctx->pc = 0x7224D8u;
    // 0x7224d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7224d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7224dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7224dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7224e0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7224e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7224e4: 0xc1f59e6  jal         func_7D6798
    ctx->pc = 0x7224E4u;
    SET_GPR_U32(ctx, 31, 0x7224ECu);
    ctx->pc = 0x7224E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7224E4u;
    // 0x7224e8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6798u, 0x7224E4u, 0x7224ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7224ECu;
label_7224ec:
    // 0x7224ec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7224ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7224f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7224f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7224f4: 0xc1f6280  jal         func_7D8A00
    ctx->pc = 0x7224F4u;
    SET_GPR_U32(ctx, 31, 0x7224FCu);
    ctx->pc = 0x7224F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7224F4u;
    // 0x7224f8: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A00u, 0x7224F4u, 0x7224FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7224FCu;
label_7224fc:
    // 0x7224fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7224fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722500: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x722500u;
    {
        const bool branch_taken_0x722500 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x722504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722500u;
        // 0x722504: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722500) {
            ctx->pc = 0x722540u;
            goto label_722540;
        }
    }
    ctx->pc = 0x722508u;
    // 0x722508: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x722508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x72250c: 0x0  nop
    ctx->pc = 0x72250cu;
    // NOP
label_722510:
    // 0x722510: 0xc1c840a  jal         func_721028
    ctx->pc = 0x722510u;
    SET_GPR_U32(ctx, 31, 0x722518u);
    ctx->pc = 0x722514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722510u;
    // 0x722514: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721028u, 0x722510u, 0x722518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722518u;
label_722518:
    // 0x722518: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x722518u;
    {
        const bool branch_taken_0x722518 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722518u;
        // 0x72251c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722518) {
            ctx->pc = 0x72252Cu;
            goto label_72252c;
        }
    }
    ctx->pc = 0x722520u;
    // 0x722520: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x722520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x722524: 0xac222c50  sw          $v0, 0x2C50($at)
    ctx->pc = 0x722524u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C50u, _value); } while (0);
    // 0x722528: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x722528u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72252c:
    // 0x72252c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x72252cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x722530: 0xac222c54  sw          $v0, 0x2C54($at)
    ctx->pc = 0x722530u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C54u, _value); } while (0);
    // 0x722534: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x722534u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x722538: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x722538u;
    {
        const bool branch_taken_0x722538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x722538) {
            ctx->pc = 0x72253Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722538u;
            // 0x72253c: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_722510;
        }
    }
    ctx->pc = 0x722540u;
label_722540:
    // 0x722540: 0x26842128  addiu       $a0, $s4, 0x2128
    ctx->pc = 0x722540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8488));
    // 0x722544: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x722544u;
    SET_GPR_U32(ctx, 31, 0x72254Cu);
    ctx->pc = 0x722548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722544u;
    // 0x722548: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x722544u, 0x72254Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72254Cu;
label_72254c:
    // 0x72254c: 0x26d38c00  addiu       $s3, $s6, -0x7400
    ctx->pc = 0x72254cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    // 0x722550: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x722550u;
    {
        const bool branch_taken_0x722550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x722554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722550u;
        // 0x722554: 0xae620018  sw          $v0, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722550) {
            ctx->pc = 0x7225C0u;
            goto label_7225c0;
        }
    }
    ctx->pc = 0x722558u;
    // 0x722558: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x722558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72255c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72255cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722560: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x722560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x722564: 0xc1f59e6  jal         func_7D6798
    ctx->pc = 0x722564u;
    SET_GPR_U32(ctx, 31, 0x72256Cu);
    ctx->pc = 0x722568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722564u;
    // 0x722568: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6798u, 0x722564u, 0x72256Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72256Cu;
label_72256c:
    // 0x72256c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x72256cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x722570: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x722570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722574: 0xc1f6280  jal         func_7D8A00
    ctx->pc = 0x722574u;
    SET_GPR_U32(ctx, 31, 0x72257Cu);
    ctx->pc = 0x722578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722574u;
    // 0x722578: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A00u, 0x722574u, 0x72257Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72257Cu;
label_72257c:
    // 0x72257c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x72257cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722580: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x722580u;
    {
        const bool branch_taken_0x722580 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x722584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722580u;
        // 0x722584: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722580) {
            ctx->pc = 0x7225C0u;
            goto label_7225c0;
        }
    }
    ctx->pc = 0x722588u;
    // 0x722588: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x722588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x72258c: 0x0  nop
    ctx->pc = 0x72258cu;
    // NOP
label_722590:
    // 0x722590: 0xc1c840a  jal         func_721028
    ctx->pc = 0x722590u;
    SET_GPR_U32(ctx, 31, 0x722598u);
    ctx->pc = 0x722594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722590u;
    // 0x722594: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721028u, 0x722590u, 0x722598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722598u;
label_722598:
    // 0x722598: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x722598u;
    {
        const bool branch_taken_0x722598 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722598u;
        // 0x72259c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x722598) {
            ctx->pc = 0x7225ACu;
            goto label_7225ac;
        }
    }
    ctx->pc = 0x7225A0u;
    // 0x7225a0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7225a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7225a4: 0xac222c58  sw          $v0, 0x2C58($at)
    ctx->pc = 0x7225a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C58u, _value); } while (0);
    // 0x7225a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7225a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7225ac:
    // 0x7225ac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7225acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7225b0: 0xac222c5c  sw          $v0, 0x2C5C($at)
    ctx->pc = 0x7225b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C5Cu, _value); } while (0);
    // 0x7225b4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x7225b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7225b8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x7225B8u;
    {
        const bool branch_taken_0x7225b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7225b8) {
            ctx->pc = 0x7225BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7225B8u;
            // 0x7225bc: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_722590;
        }
    }
    ctx->pc = 0x7225C0u;
label_7225c0:
    // 0x7225c0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7225c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_7225c4:
    // 0x7225c4: 0x26d08c00  addiu       $s0, $s6, -0x7400
    ctx->pc = 0x7225c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    // 0x7225c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7225c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7225cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7225ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7225d0: 0x24050566  addiu       $a1, $zero, 0x566
    ctx->pc = 0x7225d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1382));
    // 0x7225d4: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x7225d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7225d8: 0xc1c841e  jal         func_721078
    ctx->pc = 0x7225D8u;
    SET_GPR_U32(ctx, 31, 0x7225E0u);
    ctx->pc = 0x7225DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7225D8u;
    // 0x7225dc: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721078u, 0x7225D8u, 0x7225E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7225E0u;
label_7225e0:
    // 0x7225e0: 0xc1c3d90  jal         func_70F640
    ctx->pc = 0x7225E0u;
    SET_GPR_U32(ctx, 31, 0x7225E8u);
    ctx->pc = 0x7225E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7225E0u;
    // 0x7225e4: 0xaf825504  sw          $v0, 0x5504($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21764), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F640u, 0x7225E0u, 0x7225E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7225E8u;
label_7225e8:
    // 0x7225e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7225e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7225ec: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x7225ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x7225f0: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7225F0u;
    {
        const bool branch_taken_0x7225f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7225F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7225F0u;
        // 0x7225f4: 0x24041593  addiu       $a0, $zero, 0x1593 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5523));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7225f0) {
            ctx->pc = 0x722604u;
            goto label_722604;
        }
    }
    ctx->pc = 0x7225F8u;
    // 0x7225f8: 0x24051af9  addiu       $a1, $zero, 0x1AF9
    ctx->pc = 0x7225f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6905));
    // 0x7225fc: 0xc1c844a  jal         func_721128
    ctx->pc = 0x7225FCu;
    SET_GPR_U32(ctx, 31, 0x722604u);
    ctx->pc = 0x722600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7225FCu;
    // 0x722600: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721128u, 0x7225FCu, 0x722604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722604u;
label_722604:
    // 0x722604: 0xc1c864c  jal         func_721930
    ctx->pc = 0x722604u;
    SET_GPR_U32(ctx, 31, 0x72260Cu);
    ctx->pc = 0x721930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721930u, 0x722604u, 0x72260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72260Cu;
label_72260c:
    // 0x72260c: 0xc1c8710  jal         func_721C40
    ctx->pc = 0x72260Cu;
    SET_GPR_U32(ctx, 31, 0x722614u);
    ctx->pc = 0x721C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721C40u, 0x72260Cu, 0x722614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722614u;
label_722614:
    // 0x722614: 0x8f83cc54  lw          $v1, -0x33AC($gp)
    ctx->pc = 0x722614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954068)));
    // 0x722618: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x722618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72261c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x72261Cu;
    {
        const bool branch_taken_0x72261c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x722620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72261Cu;
        // 0x722620: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72261c) {
            ctx->pc = 0x722688u;
            goto label_722688;
        }
    }
    ctx->pc = 0x722624u;
    // 0x722624: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x722624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x722628: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x722628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72262c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x72262cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x722630: 0xc1f59e6  jal         func_7D6798
    ctx->pc = 0x722630u;
    SET_GPR_U32(ctx, 31, 0x722638u);
    ctx->pc = 0x722634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722630u;
    // 0x722634: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6798u, 0x722630u, 0x722638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722638u;
label_722638:
    // 0x722638: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x722638u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72263c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x72263cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x722640: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x722640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x722644: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x722644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722648: 0x24518c40  addiu       $s1, $v0, -0x73C0
    ctx->pc = 0x722648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937664));
    // 0x72264c: 0x0  nop
    ctx->pc = 0x72264cu;
    // NOP
label_722650:
    // 0x722650: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x722650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x722654: 0xc1c840a  jal         func_721028
    ctx->pc = 0x722654u;
    SET_GPR_U32(ctx, 31, 0x72265Cu);
    ctx->pc = 0x722658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722654u;
    // 0x722658: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721028u, 0x722654u, 0x72265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72265Cu;
label_72265c:
    // 0x72265c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x72265cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x722660: 0x8c632c64  lw          $v1, 0x2C64($v1)
    ctx->pc = 0x722660u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912C64u));
    // 0x722664: 0x26051bd2  addiu       $a1, $s0, 0x1BD2
    ctx->pc = 0x722664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 7122));
    // 0x722668: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x722668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x72266c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x72266cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x722670: 0x2e040265  sltiu       $a0, $s0, 0x265
    ctx->pc = 0x722670u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)613) ? 1 : 0);
    // 0x722674: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x722674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x722678: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x722678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x72267c: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x72267Cu;
    {
        const bool branch_taken_0x72267c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x722680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72267Cu;
        // 0x722680: 0xa4450000  sh          $a1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72267c) {
            ctx->pc = 0x722650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_722650;
        }
    }
    ctx->pc = 0x722684u;
    // 0x722684: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x722684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_722688:
    // 0x722688: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x722688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72268c: 0x24428c00  addiu       $v0, $v0, -0x7400
    ctx->pc = 0x72268cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x722690: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x722690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x722694: 0x2443002c  addiu       $v1, $v0, 0x2C
    ctx->pc = 0x722694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
label_722698:
    // 0x722698: 0xac60fffc  sw          $zero, -0x4($v1)
    ctx->pc = 0x722698u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 0));
    // 0x72269c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x72269cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7226a0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7226a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x7226a4: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x7226a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7226a8: 0x0  nop
    ctx->pc = 0x7226a8u;
    // NOP
    // 0x7226ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7226ACu;
    {
        const bool branch_taken_0x7226ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7226B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7226ACu;
        // 0x7226b0: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7226ac) {
            ctx->pc = 0x722698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_722698;
        }
    }
    ctx->pc = 0x7226B4u;
    // 0x7226b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7226B4u;
    {
        const bool branch_taken_0x7226b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7226B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7226B4u;
        // 0x7226b8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7226b4) {
            ctx->pc = 0x7226C8u;
            goto label_7226c8;
        }
    }
    ctx->pc = 0x7226BCu;
label_7226bc:
    // 0x7226bc: 0xc1c8874  jal         func_7221D0
    ctx->pc = 0x7226BCu;
    SET_GPR_U32(ctx, 31, 0x7226C4u);
    ctx->pc = 0x7221D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7221D0u, 0x7226BCu, 0x7226C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7226C4u;
label_7226c4:
    // 0x7226c4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7226c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7226c8:
    // 0x7226c8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7226c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7226cc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7226ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7226d0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7226d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7226d4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7226d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7226d8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7226d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7226dc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7226dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7226e0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7226e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7226e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7226e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7226e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7226E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7226ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7226E8u;
        // 0x7226ec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7226E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7226F0u;
}
