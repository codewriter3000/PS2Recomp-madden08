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

// Function: FUN_00581328
// Address: 0x581328 - 0x581620
void FUN_00581328_0x581328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00581328_0x581328");
#endif

    switch (ctx->pc) {
        case 0x581380u: goto label_581380;
        case 0x581394u: goto label_581394;
        case 0x5813a8u: goto label_5813a8;
        case 0x5813c8u: goto label_5813c8;
        case 0x581400u: goto label_581400;
        case 0x581414u: goto label_581414;
        case 0x581444u: goto label_581444;
        case 0x581468u: goto label_581468;
        case 0x58147cu: goto label_58147c;
        case 0x581498u: goto label_581498;
        case 0x5814acu: goto label_5814ac;
        case 0x5814c8u: goto label_5814c8;
        case 0x5814f8u: goto label_5814f8;
        case 0x58152cu: goto label_58152c;
        case 0x581540u: goto label_581540;
        case 0x58155cu: goto label_58155c;
        case 0x581570u: goto label_581570;
        case 0x581584u: goto label_581584;
        case 0x581590u: goto label_581590;
        case 0x5815a4u: goto label_5815a4;
        case 0x5815b0u: goto label_5815b0;
        case 0x5815d4u: goto label_5815d4;
        case 0x5815ecu: goto label_5815ec;
        default: break;
    }

    ctx->pc = 0x581328u;

    // 0x581328: 0x27bdfb40  addiu       $sp, $sp, -0x4C0
    ctx->pc = 0x581328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966080));
    // 0x58132c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x58132cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x581330: 0x7fb20470  sq          $s2, 0x470($sp)
    ctx->pc = 0x581330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 18));
    // 0x581334: 0x7fb30460  sq          $s3, 0x460($sp)
    ctx->pc = 0x581334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 19));
    // 0x581338: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x581338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58133c: 0x7fb40450  sq          $s4, 0x450($sp)
    ctx->pc = 0x58133cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 20));
    // 0x581340: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x581340u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581344: 0xe7b604b0  swc1        $f22, 0x4B0($sp)
    ctx->pc = 0x581344u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1200), bits); }
    // 0x581348: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x581348u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58134c: 0x7fb00490  sq          $s0, 0x490($sp)
    ctx->pc = 0x58134cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 16));
    // 0x581350: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x581350u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x581354: 0x7fb10480  sq          $s1, 0x480($sp)
    ctx->pc = 0x581354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 17));
    // 0x581358: 0x7fb50440  sq          $s5, 0x440($sp)
    ctx->pc = 0x581358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 21));
    // 0x58135c: 0xffbf0430  sd          $ra, 0x430($sp)
    ctx->pc = 0x58135cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1072), GPR_U64(ctx, 31));
    // 0x581360: 0xe7b704b8  swc1        $f23, 0x4B8($sp)
    ctx->pc = 0x581360u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1208), bits); }
    // 0x581364: 0xe7b504a8  swc1        $f21, 0x4A8($sp)
    ctx->pc = 0x581364u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1192), bits); }
    // 0x581368: 0x10e0000c  beqz        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x581368u;
    {
        const bool branch_taken_0x581368 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x58136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581368u;
        // 0x58136c: 0xe7b404a0  swc1        $f20, 0x4A0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x581368) {
            ctx->pc = 0x58139Cu;
            goto label_58139c;
        }
    }
    ctx->pc = 0x581370u;
    // 0x581370: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x581370u;
    {
        const bool branch_taken_0x581370 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x581374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581370u;
        // 0x581374: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581370) {
            ctx->pc = 0x581380u;
            goto label_581380;
        }
    }
    ctx->pc = 0x581378u;
    // 0x581378: 0xc1d2586  jal         func_749618
    ctx->pc = 0x581378u;
    SET_GPR_U32(ctx, 31, 0x581380u);
    ctx->pc = 0x58137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581378u;
    // 0x58137c: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x581378u, 0x581380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581380u;
label_581380:
    // 0x581380: 0x1260009b  beqz        $s3, . + 4 + (0x9B << 2)
    ctx->pc = 0x581380u;
    {
        const bool branch_taken_0x581380 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x581384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581380u;
        // 0x581384: 0x7bb00490  lq          $s0, 0x490($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581380) {
            ctx->pc = 0x5815F0u;
            goto label_5815f0;
        }
    }
    ctx->pc = 0x581388u;
    // 0x581388: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x581388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58138c: 0xc1d2586  jal         func_749618
    ctx->pc = 0x58138Cu;
    SET_GPR_U32(ctx, 31, 0x581394u);
    ctx->pc = 0x581390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58138Cu;
    // 0x581390: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x58138Cu, 0x581394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581394u;
