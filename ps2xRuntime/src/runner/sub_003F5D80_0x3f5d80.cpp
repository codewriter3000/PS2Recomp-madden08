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

// Function: sub_003F5D80
// Address: 0x3f5d80 - 0x3f6068
void sub_003F5D80_0x3f5d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F5D80_0x3f5d80");
#endif

    switch (ctx->pc) {
        case 0x3f5dbcu: goto label_3f5dbc;
        case 0x3f5dc8u: goto label_3f5dc8;
        case 0x3f5e04u: goto label_3f5e04;
        case 0x3f5e0cu: goto label_3f5e0c;
        case 0x3f5e1cu: goto label_3f5e1c;
        case 0x3f5e6cu: goto label_3f5e6c;
        case 0x3f5ec8u: goto label_3f5ec8;
        case 0x3f5f24u: goto label_3f5f24;
        case 0x3f5f34u: goto label_3f5f34;
        case 0x3f5f3cu: goto label_3f5f3c;
        case 0x3f5f54u: goto label_3f5f54;
        case 0x3f5f70u: goto label_3f5f70;
        case 0x3f5f94u: goto label_3f5f94;
        case 0x3f5fb8u: goto label_3f5fb8;
        case 0x3f5fccu: goto label_3f5fcc;
        case 0x3f5fdcu: goto label_3f5fdc;
        case 0x3f5fe4u: goto label_3f5fe4;
        case 0x3f6030u: goto label_3f6030;
        default: break;
    }

    ctx->pc = 0x3f5d80u;

    // 0x3f5d80: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x3f5d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x3f5d84: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3f5d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x3f5d88: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x3f5d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x3f5d8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f5d8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5d90: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x3f5d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x3f5d94: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3f5d94u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5d98: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x3f5d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x3f5d9c: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3f5d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x3f5da0: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3f5da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x3f5da4: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3f5da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x3f5da8: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3f5da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x3f5dac: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x3f5dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x3f5db0: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x3f5db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x3f5db4: 0xc0fd87c  jal         func_3F61F0
    ctx->pc = 0x3F5DB4u;
    SET_GPR_U32(ctx, 31, 0x3F5DBCu);
    ctx->pc = 0x3F5DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5DB4u;
    // 0x3f5db8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F61F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F61F0u, 0x3F5DB4u, 0x3F5DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5DBCu;
label_3f5dbc:
    // 0x3f5dbc: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x3f5dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x3f5dc0: 0x27b700d0  addiu       $s7, $sp, 0xD0
    ctx->pc = 0x3f5dc0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x3f5dc4: 0x9222018f  lbu         $v0, 0x18F($s1)
    ctx->pc = 0x3f5dc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 399)));
label_3f5dc8:
    // 0x3f5dc8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3F5DC8u;
    {
        const bool branch_taken_0x3f5dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5DC8u;
        // 0x3f5dcc: 0x240700e4  addiu       $a3, $zero, 0xE4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5dc8) {
            ctx->pc = 0x3F5E48u;
            goto label_3f5e48;
        }
    }
    ctx->pc = 0x3F5DD0u;
    // 0x3f5dd0: 0x9222018d  lbu         $v0, 0x18D($s1)
    ctx->pc = 0x3f5dd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 397)));
    // 0x3f5dd4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x3f5dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3f5dd8: 0x26250178  addiu       $a1, $s1, 0x178
    ctx->pc = 0x3f5dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 376));
    // 0x3f5ddc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x3f5ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3f5de0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3f5de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3f5de4: 0x62a821  addu        $s5, $v1, $v0
    ctx->pc = 0x3f5de4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f5de8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x3f5de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5dec: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x3f5decu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x3f5df0: 0x2e0b02d  daddu       $s6, $s7, $zero
    ctx->pc = 0x3f5df0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5df4: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x3f5df4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f5df8: 0x829821  addu        $s3, $a0, $v0
    ctx->pc = 0x3f5df8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3f5dfc: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F5DFCu;
    SET_GPR_U32(ctx, 31, 0x3F5E04u);
    ctx->pc = 0x3F5E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5DFCu;
    // 0x3f5e00: 0x26640010  addiu       $a0, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F5DFCu, 0x3F5E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5E04u;
