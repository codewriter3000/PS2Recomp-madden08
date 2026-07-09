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

// Function: sub_004AAE30
// Address: 0x4aae30 - 0x4ab108
void sub_004AAE30_0x4aae30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AAE30_0x4aae30");
#endif

    switch (ctx->pc) {
        case 0x4aae60u: goto label_4aae60;
        case 0x4aae84u: goto label_4aae84;
        case 0x4aae94u: goto label_4aae94;
        case 0x4aaeacu: goto label_4aaeac;
        case 0x4aaef4u: goto label_4aaef4;
        case 0x4aaf14u: goto label_4aaf14;
        case 0x4aaf24u: goto label_4aaf24;
        case 0x4aaf44u: goto label_4aaf44;
        case 0x4aaf94u: goto label_4aaf94;
        case 0x4aafacu: goto label_4aafac;
        case 0x4aafc0u: goto label_4aafc0;
        case 0x4aafe4u: goto label_4aafe4;
        case 0x4ab01cu: goto label_4ab01c;
        case 0x4ab054u: goto label_4ab054;
        case 0x4ab078u: goto label_4ab078;
        default: break;
    }

    ctx->pc = 0x4aae30u;

    // 0x4aae30: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4aae30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4aae34: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4aae34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4aae38: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4aae38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4aae3c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4aae3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4aae40: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4aae40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4aae44: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4aae44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4aae48: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4aae48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4aae4c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4aae4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4aae50: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4aae50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4aae54: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4aae54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4aae58: 0xc147480  jal         func_51D200
    ctx->pc = 0x4AAE58u;
    SET_GPR_U32(ctx, 31, 0x4AAE60u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4AAE58u, 0x4AAE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAE60u;
label_4aae60:
    // 0x4aae60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4aae60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aae64: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4aae64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4aae68: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4aae68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4aae6c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4aae6cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aae70: 0x245085c8  addiu       $s0, $v0, -0x7A38
    ctx->pc = 0x4aae70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936008));
    // 0x4aae74: 0x12200086  beqz        $s1, . + 4 + (0x86 << 2)
    ctx->pc = 0x4AAE74u;
    {
        const bool branch_taken_0x4aae74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAE74u;
        // 0x4aae78: 0xac4385c8  sw          $v1, -0x7A38($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294936008), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aae74) {
            ctx->pc = 0x4AB090u;
            goto label_4ab090;
        }
    }
    ctx->pc = 0x4AAE7Cu;
    // 0x4aae7c: 0xc129982  jal         func_4A6608
    ctx->pc = 0x4AAE7Cu;
    SET_GPR_U32(ctx, 31, 0x4AAE84u);
    ctx->pc = 0x4A6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6608u, 0x4AAE7Cu, 0x4AAE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAE84u;
label_4aae84:
    // 0x4aae84: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4AAE84u;
    {
        const bool branch_taken_0x4aae84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAE84u;
        // 0x4aae88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aae84) {
            ctx->pc = 0x4AAEE8u;
            goto label_4aaee8;
        }
    }
    ctx->pc = 0x4AAE8Cu;
    // 0x4aae8c: 0xc12998e  jal         func_4A6638
    ctx->pc = 0x4AAE8Cu;
    SET_GPR_U32(ctx, 31, 0x4AAE94u);
    ctx->pc = 0x4A6638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6638u, 0x4AAE8Cu, 0x4AAE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAE94u;
label_4aae94:
    // 0x4aae94: 0x3c034241  lui         $v1, 0x4241
    ctx->pc = 0x4aae94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16961 << 16));
    // 0x4aae98: 0x34634c43  ori         $v1, $v1, 0x4C43
    ctx->pc = 0x4aae98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19523);
    // 0x4aae9c: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4AAE9Cu;
    {
        const bool branch_taken_0x4aae9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4AAEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAE9Cu;
        // 0x4aaea0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aae9c) {
            ctx->pc = 0x4AAEE8u;
            goto label_4aaee8;
        }
    }
    ctx->pc = 0x4AAEA4u;
    // 0x4aaea4: 0xc129986  jal         func_4A6618
    ctx->pc = 0x4AAEA4u;
    SET_GPR_U32(ctx, 31, 0x4AAEACu);
    ctx->pc = 0x4A6618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6618u, 0x4AAEA4u, 0x4AAEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAEACu;
