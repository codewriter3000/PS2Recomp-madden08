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

// Function: sub_00788DE0
// Address: 0x788de0 - 0x788fe0
void sub_00788DE0_0x788de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00788DE0_0x788de0");
#endif

    switch (ctx->pc) {
        case 0x788ea4u: goto label_788ea4;
        case 0x788eb0u: goto label_788eb0;
        case 0x788f44u: goto label_788f44;
        case 0x788fb4u: goto label_788fb4;
        case 0x788fc0u: goto label_788fc0;
        default: break;
    }

    ctx->pc = 0x788de0u;

    // 0x788de0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x788de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x788de4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x788de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788de8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x788de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x788dec: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x788decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x788df0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x788df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x788df4: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x788df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x788df8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x788df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x788dfc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x788dfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788e00: 0x2383c  dsll32      $a3, $v0, 0
    ctx->pc = 0x788e00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 0));
    // 0x788e04: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x788e04u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x788e08: 0x2303f  dsra32      $a2, $v0, 0
    ctx->pc = 0x788e08u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x788e0c: 0x61503  sra         $v0, $a2, 20
    ctx->pc = 0x788e0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 20));
    // 0x788e10: 0x304307ff  andi        $v1, $v0, 0x7FF
    ctx->pc = 0x788e10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x788e14: 0x2468fc01  addiu       $t0, $v1, -0x3FF
    ctx->pc = 0x788e14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966273));
    // 0x788e18: 0x29020014  slti        $v0, $t0, 0x14
    ctx->pc = 0x788e18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x788e1c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x788E1Cu;
    {
        const bool branch_taken_0x788e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x788E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788E1Cu;
        // 0x788e20: 0x69fc2  srl         $s3, $a2, 31 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788e1c) {
            ctx->pc = 0x788F24u;
            goto label_788f24;
        }
    }
    ctx->pc = 0x788E24u;
    // 0x788e24: 0x501002c  bgez        $t0, . + 4 + (0x2C << 2)
    ctx->pc = 0x788E24u;
    {
        const bool branch_taken_0x788e24 = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x788E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788E24u;
        // 0x788e28: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788e24) {
            ctx->pc = 0x788ED8u;
            goto label_788ed8;
        }
    }
    ctx->pc = 0x788E2Cu;
    // 0x788e2c: 0x3c127fff  lui         $s2, 0x7FFF
    ctx->pc = 0x788e2cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32767 << 16));
    // 0x788e30: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x788e30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x788e34: 0xd21024  and         $v0, $a2, $s2
    ctx->pc = 0x788e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 18));
    // 0x788e38: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x788e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x788e3c: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x788E3Cu;
    {
        const bool branch_taken_0x788e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x788E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788E3Cu;
        // 0x788e40: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788e3c) {
            ctx->pc = 0x788F64u;
            goto label_788f64;
        }
    }
    ctx->pc = 0x788E44u;
    // 0x788e44: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x788e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x788e48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x788e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x788e4c: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x788e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
    // 0x788e50: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x788e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x788e54: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x788e54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x788e58: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x788e58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x788e5c: 0x71023  negu        $v0, $a3
    ctx->pc = 0x788e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x788e60: 0xe21025  or          $v0, $a3, $v0
    ctx->pc = 0x788e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x788e64: 0x21302  srl         $v0, $v0, 12
    ctx->pc = 0x788e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x788e68: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x788e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x788e6c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x788e6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x788e70: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x788e70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788e74: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x788e74u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x788e78: 0x11883e  dsrl32      $s1, $s1, 0
    ctx->pc = 0x788e78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> (32 + 0));
    // 0x788e7c: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x788e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x788e80: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x788e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x788e84: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x788e84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x788e88: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x788e88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x788e8c: 0x2484f5c8  addiu       $a0, $a0, -0xA38
    ctx->pc = 0x788e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964680));
    // 0x788e90: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x788e90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x788e94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x788e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x788e98: 0xdc500000  ld          $s0, 0x0($v0)
    ctx->pc = 0x788e98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x788e9c: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x788E9Cu;
    SET_GPR_U32(ctx, 31, 0x788EA4u);
    ctx->pc = 0x788EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788E9Cu;
    // 0x788ea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x788E9Cu, 0x788EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788EA4u;