label_3f5e04:
    // 0x3f5e04: 0xc0fd92e  jal         func_3F64B8
    ctx->pc = 0x3F5E04u;
    SET_GPR_U32(ctx, 31, 0x3F5E0Cu);
    ctx->pc = 0x3F5E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5E04u;
    // 0x3f5e08: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F64B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F64B8u, 0x3F5E04u, 0x3F5E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5E0Cu;
label_3f5e0c:
    // 0x3f5e0c: 0x54400064  bnel        $v0, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x3F5E0Cu;
    {
        const bool branch_taken_0x3f5e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f5e0c) {
            ctx->pc = 0x3F5E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5E0Cu;
            // 0x3f5e10: 0x96630004  lhu         $v1, 0x4($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5FA0u;
            goto label_3f5fa0;
        }
    }
    ctx->pc = 0x3F5E14u;
    // 0x3f5e14: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3F5E14u;
    SET_GPR_U32(ctx, 31, 0x3F5E1Cu);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3F5E14u, 0x3F5E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5E1Cu;
label_3f5e1c:
    // 0x3f5e1c: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x3f5e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x3f5e20: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3F5E20u;
    {
        const bool branch_taken_0x3f5e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5E20u;
        // 0x3f5e24: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5e20) {
            ctx->pc = 0x3F5E50u;
            goto label_3f5e50;
        }
    }
    ctx->pc = 0x3F5E28u;
    // 0x3f5e28: 0x3c3102b  sltu        $v0, $fp, $v1
    ctx->pc = 0x3f5e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3f5e2c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F5E2Cu;
    {
        const bool branch_taken_0x3f5e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5E2Cu;
        // 0x3f5e30: 0x2741025  or          $v0, $s3, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5e2c) {
            ctx->pc = 0x3F5E54u;
            goto label_3f5e54;
        }
    }
    ctx->pc = 0x3F5E34u;
    // 0x3f5e34: 0x86230184  lh          $v1, 0x184($s1)
    ctx->pc = 0x3f5e34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x3f5e38: 0x86620004  lh          $v0, 0x4($s3)
    ctx->pc = 0x3f5e38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3f5e3c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x3f5e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3f5e40: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F5E40u;
    {
        const bool branch_taken_0x3f5e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F5E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5E40u;
        // 0x3f5e44: 0x2741025  or          $v0, $s3, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5e40) {
            ctx->pc = 0x3F5E54u;
            goto label_3f5e54;
        }
    }
    ctx->pc = 0x3F5E48u;
label_3f5e48:
    // 0x3f5e48: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x3F5E48u;
    {
        const bool branch_taken_0x3f5e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5E48u;
        // 0x3f5e4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5e48) {
            ctx->pc = 0x3F6034u;
            goto label_3f6034;
        }
    }
    ctx->pc = 0x3F5E50u;
label_3f5e50:
    // 0x3f5e50: 0x2741025  or          $v0, $s3, $s4
    ctx->pc = 0x3f5e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 20));
label_3f5e54:
    // 0x3f5e54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3f5e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5e58: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3f5e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3f5e5c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3F5E5Cu;
    {
        const bool branch_taken_0x3f5e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5E5Cu;
        // 0x3f5e60: 0x260182d  daddu       $v1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5e5c) {
            ctx->pc = 0x3F5EC0u;
            goto label_3f5ec0;
        }
    }
    ctx->pc = 0x3F5E64u;
    // 0x3f5e64: 0x266200e0  addiu       $v0, $s3, 0xE0
    ctx->pc = 0x3f5e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 224));
    // 0x3f5e68: 0x26700010  addiu       $s0, $s3, 0x10
    ctx->pc = 0x3f5e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_3f5e6c:
    // 0x3f5e6c: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x3f5e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3f5e70: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x3f5e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3f5e74: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x3f5e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f5e78: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x3f5e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f5e7c: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x3f5e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f5e80: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x3f5e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f5e84: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3f5e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3f5e88: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3f5e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3f5e8c: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x3f5e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5e90: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x3f5e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5e94: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x3f5e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5e98: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x3f5e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5e9c: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x3f5e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5ea0: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x3f5ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5ea4: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x3f5ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5ea8: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x3f5ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5eac: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f5eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f5eb0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F5EB0u;
    {
        const bool branch_taken_0x3f5eb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F5EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5EB0u;
        // 0x3f5eb4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5eb0) {
            ctx->pc = 0x3F5E6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5e6c;
        }
    }
    ctx->pc = 0x3F5EB8u;
    // 0x3f5eb8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3F5EB8u;
    {
        const bool branch_taken_0x3f5eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5eb8) {
            ctx->pc = 0x3F5EF4u;
            goto label_3f5ef4;
        }
    }
    ctx->pc = 0x3F5EC0u;
