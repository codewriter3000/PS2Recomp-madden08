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

// Function: FUN_0077ee10
// Address: 0x77ee10 - 0x77ef18
void FUN_0077ee10_0x77ee10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077ee10_0x77ee10");
#endif

    switch (ctx->pc) {
        case 0x77ee34u: goto label_77ee34;
        case 0x77ee60u: goto label_77ee60;
        default: break;
    }

    ctx->pc = 0x77ee10u;

    // 0x77ee10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x77ee10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x77ee14: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x77ee14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x77ee18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x77ee18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x77ee1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77ee1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ee20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77ee20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77ee24: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x77ee24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x77ee28: 0x24842de0  addiu       $a0, $a0, 0x2DE0
    ctx->pc = 0x77ee28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11744));
    // 0x77ee2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x77EE2Cu;
    SET_GPR_U32(ctx, 31, 0x77EE34u);
    ctx->pc = 0x77EE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EE2Cu;
    // 0x77ee30: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x77EE2Cu, 0x77EE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EE34u;
label_77ee34:
    // 0x77ee34: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77ee34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77ee38: 0xa4202de0  sh          $zero, 0x2DE0($at)
    ctx->pc = 0x77ee38u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912DE0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x912DE0u, _value); } while (0);
    // 0x77ee3c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x77ee3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77ee40: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x77EE40u;
    {
        const bool branch_taken_0x77ee40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EE40u;
        // 0x77ee44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ee40) {
            ctx->pc = 0x77EF08u;
            goto label_77ef08;
        }
    }
    ctx->pc = 0x77EE48u;
    // 0x77ee48: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x77ee48u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x77ee4c: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x77ee4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x77ee50: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x77ee50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77ee54: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x77ee54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x77ee58: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x77ee58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x77ee5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77ee5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_77ee60:
    // 0x77ee60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x77ee60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77ee64: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x77ee64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x77ee68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x77ee68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x77ee6c: 0x4b1024  and         $v0, $v0, $t3
    ctx->pc = 0x77ee6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 11));
    // 0x77ee70: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x77EE70u;
    {
        const bool branch_taken_0x77ee70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x77ee70) {
            ctx->pc = 0x77EE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77EE70u;
            // 0x77ee74: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77EEF8u;
            goto label_77eef8;
        }
    }
    ctx->pc = 0x77EE78u;
    // 0x77ee78: 0x94620012  lhu         $v0, 0x12($v1)
    ctx->pc = 0x77ee78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x77ee7c: 0x144a0009  bne         $v0, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x77EE7Cu;
    {
        const bool branch_taken_0x77ee7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x77ee7c) {
            ctx->pc = 0x77EEA4u;
            goto label_77eea4;
        }
    }
    ctx->pc = 0x77EE84u;
    // 0x77ee84: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77ee84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77ee88: 0xa4282de0  sh          $t0, 0x2DE0($at)
    ctx->pc = 0x77ee88u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x912DE0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x912DE0u, _value); } while (0);
    // 0x77ee8c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77ee8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77ee90: 0xa4262de4  sh          $a2, 0x2DE4($at)
    ctx->pc = 0x77ee90u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x912DE4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x912DE4u, _value); } while (0);
    // 0x77ee94: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77ee94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77ee98: 0xa0272de2  sb          $a3, 0x2DE2($at)
    ctx->pc = 0x77ee98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x912DE2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912DE2u, _value); } while (0);
    // 0x77ee9c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x77EE9Cu;
    {
        const bool branch_taken_0x77ee9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EE9Cu;
        // 0x77eea0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ee9c) {
            ctx->pc = 0x77EEC8u;
            goto label_77eec8;
        }
    }
    ctx->pc = 0x77EEA4u;
label_77eea4:
    // 0x77eea4: 0x54490014  bnel        $v0, $t1, . + 4 + (0x14 << 2)
    ctx->pc = 0x77EEA4u;
    {
        const bool branch_taken_0x77eea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x77eea4) {
            ctx->pc = 0x77EEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77EEA4u;
            // 0x77eea8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77EEF8u;
            goto label_77eef8;
        }
    }
    ctx->pc = 0x77EEACu;
    // 0x77eeac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77eeacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77eeb0: 0xa4282de0  sh          $t0, 0x2DE0($at)
    ctx->pc = 0x77eeb0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x912DE0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x912DE0u, _value); } while (0);
    // 0x77eeb4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77eeb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77eeb8: 0xa4262de6  sh          $a2, 0x2DE6($at)
    ctx->pc = 0x77eeb8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x912DE6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x912DE6u, _value); } while (0);
    // 0x77eebc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x77eebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x77eec0: 0xa0272de3  sb          $a3, 0x2DE3($at)
    ctx->pc = 0x77eec0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x912DE3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912DE3u, _value); } while (0);
    // 0x77eec4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x77eec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_77eec8:
    // 0x77eec8: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x77eec8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x77eecc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x77eeccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x77eed0: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x77eed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x77eed4: 0xa4820004  sh          $v0, 0x4($a0)
    ctx->pc = 0x77eed4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x77eed8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x77eed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77eedc: 0x96040010  lhu         $a0, 0x10($s0)
    ctx->pc = 0x77eedcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x77eee0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x77eee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x77eee4: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x77eee4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x77eee8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x77eee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x77eeec: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x77eeecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x77eef0: 0xa4400008  sh          $zero, 0x8($v0)
    ctx->pc = 0x77eef0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x77eef4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x77eef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_77eef8:
    // 0x77eef8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x77eef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x77eefc: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x77eefcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77ef00: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x77EF00u;
    {
        const bool branch_taken_0x77ef00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77EF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EF00u;
        // 0x77ef04: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ef00) {
            ctx->pc = 0x77EE60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77ee60;
        }
    }
    ctx->pc = 0x77EF08u;
label_77ef08:
    // 0x77ef08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x77ef08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77ef0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77ef0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ef10: 0x3e00008  jr          $ra
    ctx->pc = 0x77EF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EF10u;
        // 0x77ef14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77EF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77EF18u;
}