label_788ea4:
    // 0x788ea4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x788ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788ea8: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x788EA8u;
    SET_GPR_U32(ctx, 31, 0x788EB0u);
    ctx->pc = 0x788EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788EA8u;
    // 0x788eac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x788EA8u, 0x788EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788EB0u;
label_788eb0:
    // 0x788eb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x788eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788eb4: 0x2303f  dsra32      $a2, $v0, 0
    ctx->pc = 0x788eb4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x788eb8: 0xd21824  and         $v1, $a2, $s2
    ctx->pc = 0x788eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 18));
    // 0x788ebc: 0x1317c0  sll         $v0, $s3, 31
    ctx->pc = 0x788ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 31));
    // 0x788ec0: 0x912024  and         $a0, $a0, $s1
    ctx->pc = 0x788ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
    // 0x788ec4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x788ec4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x788ec8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x788ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x788ecc: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x788eccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x788ed0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x788ED0u;
    {
        const bool branch_taken_0x788ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788ED0u;
        // 0x788ed4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788ed0) {
            ctx->pc = 0x788FC0u;
            goto label_788fc0;
        }
    }
    ctx->pc = 0x788ED8u;
label_788ed8:
    // 0x788ed8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x788ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x788edc: 0x1022007  srav        $a0, $v0, $t0
    ctx->pc = 0x788edcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x788ee0: 0xc41824  and         $v1, $a2, $a0
    ctx->pc = 0x788ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x788ee4: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x788ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x788ee8: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x788EE8u;
    {
        const bool branch_taken_0x788ee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x788EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788EE8u;
        // 0x788eec: 0x42042  srl         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788ee8) {
            ctx->pc = 0x788F64u;
            goto label_788f64;
        }
    }
    ctx->pc = 0x788EF0u;
    // 0x788ef0: 0xc41024  and         $v0, $a2, $a0
    ctx->pc = 0x788ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x788ef4: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x788ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x788ef8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x788EF8u;
    {
        const bool branch_taken_0x788ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x788EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788EF8u;
        // 0x788efc: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788ef8) {
            ctx->pc = 0x788F88u;
            goto label_788f88;
        }
    }
    ctx->pc = 0x788F00u;
    // 0x788f00: 0x15020003  bne         $t0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x788F00u;
    {
        const bool branch_taken_0x788f00 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x788F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788F00u;
        // 0x788f04: 0x41827  nor         $v1, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788f00) {
            ctx->pc = 0x788F10u;
            goto label_788f10;
        }
    }
    ctx->pc = 0x788F08u;
    // 0x788f08: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x788F08u;
    {
        const bool branch_taken_0x788f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788F08u;
        // 0x788f0c: 0x3c074000  lui         $a3, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788f08) {
            ctx->pc = 0x788F88u;
            goto label_788f88;
        }
    }
    ctx->pc = 0x788F10u;
label_788f10:
    // 0x788f10: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x788f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x788f14: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x788f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x788f18: 0x1021007  srav        $v0, $v0, $t0
    ctx->pc = 0x788f18u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x788f1c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x788F1Cu;
    {
        const bool branch_taken_0x788f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788F1Cu;
        // 0x788f20: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788f1c) {
            ctx->pc = 0x788F88u;
            goto label_788f88;
        }
    }
    ctx->pc = 0x788F24u;
label_788f24:
    // 0x788f24: 0x29020034  slti        $v0, $t0, 0x34
    ctx->pc = 0x788f24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)52) ? 1 : 0);
    // 0x788f28: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x788F28u;
    {
        const bool branch_taken_0x788f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x788f28) {
            ctx->pc = 0x788F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x788F28u;
            // 0x788f2c: 0x2468fbed  addiu       $t0, $v1, -0x413 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966253));
            ctx->in_delay_slot = false;
            ctx->pc = 0x788F4Cu;
            goto label_788f4c;
        }
    }
    ctx->pc = 0x788F30u;
    // 0x788f30: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x788f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x788f34: 0x15020022  bne         $t0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x788F34u;
    {
        const bool branch_taken_0x788f34 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x788F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788F34u;
        // 0x788f38: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788f34) {
            ctx->pc = 0x788FC0u;
            goto label_788fc0;
        }
    }
    ctx->pc = 0x788F3Cu;
    // 0x788f3c: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x788F3Cu;
    SET_GPR_U32(ctx, 31, 0x788F44u);
    ctx->pc = 0x788F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788F3Cu;
    // 0x788f40: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x788F3Cu, 0x788F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788F44u;