label_3f5ec0:
    // 0x3f5ec0: 0x266200e0  addiu       $v0, $s3, 0xE0
    ctx->pc = 0x3f5ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 224));
    // 0x3f5ec4: 0x26700010  addiu       $s0, $s3, 0x10
    ctx->pc = 0x3f5ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_3f5ec8:
    // 0x3f5ec8: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x3f5ec8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f5ecc: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x3f5eccu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3f5ed0: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x3f5ed0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3f5ed4: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x3f5ed4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3f5ed8: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x3f5ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x3f5edc: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x3f5edcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x3f5ee0: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x3f5ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x3f5ee4: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x3f5ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x3f5ee8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3f5ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3f5eec: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F5EECu;
    {
        const bool branch_taken_0x3f5eec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F5EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5EECu;
        // 0x3f5ef0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5eec) {
            ctx->pc = 0x3F5EC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5ec8;
        }
    }
    ctx->pc = 0x3F5EF4u;
label_3f5ef4:
    // 0x3f5ef4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3f5ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f5ef8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3f5ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x3f5efc: 0x86820006  lh          $v0, 0x6($s4)
    ctx->pc = 0x3f5efcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x3f5f00: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F5F00u;
    {
        const bool branch_taken_0x3f5f00 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3F5F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5F00u;
        // 0x3f5f04: 0x3c21021  addu        $v0, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5f00) {
            ctx->pc = 0x3F5F10u;
            goto label_3f5f10;
        }
    }
    ctx->pc = 0x3F5F08u;
    // 0x3f5f08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F5F08u;
    {
        const bool branch_taken_0x3f5f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5F08u;
        // 0x3f5f0c: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5f08) {
            ctx->pc = 0x3F5F14u;
            goto label_3f5f14;
        }
    }
    ctx->pc = 0x3F5F10u;
label_3f5f10:
    // 0x3f5f10: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x3f5f10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_3f5f14:
    // 0x3f5f14: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3f5f14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f5f18: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3f5f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5f1c: 0xc0fd8bc  jal         func_3F62F0
    ctx->pc = 0x3F5F1Cu;
    SET_GPR_U32(ctx, 31, 0x3F5F24u);
    ctx->pc = 0x3F5F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5F1Cu;
    // 0x3f5f20: 0xafa800e0  sw          $t0, 0xE0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F62F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F62F0u, 0x3F5F1Cu, 0x3F5F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5F24u;
label_3f5f24:
    // 0x3f5f24: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3f5f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5f28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f5f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5f2c: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F5F2Cu;
    SET_GPR_U32(ctx, 31, 0x3F5F34u);
    ctx->pc = 0x3F5F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5F2Cu;
    // 0x3f5f30: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F5F2Cu, 0x3F5F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5F34u;
label_3f5f34:
    // 0x3f5f34: 0xc0fd92e  jal         func_3F64B8
    ctx->pc = 0x3F5F34u;
    SET_GPR_U32(ctx, 31, 0x3F5F3Cu);
    ctx->pc = 0x3F5F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5F34u;
    // 0x3f5f38: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F64B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F64B8u, 0x3F5F34u, 0x3F5F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5F3Cu;
label_3f5f3c:
    // 0x3f5f3c: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x3F5F3Cu;
    {
        const bool branch_taken_0x3f5f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f5f3c) {
            ctx->pc = 0x3F5F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5F3Cu;
            // 0x3f5f40: 0xa2200195  sb          $zero, 0x195($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 405), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5F9Cu;
            goto label_3f5f9c;
        }
    }
    ctx->pc = 0x3F5F44u;
    // 0x3f5f44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f5f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5f48: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3f5f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5f4c: 0xc0fd81a  jal         func_3F6068
    ctx->pc = 0x3F5F4Cu;
    SET_GPR_U32(ctx, 31, 0x3F5F54u);
    ctx->pc = 0x3F5F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5F4Cu;
    // 0x3f5f50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6068u, 0x3F5F4Cu, 0x3F5F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5F54u;