label_581394:
    // 0x581394: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x581394u;
    {
        const bool branch_taken_0x581394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x581398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581394u;
        // 0x581398: 0x7bb00490  lq          $s0, 0x490($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581394) {
            ctx->pc = 0x5815F0u;
            goto label_5815f0;
        }
    }
    ctx->pc = 0x58139Cu;
label_58139c:
    // 0x58139c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x58139cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5813a0: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5813A0u;
    SET_GPR_U32(ctx, 31, 0x5813A8u);
    ctx->pc = 0x5813A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5813A0u;
    // 0x5813a4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5813A0u, 0x5813A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5813A8u;
label_5813a8:
    // 0x5813a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x5813a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5813ac: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x5813acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x5813b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5813b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5813b4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x5813b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5813b8: 0x0  nop
    ctx->pc = 0x5813b8u;
    // NOP
    // 0x5813bc: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5813bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5813c0: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5813C0u;
    SET_GPR_U32(ctx, 31, 0x5813C8u);
    ctx->pc = 0x5813C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5813C0u;
    // 0x5813c4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5813C0u, 0x5813C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5813C8u;
label_5813c8:
    // 0x5813c8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x5813c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5813cc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x5813ccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x5813d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5813d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5813d4: 0x0  nop
    ctx->pc = 0x5813d4u;
    // NOP
    // 0x5813d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5813d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5813dc: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x5813dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x5813e0: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x5813e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x5813e4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5813e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5813e8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5813e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5813ec: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x5813ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5813f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5813f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5813f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5813f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5813f8: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5813F8u;
    SET_GPR_U32(ctx, 31, 0x581400u);
    ctx->pc = 0x5813FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5813F8u;
    // 0x5813fc: 0xa682011c  sh          $v0, 0x11C($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 284), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5813F8u, 0x581400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581400u;
label_581400:
    // 0x581400: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x581400u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x581404: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x581404u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x581408: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x581408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58140c: 0xc1d2586  jal         func_749618
    ctx->pc = 0x58140Cu;
    SET_GPR_U32(ctx, 31, 0x581414u);
    ctx->pc = 0x581410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58140Cu;
    // 0x581410: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x58140Cu, 0x581414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581414u;
label_581414:
    // 0x581414: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x581414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x581418: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x581418u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x58141c: 0x202182a  slt         $v1, $s0, $v0
    ctx->pc = 0x58141cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x581420: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x581420u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x581424: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x581424u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x581428: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x581428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x58142c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x58142cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x581430: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x581430u;
    {
        const bool branch_taken_0x581430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x581434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581430u;
        // 0x581434: 0xa28300fc  sb          $v1, 0xFC($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 252), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581430) {
            ctx->pc = 0x581598u;
            goto label_581598;
        }
    }
    ctx->pc = 0x581438u;
    // 0x581438: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x581438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x58143c: 0xc1e9f10  jal         func_7A7C40
    ctx->pc = 0x58143Cu;
    SET_GPR_U32(ctx, 31, 0x581444u);
    ctx->pc = 0x581440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58143Cu;
    // 0x581440: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7C40u, 0x58143Cu, 0x581444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581444u;
label_581444:
    // 0x581444: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x581444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x581448: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x581448u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x58144c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58144cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x581450: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x581450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x581454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x581454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581458: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x581458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x58145c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x58145cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581460: 0xc1d2586  jal         func_749618
    ctx->pc = 0x581460u;
    SET_GPR_U32(ctx, 31, 0x581468u);
    ctx->pc = 0x581464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581460u;
    // 0x581464: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x581460u, 0x581468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581468u;
label_581468:
    // 0x581468: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x581468u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x58146c: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x58146cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x581470: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x581470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581474: 0xc1d2586  jal         func_749618
    ctx->pc = 0x581474u;
    SET_GPR_U32(ctx, 31, 0x58147Cu);
    ctx->pc = 0x581478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581474u;
    // 0x581478: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x581474u, 0x58147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58147Cu;
label_58147c:
    // 0x58147c: 0x4616b834  c.lt.s      $f23, $f22
    ctx->pc = 0x58147cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x581480: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x581480u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x581484: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x581484u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x581488: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x581488u;
    {
        const bool branch_taken_0x581488 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x581488) {
            ctx->pc = 0x58148Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x581488u;
            // 0x58148c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x581490u;
            goto label_581490;
        }
    }
    ctx->pc = 0x581490u;
label_581490:
    // 0x581490: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x581490u;
    SET_GPR_U32(ctx, 31, 0x581498u);
    ctx->pc = 0x581494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581490u;
    // 0x581494: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x581490u, 0x581498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581498u;