label_4aaeac:
    // 0x4aaeac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4aaeacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaeb0: 0x2c6200a1  sltiu       $v0, $v1, 0xA1
    ctx->pc = 0x4aaeb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)161) ? 1 : 0);
    // 0x4aaeb4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AAEB4u;
    {
        const bool branch_taken_0x4aaeb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAEB4u;
        // 0x4aaeb8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaeb4) {
            ctx->pc = 0x4AAEC8u;
            goto label_4aaec8;
        }
    }
    ctx->pc = 0x4AAEBCu;
    // 0x4aaebc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x4aaebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x4aaec0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4AAEC0u;
    {
        const bool branch_taken_0x4aaec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAEC0u;
        // 0x4aaec4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaec0) {
            ctx->pc = 0x4AAED8u;
            goto label_4aaed8;
        }
    }
    ctx->pc = 0x4AAEC8u;
label_4aaec8:
    // 0x4aaec8: 0x2462ff5f  addiu       $v0, $v1, -0xA1
    ctx->pc = 0x4aaec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967135));
    // 0x4aaecc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4aaeccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4aaed0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x4aaed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x4aaed4: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4aaed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_4aaed8:
    // 0x4aaed8: 0x26e285c8  addiu       $v0, $s7, -0x7A38
    ctx->pc = 0x4aaed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936008));
    // 0x4aaedc: 0xaee085c8  sw          $zero, -0x7A38($s7)
    ctx->pc = 0x4aaedcu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294936008), GPR_U32(ctx, 0));
    // 0x4aaee0: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x4AAEE0u;
    {
        const bool branch_taken_0x4aaee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAEE0u;
        // 0x4aaee4: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaee0) {
            ctx->pc = 0x4AB090u;
            goto label_4ab090;
        }
    }
    ctx->pc = 0x4AAEE8u;
label_4aaee8:
    // 0x4aaee8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4aaee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaeec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4AAEECu;
    SET_GPR_U32(ctx, 31, 0x4AAEF4u);
    ctx->pc = 0x4AAEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAEECu;
    // 0x4aaef0: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4AAEECu, 0x4AAEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAEF4u;
label_4aaef4:
    // 0x4aaef4: 0x26e385c8  addiu       $v1, $s7, -0x7A38
    ctx->pc = 0x4aaef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936008));
    // 0x4aaef8: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x4aaef8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x4aaefc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AAEFCu;
    {
        const bool branch_taken_0x4aaefc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AAF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAEFCu;
        // 0x4aaf00: 0x2464001e  addiu       $a0, $v1, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaefc) {
            ctx->pc = 0x4AAF1Cu;
            goto label_4aaf1c;
        }
    }
    ctx->pc = 0x4AAF04u;
    // 0x4aaf04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4aaf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4aaf08: 0xa062001c  sb          $v0, 0x1C($v1)
    ctx->pc = 0x4aaf08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x4aaf0c: 0xc12a0d0  jal         func_4A8340
    ctx->pc = 0x4AAF0Cu;
    SET_GPR_U32(ctx, 31, 0x4AAF14u);
    ctx->pc = 0x4AAF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAF0Cu;
    // 0x4aaf10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8340u, 0x4AAF0Cu, 0x4AAF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAF14u;
label_4aaf14:
    // 0x4aaf14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4AAF14u;
    {
        const bool branch_taken_0x4aaf14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAF14u;
        // 0x4aaf18: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaf14) {
            ctx->pc = 0x4AAF28u;
            goto label_4aaf28;
        }
    }
    ctx->pc = 0x4AAF1Cu;
label_4aaf1c:
    // 0x4aaf1c: 0xc12a0d0  jal         func_4A8340
    ctx->pc = 0x4AAF1Cu;
    SET_GPR_U32(ctx, 31, 0x4AAF24u);
    ctx->pc = 0x4AAF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAF1Cu;
    // 0x4aaf20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8340u, 0x4AAF1Cu, 0x4AAF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAF24u;
