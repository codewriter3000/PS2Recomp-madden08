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

// Function: sub_0054EDF8
// Address: 0x54edf8 - 0x54ef18
void sub_0054EDF8_0x54edf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054EDF8_0x54edf8");
#endif

    switch (ctx->pc) {
        case 0x54ee44u: goto label_54ee44;
        case 0x54ee80u: goto label_54ee80;
        case 0x54ee84u: goto label_54ee84;
        case 0x54ee98u: goto label_54ee98;
        case 0x54eeacu: goto label_54eeac;
        case 0x54eec0u: goto label_54eec0;
        case 0x54eed4u: goto label_54eed4;
        default: break;
    }

    ctx->pc = 0x54edf8u;

    // 0x54edf8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x54edf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x54edfc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x54edfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x54ee00: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x54ee00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x54ee04: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x54ee04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x54ee08: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x54ee08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x54ee0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x54ee0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ee10: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x54ee10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x54ee14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x54ee14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ee18: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x54ee18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x54ee1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54ee1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ee20: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x54ee20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x54ee24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54ee24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ee28: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x54ee28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x54ee2c: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x54ee2cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x54ee30: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x54ee30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x54ee34: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54ee34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54ee38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54ee38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54ee3c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54EE3Cu;
    SET_GPR_U32(ctx, 31, 0x54EE44u);
    ctx->pc = 0x54EE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EE3Cu;
    // 0x54ee40: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54EE3Cu, 0x54EE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EE44u;
label_54ee44:
    // 0x54ee44: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54ee44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ee48: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x54ee48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x54ee4c: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x54ee4cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
    // 0x54ee50: 0x26d62770  addiu       $s6, $s6, 0x2770
    ctx->pc = 0x54ee50u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 10096));
    // 0x54ee54: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x54ee54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x54ee58: 0x24a52770  addiu       $a1, $a1, 0x2770
    ctx->pc = 0x54ee58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10096));
    // 0x54ee5c: 0x8a620003  lwl         $v0, 0x3($s3)
    ctx->pc = 0x54ee5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x54ee60: 0x9a620000  lwr         $v0, 0x0($s3)
    ctx->pc = 0x54ee60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x54ee64: 0x82630004  lb          $v1, 0x4($s3)
    ctx->pc = 0x54ee64u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x54ee68: 0xa8a20003  swl         $v0, 0x3($a1)
    ctx->pc = 0x54ee68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x54ee6c: 0xb8a20000  swr         $v0, 0x0($a1)
    ctx->pc = 0x54ee6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x54ee70: 0xa0a30004  sb          $v1, 0x4($a1)
    ctx->pc = 0x54ee70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912774u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912774u, _value); } while (0);
    // 0x54ee74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x54EE74u;
    {
        const bool branch_taken_0x54ee74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EE74u;
        // 0x54ee78: 0x3417ffff  ori         $s7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ee74) {
            ctx->pc = 0x54EE90u;
            goto label_54ee90;
        }
    }
    ctx->pc = 0x54EE7Cu;
    // 0x54ee7c: 0x0  nop
    ctx->pc = 0x54ee7cu;
    // NOP
label_54ee80:
    // 0x54ee80: 0x2361021  addu        $v0, $s1, $s6
    ctx->pc = 0x54ee80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
label_54ee84:
    // 0x54ee84: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x54ee84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x54ee88: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x54ee88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x54ee8c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x54ee8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_54ee90:
    // 0x54ee90: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x54EE90u;
    SET_GPR_U32(ctx, 31, 0x54EE98u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x54EE90u, 0x54EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EE98u;
label_54ee98:
    // 0x54ee98: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x54ee98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54ee9c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x54EE9Cu;
    {
        const bool branch_taken_0x54ee9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EE9Cu;
        // 0x54eea0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ee9c) {
            ctx->pc = 0x54EEE0u;
            goto label_54eee0;
        }
    }
    ctx->pc = 0x54EEA4u;
    // 0x54eea4: 0xc1533c2  jal         func_54CF08
    ctx->pc = 0x54EEA4u;
    SET_GPR_U32(ctx, 31, 0x54EEACu);
    ctx->pc = 0x54EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EEA4u;
    // 0x54eea8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CF08u, 0x54EEA4u, 0x54EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EEACu;
label_54eeac:
    // 0x54eeac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54eeacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eeb0: 0x1200fff3  beqz        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x54EEB0u;
    {
        const bool branch_taken_0x54eeb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EEB0u;
        // 0x54eeb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54eeb0) {
            ctx->pc = 0x54EE80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54ee80;
        }
    }
    ctx->pc = 0x54EEB8u;
    // 0x54eeb8: 0xc153400  jal         func_54D000
    ctx->pc = 0x54EEB8u;
    SET_GPR_U32(ctx, 31, 0x54EEC0u);
    ctx->pc = 0x54EEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EEB8u;
    // 0x54eebc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D000u, 0x54EEB8u, 0x54EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EEC0u;
label_54eec0:
    // 0x54eec0: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x54EEC0u;
    {
        const bool branch_taken_0x54eec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EEC0u;
        // 0x54eec4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54eec0) {
            ctx->pc = 0x54EE80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54ee80;
        }
    }
    ctx->pc = 0x54EEC8u;
    // 0x54eec8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54eec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eecc: 0xc146fe6  jal         func_51BF98
    ctx->pc = 0x54EECCu;
    SET_GPR_U32(ctx, 31, 0x54EED4u);
    ctx->pc = 0x54EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EECCu;
    // 0x54eed0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF98u, 0x54EECCu, 0x54EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EED4u;
label_54eed4:
    // 0x54eed4: 0x1057ffeb  beq         $v0, $s7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x54EED4u;
    {
        const bool branch_taken_0x54eed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x54EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EED4u;
        // 0x54eed8: 0x2361021  addu        $v0, $s1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54eed4) {
            ctx->pc = 0x54EE84u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54ee84;
        }
    }
    ctx->pc = 0x54EEDCu;
    // 0x54eedc: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x54eedcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_54eee0:
    // 0x54eee0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x54eee0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eee4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x54eee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54eee8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x54eee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54eeec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x54eeecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54eef0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x54eef0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54eef4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x54eef4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54eef8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x54eef8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54eefc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x54eefcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54ef00: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x54ef00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54ef04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54ef04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54ef08: 0x3e00008  jr          $ra
    ctx->pc = 0x54EF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EF08u;
        // 0x54ef0c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54EF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54EF10u;
    // 0x54ef10: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x54ef10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x54ef14: 0x0  nop
    ctx->pc = 0x54ef14u;
    // NOP
}
