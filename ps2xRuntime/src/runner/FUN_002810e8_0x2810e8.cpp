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

// Function: FUN_002810e8
// Address: 0x2810e8 - 0x2812e8
void FUN_002810e8_0x2810e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002810e8_0x2810e8");
#endif

    switch (ctx->pc) {
        case 0x281140u: goto label_281140;
        case 0x281174u: goto label_281174;
        case 0x28118cu: goto label_28118c;
        case 0x2811a4u: goto label_2811a4;
        case 0x2811ccu: goto label_2811cc;
        case 0x2811f8u: goto label_2811f8;
        case 0x281214u: goto label_281214;
        case 0x281234u: goto label_281234;
        case 0x281248u: goto label_281248;
        case 0x281264u: goto label_281264;
        case 0x281288u: goto label_281288;
        case 0x281298u: goto label_281298;
        case 0x2812a8u: goto label_2812a8;
        case 0x2812b8u: goto label_2812b8;
        default: break;
    }

    ctx->pc = 0x2810e8u;

    // 0x2810e8: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x2810e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x2810ec: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x2810ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x2810f0: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x2810f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x2810f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2810f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2810f8: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x2810f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x2810fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2810fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281100: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x281100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x281104: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x281104u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281108: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x281108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x28110c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28110cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281110: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x281110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x281114: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x281114u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281118: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x281118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x28111c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x28111cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281120: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x281120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x281124: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x281124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x281128: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x281128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x28112c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x28112cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281130: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x281130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x281134: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x281134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281138: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x281138u;
    SET_GPR_U32(ctx, 31, 0x281140u);
    ctx->pc = 0x28113Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281138u;
    // 0x28113c: 0xafaa00d8  sw          $t2, 0xD8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x281138u, 0x281140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281140u;
label_281140:
    // 0x281140: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x281140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x281144: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x281144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x281148: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x281148u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x28114c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28114cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x281150: 0xafa600d0  sw          $a2, 0xD0($sp)
    ctx->pc = 0x281150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 6));
    // 0x281154: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x281154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x281158: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x281158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x28115c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28115cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281160: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x281160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
    // 0x281164: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x281164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x281168: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x281168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28116c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x28116Cu;
    SET_GPR_U32(ctx, 31, 0x281174u);
    ctx->pc = 0x281170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28116Cu;
    // 0x281170: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x28116Cu, 0x281174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281174u;
label_281174:
    // 0x281174: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x281174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x281178: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x281178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x28117c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x28117cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281180: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x281180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281184: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x281184u;
    SET_GPR_U32(ctx, 31, 0x28118Cu);
    ctx->pc = 0x281188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281184u;
    // 0x281188: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x281184u, 0x28118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28118Cu;
label_28118c:
    // 0x28118c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x28118cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x281190: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x281190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x281194: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x281194u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281198: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x281198u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28119c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x28119Cu;
    SET_GPR_U32(ctx, 31, 0x2811A4u);
    ctx->pc = 0x2811A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28119Cu;
    // 0x2811a0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x28119Cu, 0x2811A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2811A4u;
label_2811a4:
    // 0x2811a4: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2811a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2811a8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2811a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2811ac: 0x24c656d8  addiu       $a2, $a2, 0x56D8
    ctx->pc = 0x2811acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22232));
    // 0x2811b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2811b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2811b4: 0x24a532a8  addiu       $a1, $a1, 0x32A8
    ctx->pc = 0x2811b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12968));
    // 0x2811b8: 0xa4d10004  sh          $s1, 0x4($a2)
    ctx->pc = 0x2811b8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x8856DCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8856DCu, _value); } while (0);
    // 0x2811bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2811bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2811c0: 0x27a800d0  addiu       $t0, $sp, 0xD0
    ctx->pc = 0x2811c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2811c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2811C4u;
    SET_GPR_U32(ctx, 31, 0x2811CCu);
    ctx->pc = 0x2811C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2811C4u;
    // 0x2811c8: 0x27a900d4  addiu       $t1, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2811C4u, 0x2811CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2811CCu;
label_2811cc:
    // 0x2811cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2811ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2811d0: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2811D0u;
    {
        const bool branch_taken_0x2811d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2811D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2811D0u;
        // 0x2811d4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2811d0) {
            ctx->pc = 0x28128Cu;
            goto label_28128c;
        }
    }
    ctx->pc = 0x2811D8u;
    // 0x2811d8: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x2811d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2811dc: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x2811dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x2811e0: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2811E0u;
    {
        const bool branch_taken_0x2811e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2811E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2811E0u;
        // 0x2811e4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2811e0) {
            ctx->pc = 0x281200u;
            goto label_281200;
        }
    }
    ctx->pc = 0x2811E8u;
    // 0x2811e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2811e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2811ec: 0x24a53240  addiu       $a1, $a1, 0x3240
    ctx->pc = 0x2811ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12864));
    // 0x2811f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2811F0u;
    SET_GPR_U32(ctx, 31, 0x2811F8u);
    ctx->pc = 0x2811F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2811F0u;
    // 0x2811f4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2811F0u, 0x2811F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2811F8u;