label_3f5f54:
    // 0x3f5f54: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x3F5F54u;
    {
        const bool branch_taken_0x3f5f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f5f54) {
            ctx->pc = 0x3F5F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5F54u;
            // 0x3f5f58: 0x96630004  lhu         $v1, 0x4($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5FA0u;
            goto label_3f5fa0;
        }
    }
    ctx->pc = 0x3F5F5Cu;
    // 0x3f5f5c: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x3f5f5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x3f5f60: 0x26300195  addiu       $s0, $s1, 0x195
    ctx->pc = 0x3f5f60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 405));
    // 0x3f5f64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f5f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5f68: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3F5F68u;
    SET_GPR_U32(ctx, 31, 0x3F5F70u);
    ctx->pc = 0x3F5F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5F68u;
    // 0x3f5f6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3F5F68u, 0x3F5F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5F70u;
label_3f5f70:
    // 0x3f5f70: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3F5F70u;
    {
        const bool branch_taken_0x3f5f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5F70u;
        // 0x3f5f74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5f70) {
            ctx->pc = 0x3F5F9Cu;
            goto label_3f5f9c;
        }
    }
    ctx->pc = 0x3F5F78u;
    // 0x3f5f78: 0x92630021  lbu         $v1, 0x21($s3)
    ctx->pc = 0x3f5f78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 33)));
    // 0x3f5f7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3f5f7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5f80: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f5f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f5f84: 0xa2830021  sb          $v1, 0x21($s4)
    ctx->pc = 0x3f5f84u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x3f5f88: 0x92620020  lbu         $v0, 0x20($s3)
    ctx->pc = 0x3f5f88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x3f5f8c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3F5F8Cu;
    SET_GPR_U32(ctx, 31, 0x3F5F94u);
    ctx->pc = 0x3F5F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5F8Cu;
    // 0x3f5f90: 0xa2820020  sb          $v0, 0x20($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 32), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F5F8Cu, 0x3F5F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5F94u;
label_3f5f94:
    // 0x3f5f94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F5F94u;
    {
        const bool branch_taken_0x3f5f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5F94u;
        // 0x3f5f98: 0x96630004  lhu         $v1, 0x4($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5f94) {
            ctx->pc = 0x3F5FA0u;
            goto label_3f5fa0;
        }
    }
    ctx->pc = 0x3F5F9Cu;
label_3f5f9c:
    // 0x3f5f9c: 0x96630004  lhu         $v1, 0x4($s3)
    ctx->pc = 0x3f5f9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
label_3f5fa0:
    // 0x3f5fa0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3f5fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5fa4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f5fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5fa8: 0xa6230184  sh          $v1, 0x184($s1)
    ctx->pc = 0x3f5fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 388), (uint16_t)GPR_U32(ctx, 3));
    // 0x3f5fac: 0x92a20001  lbu         $v0, 0x1($s5)
    ctx->pc = 0x3f5facu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x3f5fb0: 0xc0fd210  jal         func_3F4840
    ctx->pc = 0x3F5FB0u;
    SET_GPR_U32(ctx, 31, 0x3F5FB8u);
    ctx->pc = 0x3F5FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5FB0u;
    // 0x3f5fb4: 0xa222018d  sb          $v0, 0x18D($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 397), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4840u, 0x3F5FB0u, 0x3F5FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5FB8u;
label_3f5fb8:
    // 0x3f5fb8: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x3f5fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3f5fbc: 0x5040ff82  beql        $v0, $zero, . + 4 + (-0x7E << 2)
    ctx->pc = 0x3F5FBCu;
    {
        const bool branch_taken_0x3f5fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5fbc) {
            ctx->pc = 0x3F5FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5FBCu;
            // 0x3f5fc0: 0x9222018f  lbu         $v0, 0x18F($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 399)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5dc8;
        }
    }
    ctx->pc = 0x3F5FC4u;
    // 0x3f5fc4: 0xc0fd90c  jal         func_3F6430
    ctx->pc = 0x3F5FC4u;
    SET_GPR_U32(ctx, 31, 0x3F5FCCu);
    ctx->pc = 0x3F5FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5FC4u;
    // 0x3f5fc8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6430u, 0x3F5FC4u, 0x3F5FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5FCCu;
