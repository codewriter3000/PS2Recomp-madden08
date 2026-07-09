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

// Function: FUN_00711dc8
// Address: 0x711dc8 - 0x711f28
void FUN_00711dc8_0x711dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00711dc8_0x711dc8");
#endif

    switch (ctx->pc) {
        case 0x711e08u: goto label_711e08;
        case 0x711e18u: goto label_711e18;
        case 0x711e58u: goto label_711e58;
        case 0x711e64u: goto label_711e64;
        case 0x711e7cu: goto label_711e7c;
        case 0x711e94u: goto label_711e94;
        case 0x711ea8u: goto label_711ea8;
        case 0x711edcu: goto label_711edc;
        case 0x711ef8u: goto label_711ef8;
        default: break;
    }

    ctx->pc = 0x711dc8u;

    // 0x711dc8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x711dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x711dcc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x711dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x711dd0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x711dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x711dd4: 0x3c127fff  lui         $s2, 0x7FFF
    ctx->pc = 0x711dd4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32767 << 16));
    // 0x711dd8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x711dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x711ddc: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x711ddcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x711de0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x711de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x711de4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x711de4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711de8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x711de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x711dec: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x711decu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711df0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x711df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x711df4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x711df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x711df8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x711df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x711dfc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x711dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x711e00: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x711E00u;
    SET_GPR_U32(ctx, 31, 0x711E08u);
    ctx->pc = 0x711E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711E00u;
    // 0x711e04: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x711E00u, 0x711E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711E08u;
label_711e08:
    // 0x711e08: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x711E08u;
    {
        const bool branch_taken_0x711e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711E08u;
        // 0x711e0c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711e08) {
            ctx->pc = 0x711E2Cu;
            goto label_711e2c;
        }
    }
    ctx->pc = 0x711E10u;
    // 0x711e10: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x711E10u;
    SET_GPR_U32(ctx, 31, 0x711E18u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x711E10u, 0x711E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711E18u;
label_711e18:
    // 0x711e18: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x711E18u;
    {
        const bool branch_taken_0x711e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x711e18) {
            ctx->pc = 0x711E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x711E18u;
            // 0x711e1c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711E2Cu;
            goto label_711e2c;
        }
    }
    ctx->pc = 0x711E20u;
    // 0x711e20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x711e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x711e24: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x711E24u;
    {
        const bool branch_taken_0x711e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711E24u;
        // 0x711e28: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x711e24) {
            ctx->pc = 0x711EFCu;
            goto label_711efc;
        }
    }
    ctx->pc = 0x711E2Cu;
label_711e2c:
    // 0x711e2c: 0x24538748  addiu       $s3, $v0, -0x78B8
    ctx->pc = 0x711e2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936392));
    // 0x711e30: 0x92630024  lbu         $v1, 0x24($s3)
    ctx->pc = 0x711e30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x711e34: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x711E34u;
    {
        const bool branch_taken_0x711e34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x711e34) {
            ctx->pc = 0x711E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x711E34u;
            // 0x711e38: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711E48u;
            goto label_711e48;
        }
    }
    ctx->pc = 0x711E3Cu;
    // 0x711e3c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x711e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x711e40: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x711E40u;
    {
        const bool branch_taken_0x711e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711E40u;
        // 0x711e44: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x711e40) {
            ctx->pc = 0x711EFCu;
            goto label_711efc;
        }
    }
    ctx->pc = 0x711E48u;
label_711e48:
    // 0x711e48: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x711e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x711e4c: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x711e4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x711e50: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x711E50u;
    SET_GPR_U32(ctx, 31, 0x711E58u);
    ctx->pc = 0x711E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711E50u;
    // 0x711e54: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x711E50u, 0x711E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711E58u;
label_711e58:
    // 0x711e58: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x711e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x711e5c: 0xc1f70cc  jal         func_7DC330
    ctx->pc = 0x711E5Cu;
    SET_GPR_U32(ctx, 31, 0x711E64u);
    ctx->pc = 0x711E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711E5Cu;
    // 0x711e60: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC330u, 0x711E5Cu, 0x711E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711E64u;