label_788f44:
    // 0x788f44: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x788F44u;
    {
        const bool branch_taken_0x788f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788F44u;
        // 0x788f48: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788f44) {
            ctx->pc = 0x788FC4u;
            goto label_788fc4;
        }
    }
    ctx->pc = 0x788F4Cu;
label_788f4c:
    // 0x788f4c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x788f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x788f50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x788f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x788f54: 0x1022006  srlv        $a0, $v0, $t0
    ctx->pc = 0x788f54u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x788f58: 0xe41824  and         $v1, $a3, $a0
    ctx->pc = 0x788f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 4));
    // 0x788f5c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x788F5Cu;
    {
        const bool branch_taken_0x788f5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x788F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788F5Cu;
        // 0x788f60: 0x42042  srl         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788f5c) {
            ctx->pc = 0x788F6Cu;
            goto label_788f6c;
        }
    }
    ctx->pc = 0x788F64u;
label_788f64:
    // 0x788f64: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x788F64u;
    {
        const bool branch_taken_0x788f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788F64u;
        // 0x788f68: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788f64) {
            ctx->pc = 0x788FC0u;
            goto label_788fc0;
        }
    }
    ctx->pc = 0x788F6Cu;
label_788f6c:
    // 0x788f6c: 0xe41024  and         $v0, $a3, $a0
    ctx->pc = 0x788f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 4));
    // 0x788f70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x788F70u;
    {
        const bool branch_taken_0x788f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x788F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788F70u;
        // 0x788f74: 0x41827  nor         $v1, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788f70) {
            ctx->pc = 0x788F88u;
            goto label_788f88;
        }
    }
    ctx->pc = 0x788F78u;
    // 0x788f78: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x788f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x788f7c: 0xe31824  and         $v1, $a3, $v1
    ctx->pc = 0x788f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x788f80: 0x1021007  srav        $v0, $v0, $t0
    ctx->pc = 0x788f80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x788f84: 0x623825  or          $a3, $v1, $v0
    ctx->pc = 0x788f84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_788f88:
    // 0x788f88: 0x7103c  dsll32      $v0, $a3, 0
    ctx->pc = 0x788f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) << (32 + 0));
    // 0x788f8c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x788f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x788f90: 0x6483c  dsll32      $t1, $a2, 0
    ctx->pc = 0x788f90u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) << (32 + 0));
    // 0x788f94: 0x1222825  or          $a1, $t1, $v0
    ctx->pc = 0x788f94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
    // 0x788f98: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x788f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x788f9c: 0x2463f5c8  addiu       $v1, $v1, -0xA38
    ctx->pc = 0x788f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964680));
    // 0x788fa0: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x788fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x788fa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x788fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x788fa8: 0xdc500000  ld          $s0, 0x0($v0)
    ctx->pc = 0x788fa8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x788fac: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x788FACu;
    SET_GPR_U32(ctx, 31, 0x788FB4u);
    ctx->pc = 0x788FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788FACu;
    // 0x788fb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x788FACu, 0x788FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788FB4u;
label_788fb4:
    // 0x788fb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x788fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788fb8: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x788FB8u;
    SET_GPR_U32(ctx, 31, 0x788FC0u);
    ctx->pc = 0x788FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788FB8u;
    // 0x788fbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x788FB8u, 0x788FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788FC0u;
label_788fc0:
    // 0x788fc0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x788fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_788fc4:
    // 0x788fc4: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x788fc4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x788fc8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x788fc8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x788fcc: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x788fccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x788fd0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x788fd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x788fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x788FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x788FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788FD4u;
        // 0x788fd8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x788FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x788FDCu;
    // 0x788fdc: 0x0  nop
    ctx->pc = 0x788fdcu;
    // NOP
}