label_2811f8:
    // 0x2811f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2811F8u;
    {
        const bool branch_taken_0x2811f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2811FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2811F8u;
        // 0x2811fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2811f8) {
            ctx->pc = 0x281214u;
            goto label_281214;
        }
    }
    ctx->pc = 0x281200u;
label_281200:
    // 0x281200: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x281200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x281204: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x281204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281208: 0x24a5cba8  addiu       $a1, $a1, -0x3458
    ctx->pc = 0x281208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953896));
    // 0x28120c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x28120Cu;
    SET_GPR_U32(ctx, 31, 0x281214u);
    ctx->pc = 0x281210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28120Cu;
    // 0x281210: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x28120Cu, 0x281214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281214u;
label_281214:
    // 0x281214: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x281214u;
    {
        const bool branch_taken_0x281214 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x281218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281214u;
        // 0x281218: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281214) {
            ctx->pc = 0x28128Cu;
            goto label_28128c;
        }
    }
    ctx->pc = 0x28121Cu;
    // 0x28121c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28121cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x281220: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x281220u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x281224: 0x24a532e8  addiu       $a1, $a1, 0x32E8
    ctx->pc = 0x281224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13032));
    // 0x281228: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x281228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x28122c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28122Cu;
    SET_GPR_U32(ctx, 31, 0x281234u);
    ctx->pc = 0x281230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28122Cu;
    // 0x281230: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28122Cu, 0x281234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281234u;
label_281234:
    // 0x281234: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x281234u;
    {
        const bool branch_taken_0x281234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x281238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281234u;
        // 0x281238: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281234) {
            ctx->pc = 0x28126Cu;
            goto label_28126c;
        }
    }
    ctx->pc = 0x28123Cu;
    // 0x28123c: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x28123cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281240: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x281240u;
    SET_GPR_U32(ctx, 31, 0x281248u);
    ctx->pc = 0x281244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281240u;
    // 0x281244: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x281240u, 0x281248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281248u;
label_281248:
    // 0x281248: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x281248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28124c: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x28124cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x281250: 0x24a53328  addiu       $a1, $a1, 0x3328
    ctx->pc = 0x281250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13096));
    // 0x281254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281258: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x281258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28125c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28125Cu;
    SET_GPR_U32(ctx, 31, 0x281264u);
    ctx->pc = 0x281260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28125Cu;
    // 0x281260: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28125Cu, 0x281264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281264u;
label_281264:
    // 0x281264: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x281264u;
    {
        const bool branch_taken_0x281264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x281268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281264u;
        // 0x281268: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281264) {
            ctx->pc = 0x281278u;
            goto label_281278;
        }
    }
    ctx->pc = 0x28126Cu;
label_28126c:
    // 0x28126c: 0x9043cbb0  lbu         $v1, -0x3450($v0)
    ctx->pc = 0x28126cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953904)));
    // 0x281270: 0xa3a30060  sb          $v1, 0x60($sp)
    ctx->pc = 0x281270u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 3));
    // 0x281274: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x281274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_281278:
    // 0x281278: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x281278u;
    {
        const bool branch_taken_0x281278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x281278) {
            ctx->pc = 0x28127Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x281278u;
            // 0x28127c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28128Cu;
            goto label_28128c;
        }
    }
    ctx->pc = 0x281280u;
    // 0x281280: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x281280u;
    SET_GPR_U32(ctx, 31, 0x281288u);
    ctx->pc = 0x281284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281280u;
    // 0x281284: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x281280u, 0x281288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281288u;
label_281288:
    // 0x281288: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x281288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_28128c:
    // 0x28128c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x28128cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281290: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x281290u;
    SET_GPR_U32(ctx, 31, 0x281298u);
    ctx->pc = 0x281294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281290u;
    // 0x281294: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x281290u, 0x281298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281298u;
label_281298:
    // 0x281298: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x281298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28129c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x28129cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2812a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2812A0u;
    SET_GPR_U32(ctx, 31, 0x2812A8u);
    ctx->pc = 0x2812A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2812A0u;
    // 0x2812a4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2812A0u, 0x2812A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2812A8u;
label_2812a8:
    // 0x2812a8: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x2812a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2812ac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2812acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2812b0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2812B0u;
    SET_GPR_U32(ctx, 31, 0x2812B8u);
    ctx->pc = 0x2812B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2812B0u;
    // 0x2812b4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2812B0u, 0x2812B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2812B8u;
label_2812b8:
    // 0x2812b8: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x2812b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2812bc: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x2812bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2812c0: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x2812c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2812c4: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x2812c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2812c8: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x2812c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2812cc: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x2812ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2812d0: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x2812d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2812d4: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x2812d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2812d8: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x2812d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2812dc: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x2812dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2812e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2812E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2812E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2812E0u;
        // 0x2812e4: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2812E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2812E8u;
}