label_581498:
    // 0x581498: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x581498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58149c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x58149cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5814a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5814a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5814a4: 0xc1e9996  jal         func_7A6658
    ctx->pc = 0x5814A4u;
    SET_GPR_U32(ctx, 31, 0x5814ACu);
    ctx->pc = 0x5814A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5814A4u;
    // 0x5814a8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6658u, 0x5814A4u, 0x5814ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5814ACu;
label_5814ac:
    // 0x5814ac: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x5814acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5814b0: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x5814b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5814b4: 0x14600030  bnez        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x5814B4u;
    {
        const bool branch_taken_0x5814b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5814B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5814B4u;
        // 0x5814b8: 0xafa2002c  sw          $v0, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5814b4) {
            ctx->pc = 0x581578u;
            goto label_581578;
        }
    }
    ctx->pc = 0x5814BCu;
    // 0x5814bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5814bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5814c0: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5814C0u;
    SET_GPR_U32(ctx, 31, 0x5814C8u);
    ctx->pc = 0x5814C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5814C0u;
    // 0x5814c4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5814C0u, 0x5814C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5814C8u;
label_5814c8:
    // 0x5814c8: 0x3c013d88  lui         $at, 0x3D88
    ctx->pc = 0x5814c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15752 << 16));
    // 0x5814cc: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x5814ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x5814d0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5814d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5814d4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x5814d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5814d8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x5814d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x5814dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5814dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5814e0: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x5814e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5814e4: 0x0  nop
    ctx->pc = 0x5814e4u;
    // NOP
    // 0x5814e8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x5814e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x5814ec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5814ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5814f0: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5814F0u;
    SET_GPR_U32(ctx, 31, 0x5814F8u);
    ctx->pc = 0x5814F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5814F0u;
    // 0x5814f4: 0x4615a502  mul.s       $f20, $f20, $f21 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5814F0u, 0x5814F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5814F8u;
label_5814f8:
    // 0x5814f8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x5814f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5814fc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x5814fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x581500: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x581500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581504: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x581504u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x581508: 0x0  nop
    ctx->pc = 0x581508u;
    // NOP
    // 0x58150c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x58150cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x581510: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x581510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x581514: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x581514u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x581518: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x581518u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x58151c: 0x4616a502  mul.s       $f20, $f20, $f22
    ctx->pc = 0x58151cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x581520: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x581520u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x581524: 0xc1d2586  jal         func_749618
    ctx->pc = 0x581524u;
    SET_GPR_U32(ctx, 31, 0x58152Cu);
    ctx->pc = 0x581528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581524u;
    // 0x581528: 0xe7b40034  swc1        $f20, 0x34($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x581524u, 0x58152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58152Cu;
label_58152c:
    // 0x58152c: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x58152cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x581530: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x581530u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x581534: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x581534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581538: 0xc1d2586  jal         func_749618
    ctx->pc = 0x581538u;
    SET_GPR_U32(ctx, 31, 0x581540u);
    ctx->pc = 0x58153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581538u;
    // 0x58153c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x581538u, 0x581540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581540u;
label_581540:
    // 0x581540: 0x4616b834  c.lt.s      $f23, $f22
    ctx->pc = 0x581540u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x581544: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x581544u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x581548: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x581548u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x58154c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x58154Cu;
    {
        const bool branch_taken_0x58154c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58154c) {
            ctx->pc = 0x581550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58154Cu;
            // 0x581550: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x581554u;
            goto label_581554;
        }
    }
    ctx->pc = 0x581554u;
label_581554:
    // 0x581554: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x581554u;
    SET_GPR_U32(ctx, 31, 0x58155Cu);
    ctx->pc = 0x581558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581554u;
    // 0x581558: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x581554u, 0x58155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58155Cu;
label_58155c:
    // 0x58155c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58155cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581560: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x581560u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581564: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x581564u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581568: 0xc1e9996  jal         func_7A6658
    ctx->pc = 0x581568u;
    SET_GPR_U32(ctx, 31, 0x581570u);
    ctx->pc = 0x58156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581568u;
    // 0x58156c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6658u, 0x581568u, 0x581570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581570u;
label_581570:
    // 0x581570: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x581570u;
    {
        const bool branch_taken_0x581570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x581574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581570u;
        // 0x581574: 0xafa20058  sw          $v0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581570) {
            ctx->pc = 0x5815B0u;
            goto label_5815b0;
        }
    }
    ctx->pc = 0x581578u;
label_581578:
    // 0x581578: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x581578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58157c: 0xc1d2586  jal         func_749618
    ctx->pc = 0x58157Cu;
    SET_GPR_U32(ctx, 31, 0x581584u);
    ctx->pc = 0x581580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58157Cu;
    // 0x581580: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x58157Cu, 0x581584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581584u;