label_711e64:
    // 0x711e64: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x711E64u;
    {
        const bool branch_taken_0x711e64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x711E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711E64u;
        // 0x711e68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711e64) {
            ctx->pc = 0x711E8Cu;
            goto label_711e8c;
        }
    }
    ctx->pc = 0x711E6Cu;
    // 0x711e6c: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x711e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x711e70: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x711e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x711e74: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x711E74u;
    SET_GPR_U32(ctx, 31, 0x711E7Cu);
    ctx->pc = 0x711E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711E74u;
    // 0x711e78: 0x2908023  subu        $s0, $s4, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x711E74u, 0x711E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711E7Cu;
label_711e7c:
    // 0x711e7c: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x711e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x711e80: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x711e80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x711e84: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x711E84u;
    {
        const bool branch_taken_0x711e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711E84u;
        // 0x711e88: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711e84) {
            ctx->pc = 0x711EFCu;
            goto label_711efc;
        }
    }
    ctx->pc = 0x711E8Cu;
label_711e8c:
    // 0x711e8c: 0xc1f707c  jal         func_7DC1F0
    ctx->pc = 0x711E8Cu;
    SET_GPR_U32(ctx, 31, 0x711E94u);
    ctx->pc = 0x711E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711E8Cu;
    // 0x711e90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC1F0u, 0x711E8Cu, 0x711E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711E94u;
label_711e94:
    // 0x711e94: 0xa3b50000  sb          $s5, 0x0($sp)
    ctx->pc = 0x711e94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x711e98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x711e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711e9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x711e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711ea0: 0xc1c574e  jal         func_715D38
    ctx->pc = 0x711EA0u;
    SET_GPR_U32(ctx, 31, 0x711EA8u);
    ctx->pc = 0x711EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711EA0u;
    // 0x711ea4: 0x9224000d  lbu         $a0, 0xD($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715D38u, 0x711EA0u, 0x711EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711EA8u;
label_711ea8:
    // 0x711ea8: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x711ea8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711eac: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x711EACu;
    {
        const bool branch_taken_0x711eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711EACu;
        // 0x711eb0: 0xa7b70008  sh          $s7, 0x8($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711eac) {
            ctx->pc = 0x711EF8u;
            goto label_711ef8;
        }
    }
    ctx->pc = 0x711EB4u;
    // 0x711eb4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x711eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x711eb8: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x711eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x711ebc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x711ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x711ec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x711ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x711ec4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x711ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x711ec8: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x711EC8u;
    {
        const bool branch_taken_0x711ec8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x711ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711EC8u;
        // 0x711ecc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711ec8) {
            ctx->pc = 0x711EFCu;
            goto label_711efc;
        }
    }
    ctx->pc = 0x711ED0u;
    // 0x711ed0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x711ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x711ed4: 0xc1f704e  jal         func_7DC138
    ctx->pc = 0x711ED4u;
    SET_GPR_U32(ctx, 31, 0x711EDCu);
    ctx->pc = 0x711ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711ED4u;
    // 0x711ed8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC138u, 0x711ED4u, 0x711EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711EDCu;
label_711edc:
    // 0x711edc: 0xae340010  sw          $s4, 0x10($s1)
    ctx->pc = 0x711edcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
    // 0x711ee0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x711ee0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711ee4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x711ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711ee8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x711ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711eec: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x711eecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x711ef0: 0xc1c5d1e  jal         func_717478
    ctx->pc = 0x711EF0u;
    SET_GPR_U32(ctx, 31, 0x711EF8u);
    ctx->pc = 0x711EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711EF0u;
    // 0x711ef4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717478u, 0x711EF0u, 0x711EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711EF8u;
label_711ef8:
    // 0x711ef8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x711ef8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_711efc:
    // 0x711efc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x711efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x711f00: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x711f00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x711f04: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x711f04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x711f08: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x711f08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x711f0c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x711f0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x711f10: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x711f10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x711f14: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x711f14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x711f18: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x711f18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x711f1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x711f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x711f20: 0x3e00008  jr          $ra
    ctx->pc = 0x711F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711F20u;
        // 0x711f24: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x711F28u;
}