label_3f5fcc:
    // 0x3f5fcc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3f5fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5fd0: 0x26650010  addiu       $a1, $s3, 0x10
    ctx->pc = 0x3f5fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x3f5fd4: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F5FD4u;
    SET_GPR_U32(ctx, 31, 0x3F5FDCu);
    ctx->pc = 0x3F5FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5FD4u;
    // 0x3f5fd8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F5FD4u, 0x3F5FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5FDCu;
label_3f5fdc:
    // 0x3f5fdc: 0xc0fd92e  jal         func_3F64B8
    ctx->pc = 0x3F5FDCu;
    SET_GPR_U32(ctx, 31, 0x3F5FE4u);
    ctx->pc = 0x3F5FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5FDCu;
    // 0x3f5fe0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F64B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F64B8u, 0x3F5FDCu, 0x3F5FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5FE4u;
label_3f5fe4:
    // 0x3f5fe4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3F5FE4u;
    {
        const bool branch_taken_0x3f5fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F5FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5FE4u;
        // 0x3f5fe8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5fe4) {
            ctx->pc = 0x3F6034u;
            goto label_3f6034;
        }
    }
    ctx->pc = 0x3F5FECu;
    // 0x3f5fec: 0x92220190  lbu         $v0, 0x190($s1)
    ctx->pc = 0x3f5fecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x3f5ff0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3f5ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3f5ff4: 0xa2220190  sb          $v0, 0x190($s1)
    ctx->pc = 0x3f5ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 400), (uint8_t)GPR_U32(ctx, 2));
    // 0x3f5ff8: 0x96620008  lhu         $v0, 0x8($s3)
    ctx->pc = 0x3f5ff8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x3f5ffc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F5FFCu;
    {
        const bool branch_taken_0x3f5ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5FFCu;
        // 0x3f6000: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5ffc) {
            ctx->pc = 0x3F6010u;
            goto label_3f6010;
        }
    }
    ctx->pc = 0x3F6004u;
    // 0x3f6004: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3f6004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x3f6008: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F6008u;
    {
        const bool branch_taken_0x3f6008 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6008u;
        // 0x3f600c: 0xa6620008  sh          $v0, 0x8($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 8), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6008) {
            ctx->pc = 0x3F6024u;
            goto label_3f6024;
        }
    }
    ctx->pc = 0x3F6010u;
label_3f6010:
    // 0x3f6010: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x3f6010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x3f6014: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F6014u;
    {
        const bool branch_taken_0x3f6014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6014u;
        // 0x3f6018: 0x3c2102b  sltu        $v0, $fp, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6014) {
            ctx->pc = 0x3F6030u;
            goto label_3f6030;
        }
    }
    ctx->pc = 0x3F601Cu;
    // 0x3f601c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F601Cu;
    {
        const bool branch_taken_0x3f601c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F601Cu;
        // 0x3f6020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f601c) {
            ctx->pc = 0x3F6034u;
            goto label_3f6034;
        }
    }
    ctx->pc = 0x3F6024u;
label_3f6024:
    // 0x3f6024: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f6024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6028: 0xc0fd284  jal         func_3F4A10
    ctx->pc = 0x3F6028u;
    SET_GPR_U32(ctx, 31, 0x3F6030u);
    ctx->pc = 0x3F602Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6028u;
    // 0x3f602c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4A10u, 0x3F6028u, 0x3F6030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6030u;
label_3f6030:
    // 0x3f6030: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f6030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f6034:
    // 0x3f6034: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x3f6034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3f6038: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x3f6038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3f603c: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x3f603cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3f6040: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x3f6040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3f6044: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x3f6044u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3f6048: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x3f6048u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3f604c: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x3f604cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3f6050: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x3f6050u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3f6054: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x3f6054u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3f6058: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x3f6058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3f605c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F605Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F605Cu;
        // 0x3f6060: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F605Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6064u;
    // 0x3f6064: 0x0  nop
    ctx->pc = 0x3f6064u;
    // NOP
}