label_4aaf24:
    // 0x4aaf24: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4aaf24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
label_4aaf28:
    // 0x4aaf28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4aaf28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaf2c: 0x245085e6  addiu       $s0, $v0, -0x7A1A
    ctx->pc = 0x4aaf2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936038));
    // 0x4aaf30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4aaf30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaf34: 0x2611ffe2  addiu       $s1, $s0, -0x1E
    ctx->pc = 0x4aaf34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967266));
    // 0x4aaf38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4aaf38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaf3c: 0xc12a05a  jal         func_4A8168
    ctx->pc = 0x4AAF3Cu;
    SET_GPR_U32(ctx, 31, 0x4AAF44u);
    ctx->pc = 0x4AAF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAF3Cu;
    // 0x4aaf40: 0x8e270010  lw          $a3, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8168u, 0x4AAF3Cu, 0x4AAF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAF44u;
label_4aaf44:
    // 0x4aaf44: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4aaf44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaf48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4aaf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4aaf4c: 0x16820006  bne         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AAF4Cu;
    {
        const bool branch_taken_0x4aaf4c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAF4Cu;
        // 0x4aaf50: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaf4c) {
            ctx->pc = 0x4AAF68u;
            goto label_4aaf68;
        }
    }
    ctx->pc = 0x4AAF54u;
    // 0x4aaf54: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x4aaf54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4aaf58: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AAF58u;
    {
        const bool branch_taken_0x4aaf58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4aaf58) {
            ctx->pc = 0x4AAF68u;
            goto label_4aaf68;
        }
    }
    ctx->pc = 0x4AAF60u;
    // 0x4aaf60: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x4AAF60u;
    {
        const bool branch_taken_0x4aaf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAF60u;
        // 0x4aaf64: 0xae00ffe2  sw          $zero, -0x1E($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294967266), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaf60) {
            ctx->pc = 0x4AB090u;
            goto label_4ab090;
        }
    }
    ctx->pc = 0x4AAF68u;
label_4aaf68:
    // 0x4aaf68: 0x12800049  beqz        $s4, . + 4 + (0x49 << 2)
    ctx->pc = 0x4AAF68u;
    {
        const bool branch_taken_0x4aaf68 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAF68u;
        // 0x4aaf6c: 0x26f085c8  addiu       $s0, $s7, -0x7A38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaf68) {
            ctx->pc = 0x4AB090u;
            goto label_4ab090;
        }
    }
    ctx->pc = 0x4AAF70u;
    // 0x4aaf70: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4aaf70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaf74: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x4aaf74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4aaf78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4aaf78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaf7c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4aaf7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaf80: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x4aaf80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4aaf84: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AAF84u;
    {
        const bool branch_taken_0x4aaf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4AAF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAF84u;
        // 0x4aaf88: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaf84) {
            ctx->pc = 0x4AAF98u;
            goto label_4aaf98;
        }
    }
    ctx->pc = 0x4AAF8Cu;
    // 0x4aaf8c: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4AAF8Cu;
    SET_GPR_U32(ctx, 31, 0x4AAF94u);
    ctx->pc = 0x4AAF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAF8Cu;
    // 0x4aaf90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4AAF8Cu, 0x4AAF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAF94u;
label_4aaf94:
    // 0x4aaf94: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4aaf94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4aaf98:
    // 0x4aaf98: 0x92020019  lbu         $v0, 0x19($s0)
    ctx->pc = 0x4aaf98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x4aaf9c: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AAF9Cu;
    {
        const bool branch_taken_0x4aaf9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x4aaf9c) {
            ctx->pc = 0x4AAFB0u;
            goto label_4aafb0;
        }
    }
    ctx->pc = 0x4AAFA4u;
    // 0x4aafa4: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4AAFA4u;
    SET_GPR_U32(ctx, 31, 0x4AAFACu);
    ctx->pc = 0x4AAFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAFA4u;
    // 0x4aafa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4AAFA4u, 0x4AAFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAFACu;