label_581584:
    // 0x581584: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x581584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581588: 0xc1d2586  jal         func_749618
    ctx->pc = 0x581588u;
    SET_GPR_U32(ctx, 31, 0x581590u);
    ctx->pc = 0x58158Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581588u;
    // 0x58158c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x581588u, 0x581590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581590u;
label_581590:
    // 0x581590: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x581590u;
    {
        const bool branch_taken_0x581590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x581594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581590u;
        // 0x581594: 0x9682011c  lhu         $v0, 0x11C($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581590) {
            ctx->pc = 0x5815B4u;
            goto label_5815b4;
        }
    }
    ctx->pc = 0x581598u;
label_581598:
    // 0x581598: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x581598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58159c: 0xc1d2586  jal         func_749618
    ctx->pc = 0x58159Cu;
    SET_GPR_U32(ctx, 31, 0x5815A4u);
    ctx->pc = 0x5815A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58159Cu;
    // 0x5815a0: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x58159Cu, 0x5815A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5815A4u;
label_5815a4:
    // 0x5815a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5815a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5815a8: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5815A8u;
    SET_GPR_U32(ctx, 31, 0x5815B0u);
    ctx->pc = 0x5815ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5815A8u;
    // 0x5815ac: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5815A8u, 0x5815B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5815B0u;
label_5815b0:
    // 0x5815b0: 0x9682011c  lhu         $v0, 0x11C($s4)
    ctx->pc = 0x5815b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 284)));
label_5815b4:
    // 0x5815b4: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x5815b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x5815b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5815B8u;
    {
        const bool branch_taken_0x5815b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5815BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5815B8u;
        // 0x5815bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5815b8) {
            ctx->pc = 0x5815CCu;
            goto label_5815cc;
        }
    }
    ctx->pc = 0x5815C0u;
    // 0x5815c0: 0x928200fc  lbu         $v0, 0xFC($s4)
    ctx->pc = 0x5815c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 252)));
    // 0x5815c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5815C4u;
    {
        const bool branch_taken_0x5815c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5815c4) {
            ctx->pc = 0x5815E4u;
            goto label_5815e4;
        }
    }
    ctx->pc = 0x5815CCu;
label_5815cc:
    // 0x5815cc: 0xc160746  jal         func_581D18
    ctx->pc = 0x5815CCu;
    SET_GPR_U32(ctx, 31, 0x5815D4u);
    ctx->pc = 0x5815D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5815CCu;
    // 0x5815d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581D18u, 0x5815CCu, 0x5815D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5815D4u;
label_5815d4:
    // 0x5815d4: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x5815d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5815d8: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5815d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x5815dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5815DCu;
    {
        const bool branch_taken_0x5815dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5815E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5815DCu;
        // 0x5815e0: 0xae820014  sw          $v0, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5815dc) {
            ctx->pc = 0x5815ECu;
            goto label_5815ec;
        }
    }
    ctx->pc = 0x5815E4u;
label_5815e4:
    // 0x5815e4: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x5815E4u;
    SET_GPR_U32(ctx, 31, 0x5815ECu);
    ctx->pc = 0x5815E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5815E4u;
    // 0x5815e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x5815E4u, 0x5815ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5815ECu;
label_5815ec:
    // 0x5815ec: 0x7bb00490  lq          $s0, 0x490($sp)
    ctx->pc = 0x5815ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
label_5815f0:
    // 0x5815f0: 0x7bb10480  lq          $s1, 0x480($sp)
    ctx->pc = 0x5815f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x5815f4: 0x7bb20470  lq          $s2, 0x470($sp)
    ctx->pc = 0x5815f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x5815f8: 0x7bb30460  lq          $s3, 0x460($sp)
    ctx->pc = 0x5815f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x5815fc: 0x7bb40450  lq          $s4, 0x450($sp)
    ctx->pc = 0x5815fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x581600: 0x7bb50440  lq          $s5, 0x440($sp)
    ctx->pc = 0x581600u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x581604: 0xdfbf0430  ld          $ra, 0x430($sp)
    ctx->pc = 0x581604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x581608: 0xc7b704b8  lwc1        $f23, 0x4B8($sp)
    ctx->pc = 0x581608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x58160c: 0xc7b604b0  lwc1        $f22, 0x4B0($sp)
    ctx->pc = 0x58160cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x581610: 0xc7b504a8  lwc1        $f21, 0x4A8($sp)
    ctx->pc = 0x581610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x581614: 0xc7b404a0  lwc1        $f20, 0x4A0($sp)
    ctx->pc = 0x581614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x581618: 0x3e00008  jr          $ra
    ctx->pc = 0x581618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581618u;
        // 0x58161c: 0x27bd04c0  addiu       $sp, $sp, 0x4C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581620u;
}