label_4aafac:
    // 0x4aafac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4aafacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4aafb0:
    // 0x4aafb0: 0x12800023  beqz        $s4, . + 4 + (0x23 << 2)
    ctx->pc = 0x4AAFB0u;
    {
        const bool branch_taken_0x4aafb0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAFB0u;
        // 0x4aafb4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aafb0) {
            ctx->pc = 0x4AB040u;
            goto label_4ab040;
        }
    }
    ctx->pc = 0x4AAFB8u;
    // 0x4aafb8: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x4aafb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aafbc: 0x0  nop
    ctx->pc = 0x4aafbcu;
    // NOP
label_4aafc0:
    // 0x4aafc0: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x4AAFC0u;
    {
        const bool branch_taken_0x4aafc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aafc0) {
            ctx->pc = 0x4AAFF8u;
            goto label_4aaff8;
        }
    }
    ctx->pc = 0x4AAFC8u;
    // 0x4aafc8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4aafc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4aafcc: 0x86630000  lh          $v1, 0x0($s3)
    ctx->pc = 0x4aafccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4aafd0: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x4aafd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4aafd4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4AAFD4u;
    {
        const bool branch_taken_0x4aafd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4aafd4) {
            ctx->pc = 0x4AAFF8u;
            goto label_4aaff8;
        }
    }
    ctx->pc = 0x4AAFDCu;
    // 0x4aafdc: 0xc129a4e  jal         func_4A6938
    ctx->pc = 0x4AAFDCu;
    SET_GPR_U32(ctx, 31, 0x4AAFE4u);
    ctx->pc = 0x4AAFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AAFDCu;
    // 0x4aafe0: 0x84840002  lh          $a0, 0x2($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6938u, 0x4AAFDCu, 0x4AAFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAFE4u;
label_4aafe4:
    // 0x4aafe4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4aafe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4aafe8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AAFE8u;
    {
        const bool branch_taken_0x4aafe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4aafe8) {
            ctx->pc = 0x4AAFF8u;
            goto label_4aaff8;
        }
    }
    ctx->pc = 0x4AAFF0u;
    // 0x4aaff0: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x4aaff0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaff4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4aaff4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4aaff8:
    // 0x4aaff8: 0x5240000e  beql        $s2, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4AAFF8u;
    {
        const bool branch_taken_0x4aaff8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aaff8) {
            ctx->pc = 0x4AAFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AAFF8u;
            // 0x4aaffc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB034u;
            goto label_4ab034;
        }
    }
    ctx->pc = 0x4AB000u;
    // 0x4ab000: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4ab000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4ab004: 0x86430000  lh          $v1, 0x0($s2)
    ctx->pc = 0x4ab004u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4ab008: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x4ab008u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4ab00c: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AB00Cu;
    {
        const bool branch_taken_0x4ab00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ab00c) {
            ctx->pc = 0x4AB010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB00Cu;
            // 0x4ab010: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB034u;
            goto label_4ab034;
        }
    }
    ctx->pc = 0x4AB014u;
    // 0x4ab014: 0xc129a4e  jal         func_4A6938
    ctx->pc = 0x4AB014u;
    SET_GPR_U32(ctx, 31, 0x4AB01Cu);
    ctx->pc = 0x4AB018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB014u;
    // 0x4ab018: 0x84840002  lh          $a0, 0x2($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6938u, 0x4AB014u, 0x4AB01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB01Cu;
label_4ab01c:
    // 0x4ab01c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4ab01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4ab020: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AB020u;
    {
        const bool branch_taken_0x4ab020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ab020) {
            ctx->pc = 0x4AB024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB020u;
            // 0x4ab024: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB034u;
            goto label_4ab034;
        }
    }
    ctx->pc = 0x4AB028u;
    // 0x4ab028: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x4ab028u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab02c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4ab02cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ab030: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4ab030u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4ab034:
    // 0x4ab034: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x4ab034u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x4ab038: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4AB038u;
    {
        const bool branch_taken_0x4ab038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB038u;
        // 0x4ab03c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab038) {
            ctx->pc = 0x4AAFC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4aafc0;
        }
    }
    ctx->pc = 0x4AB040u;
label_4ab040:
    // 0x4ab040: 0x56c00006  bnel        $s6, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AB040u;
    {
        const bool branch_taken_0x4ab040 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ab040) {
            ctx->pc = 0x4AB044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB040u;
            // 0x4ab044: 0xaee085c8  sw          $zero, -0x7A38($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 4294936008), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB05Cu;
            goto label_4ab05c;
        }
    }
    ctx->pc = 0x4AB048u;
    // 0x4ab048: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4ab048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab04c: 0xc12a14c  jal         func_4A8530
    ctx->pc = 0x4AB04Cu;
    SET_GPR_U32(ctx, 31, 0x4AB054u);
    ctx->pc = 0x4AB050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB04Cu;
    // 0x4ab050: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8530u, 0x4AB04Cu, 0x4AB054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB054u;
label_4ab054:
    // 0x4ab054: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4ab054u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab058: 0xaee085c8  sw          $zero, -0x7A38($s7)
    ctx->pc = 0x4ab058u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294936008), GPR_U32(ctx, 0));
label_4ab05c:
    // 0x4ab05c: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x4ab05cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x4ab060: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x4ab060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x4ab064: 0x26f085c8  addiu       $s0, $s7, -0x7A38
    ctx->pc = 0x4ab064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936008));
    // 0x4ab068: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4ab068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ab06c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x4ab06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x4ab070: 0xc129a4e  jal         func_4A6938
    ctx->pc = 0x4AB070u;
    SET_GPR_U32(ctx, 31, 0x4AB078u);
    ctx->pc = 0x4AB074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB070u;
    // 0x4ab074: 0x84440002  lh          $a0, 0x2($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6938u, 0x4AB070u, 0x4AB078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB078u;
label_4ab078:
    // 0x4ab078: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4ab078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4ab07c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4ab07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ab080: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x4ab080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4ab084: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x4ab084u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ab088: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x4ab088u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x4ab08c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x4ab08cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_4ab090:
    // 0x4ab090: 0x8ee385c8  lw          $v1, -0x7A38($s7)
    ctx->pc = 0x4ab090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294936008)));
    // 0x4ab094: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4ab094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4ab098: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4AB098u;
    {
        const bool branch_taken_0x4ab098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AB09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB098u;
        // 0x4ab09c: 0x26e785c8  addiu       $a3, $s7, -0x7A38 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab098) {
            ctx->pc = 0x4AB0D8u;
            goto label_4ab0d8;
        }
    }
    ctx->pc = 0x4AB0A0u;
    // 0x4ab0a0: 0x90e3001b  lbu         $v1, 0x1B($a3)
    ctx->pc = 0x4ab0a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 27)));
    // 0x4ab0a4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4ab0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4ab0a8: 0x2442a088  addiu       $v0, $v0, -0x5F78
    ctx->pc = 0x4ab0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942856));
    // 0x4ab0ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4ab0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ab0b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4ab0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4ab0b4: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x4ab0b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4ab0b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ab0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ab0bc: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4ab0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ab0c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4ab0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ab0c4: 0xaee585c8  sw          $a1, -0x7A38($s7)
    ctx->pc = 0x4ab0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4294936008), GPR_U32(ctx, 5));
    // 0x4ab0c8: 0xa0e40004  sb          $a0, 0x4($a3)
    ctx->pc = 0x4ab0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x4ab0cc: 0xace6000c  sw          $a2, 0xC($a3)
    ctx->pc = 0x4ab0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 6));
    // 0x4ab0d0: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x4ab0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
    // 0x4ab0d4: 0xace00010  sw          $zero, 0x10($a3)
    ctx->pc = 0x4ab0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 0));
label_4ab0d8:
    // 0x4ab0d8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4ab0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4ab0dc: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4ab0dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4ab0e0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4ab0e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4ab0e4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4ab0e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4ab0e8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4ab0e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ab0ec: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4ab0ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ab0f0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4ab0f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ab0f4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4ab0f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ab0f8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4ab0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ab0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB0FCu;
        // 0x4ab100: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB104u;
    // 0x4ab104: 0x0  nop
    ctx->pc = 0x4ab104u;
    // NOP
}
