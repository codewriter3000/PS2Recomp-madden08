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

// Function: FUN_006e0e88
// Address: 0x6e0e88 - 0x6e1080
void FUN_006e0e88_0x6e0e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e0e88_0x6e0e88");
#endif

    switch (ctx->pc) {
        case 0x6e0ef8u: goto label_6e0ef8;
        case 0x6e0f00u: goto label_6e0f00;
        case 0x6e0f1cu: goto label_6e0f1c;
        case 0x6e0f2cu: goto label_6e0f2c;
        case 0x6e0f48u: goto label_6e0f48;
        case 0x6e0f58u: goto label_6e0f58;
        case 0x6e0f60u: goto label_6e0f60;
        case 0x6e0f7cu: goto label_6e0f7c;
        case 0x6e0f8cu: goto label_6e0f8c;
        case 0x6e0fa0u: goto label_6e0fa0;
        case 0x6e0fb4u: goto label_6e0fb4;
        case 0x6e0fc4u: goto label_6e0fc4;
        case 0x6e100cu: goto label_6e100c;
        case 0x6e102cu: goto label_6e102c;
        case 0x6e1048u: goto label_6e1048;
        case 0x6e1058u: goto label_6e1058;
        default: break;
    }

    ctx->pc = 0x6e0e88u;

    // 0x6e0e88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6e0e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6e0e8c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e0e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e0e90: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6e0e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6e0e94: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6e0e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6e0e98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e0e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0e9c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6e0e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6e0ea0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6e0ea0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0ea4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6e0ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6e0ea8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6e0ea8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0eac: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6e0eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6e0eb0: 0x37a40007  ori         $a0, $sp, 0x7
    ctx->pc = 0x6e0eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)7);
    // 0x6e0eb4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6e0eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6e0eb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e0eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0ebc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6e0ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6e0ec0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x6e0ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6e0ec4: 0x2449c848  addiu       $t1, $v0, -0x37B8
    ctx->pc = 0x6e0ec4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953032));
    // 0x6e0ec8: 0x89230003  lwl         $v1, 0x3($t1)
    ctx->pc = 0x6e0ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6e0ecc: 0x99230000  lwr         $v1, 0x0($t1)
    ctx->pc = 0x6e0eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6e0ed0: 0x81270004  lb          $a3, 0x4($t1)
    ctx->pc = 0x6e0ed0u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8EC84Cu));
    // 0x6e0ed4: 0x81280005  lb          $t0, 0x5($t1)
    ctx->pc = 0x6e0ed4u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8EC84Du));
    // 0x6e0ed8: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x6e0ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6e0edc: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x6e0edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6e0ee0: 0xa3a70004  sb          $a3, 0x4($sp)
    ctx->pc = 0x6e0ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x6e0ee4: 0xa3a80005  sb          $t0, 0x5($sp)
    ctx->pc = 0x6e0ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 8));
    // 0x6e0ee8: 0x81230006  lb          $v1, 0x6($t1)
    ctx->pc = 0x6e0ee8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8EC84Eu));
    // 0x6e0eec: 0xa3a30006  sb          $v1, 0x6($sp)
    ctx->pc = 0x6e0eecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e0ef0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E0EF0u;
    SET_GPR_U32(ctx, 31, 0x6E0EF8u);
    ctx->pc = 0x6E0EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0EF0u;
    // 0x6e0ef4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E0EF0u, 0x6E0EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0EF8u;
label_6e0ef8:
    // 0x6e0ef8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E0EF8u;
    SET_GPR_U32(ctx, 31, 0x6E0F00u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E0EF8u, 0x6E0F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0F00u;
label_6e0f00:
    // 0x6e0f00: 0x6000051  bltz        $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x6E0F00u;
    {
        const bool branch_taken_0x6e0f00 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6E0F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0F00u;
        // 0x6e0f04: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0f00) {
            ctx->pc = 0x6E1048u;
            goto label_6e1048;
        }
    }
    ctx->pc = 0x6E0F08u;
    // 0x6e0f08: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e0f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e0f0c: 0x1202004f  beq         $s0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x6E0F0Cu;
    {
        const bool branch_taken_0x6e0f0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0F0Cu;
        // 0x6e0f10: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0f0c) {
            ctx->pc = 0x6E104Cu;
            goto label_6e104c;
        }
    }
    ctx->pc = 0x6E0F14u;
    // 0x6e0f14: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E0F14u;
    SET_GPR_U32(ctx, 31, 0x6E0F1Cu);
    ctx->pc = 0x6E0F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0F14u;
    // 0x6e0f18: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E0F14u, 0x6E0F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0F1Cu;
label_6e0f1c:
    // 0x6e0f1c: 0x14520019  bne         $v0, $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x6E0F1Cu;
    {
        const bool branch_taken_0x6e0f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x6e0f1c) {
            ctx->pc = 0x6E0F84u;
            goto label_6e0f84;
        }
    }
    ctx->pc = 0x6E0F24u;
    // 0x6e0f24: 0xc199292  jal         func_664A48
    ctx->pc = 0x6E0F24u;
    SET_GPR_U32(ctx, 31, 0x6E0F2Cu);
    ctx->pc = 0x6E0F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0F24u;
    // 0x6e0f28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x6E0F24u, 0x6E0F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0F2Cu;
label_6e0f2c:
    // 0x6e0f2c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6e0f2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0f30: 0x56720046  bnel        $s3, $s2, . + 4 + (0x46 << 2)
    ctx->pc = 0x6E0F30u;
    {
        const bool branch_taken_0x6e0f30 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        if (branch_taken_0x6e0f30) {
            ctx->pc = 0x6E0F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E0F30u;
            // 0x6e0f34: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E104Cu;
            goto label_6e104c;
        }
    }
    ctx->pc = 0x6E0F38u;
    // 0x6e0f38: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x6e0f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e0f3c: 0x27a60011  addiu       $a2, $sp, 0x11
    ctx->pc = 0x6e0f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x6e0f40: 0xc19938c  jal         func_664E30
    ctx->pc = 0x6E0F40u;
    SET_GPR_U32(ctx, 31, 0x6E0F48u);
    ctx->pc = 0x6E0F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0F40u;
    // 0x6e0f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E30u, 0x6E0F40u, 0x6E0F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0F48u;
label_6e0f48:
    // 0x6e0f48: 0x93a40011  lbu         $a0, 0x11($sp)
    ctx->pc = 0x6e0f48u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x6e0f4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e0f4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0f50: 0xc1991e8  jal         func_6647A0
    ctx->pc = 0x6E0F50u;
    SET_GPR_U32(ctx, 31, 0x6E0F58u);
    ctx->pc = 0x6E0F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0F50u;
    // 0x6e0f54: 0x93a50010  lbu         $a1, 0x10($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6647A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6647A0u, 0x6E0F50u, 0x6E0F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0F58u;
label_6e0f58:
    // 0x6e0f58: 0xc1b3448  jal         func_6CD120
    ctx->pc = 0x6E0F58u;
    SET_GPR_U32(ctx, 31, 0x6E0F60u);
    ctx->pc = 0x6E0F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0F58u;
    // 0x6e0f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD120u, 0x6E0F58u, 0x6E0F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0F60u;
label_6e0f60:
    // 0x6e0f60: 0x1453003a  bne         $v0, $s3, . + 4 + (0x3A << 2)
    ctx->pc = 0x6E0F60u;
    {
        const bool branch_taken_0x6e0f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6E0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0F60u;
        // 0x6e0f64: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0f60) {
            ctx->pc = 0x6E104Cu;
            goto label_6e104c;
        }
    }
    ctx->pc = 0x6E0F68u;
    // 0x6e0f68: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e0f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e0f6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e0f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0f70: 0x24a59c60  addiu       $a1, $a1, -0x63A0
    ctx->pc = 0x6e0f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941792));
    // 0x6e0f74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E0F74u;
    SET_GPR_U32(ctx, 31, 0x6E0F7Cu);
    ctx->pc = 0x6E0F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0F74u;
    // 0x6e0f78: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E0F74u, 0x6E0F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0F7Cu;
label_6e0f7c:
    // 0x6e0f7c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6E0F7Cu;
    {
        const bool branch_taken_0x6e0f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0F7Cu;
        // 0x6e0f80: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0f7c) {
            ctx->pc = 0x6E104Cu;
            goto label_6e104c;
        }
    }
    ctx->pc = 0x6E0F84u;
label_6e0f84:
    // 0x6e0f84: 0xc1992a6  jal         func_664A98
    ctx->pc = 0x6E0F84u;
    SET_GPR_U32(ctx, 31, 0x6E0F8Cu);
    ctx->pc = 0x6E0F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0F84u;
    // 0x6e0f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x6E0F84u, 0x6E0F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0F8Cu;
label_6e0f8c:
    // 0x6e0f8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6e0f8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0f90: 0x1260002e  beqz        $s3, . + 4 + (0x2E << 2)
    ctx->pc = 0x6E0F90u;
    {
        const bool branch_taken_0x6e0f90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0F90u;
        // 0x6e0f94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0f90) {
            ctx->pc = 0x6E104Cu;
            goto label_6e104c;
        }
    }
    ctx->pc = 0x6E0F98u;
    // 0x6e0f98: 0xc1993c0  jal         func_664F00
    ctx->pc = 0x6E0F98u;
    SET_GPR_U32(ctx, 31, 0x6E0FA0u);
    ctx->pc = 0x6E0F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0F98u;
    // 0x6e0f9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664F00u, 0x6E0F98u, 0x6E0FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0FA0u;
label_6e0fa0:
    // 0x6e0fa0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6E0FA0u;
    {
        const bool branch_taken_0x6e0fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0FA0u;
        // 0x6e0fa4: 0x27a60011  addiu       $a2, $sp, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0fa0) {
            ctx->pc = 0x6E1034u;
            goto label_6e1034;
        }
    }
    ctx->pc = 0x6E0FA8u;
    // 0x6e0fa8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x6e0fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e0fac: 0xc19939a  jal         func_664E68
    ctx->pc = 0x6E0FACu;
    SET_GPR_U32(ctx, 31, 0x6E0FB4u);
    ctx->pc = 0x6E0FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0FACu;
    // 0x6e0fb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E68u, 0x6E0FACu, 0x6E0FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0FB4u;
label_6e0fb4:
    // 0x6e0fb4: 0x93a40011  lbu         $a0, 0x11($sp)
    ctx->pc = 0x6e0fb4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x6e0fb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e0fb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0fbc: 0xc1991e8  jal         func_6647A0
    ctx->pc = 0x6E0FBCu;
    SET_GPR_U32(ctx, 31, 0x6E0FC4u);
    ctx->pc = 0x6E0FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0FBCu;
    // 0x6e0fc0: 0x93a50010  lbu         $a1, 0x10($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6647A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6647A0u, 0x6E0FBCu, 0x6E0FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0FC4u;
label_6e0fc4:
    // 0x6e0fc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6e0fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e0fc8: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6E0FC8u;
    {
        const bool branch_taken_0x6e0fc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0FC8u;
        // 0x6e0fcc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0fc8) {
            ctx->pc = 0x6E1048u;
            goto label_6e1048;
        }
    }
    ctx->pc = 0x6E0FD0u;
    // 0x6e0fd0: 0x1222001d  beq         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6E0FD0u;
    {
        const bool branch_taken_0x6e0fd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0FD0u;
        // 0x6e0fd4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0fd0) {
            ctx->pc = 0x6E1048u;
            goto label_6e1048;
        }
    }
    ctx->pc = 0x6E0FD8u;
    // 0x6e0fd8: 0x1222001b  beq         $s1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6E0FD8u;
    {
        const bool branch_taken_0x6e0fd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0FD8u;
        // 0x6e0fdc: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0fd8) {
            ctx->pc = 0x6E1048u;
            goto label_6e1048;
        }
    }
    ctx->pc = 0x6E0FE0u;
    // 0x6e0fe0: 0x12220019  beq         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6E0FE0u;
    {
        const bool branch_taken_0x6e0fe0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E0FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0FE0u;
        // 0x6e0fe4: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0fe0) {
            ctx->pc = 0x6E1048u;
            goto label_6e1048;
        }
    }
    ctx->pc = 0x6E0FE8u;
    // 0x6e0fe8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E0FE8u;
    {
        const bool branch_taken_0x6e0fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0FE8u;
        // 0x6e0fec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0fe8) {
            ctx->pc = 0x6E0FFCu;
            goto label_6e0ffc;
        }
    }
    ctx->pc = 0x6E0FF0u;
    // 0x6e0ff0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x6e0ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6e0ff4: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x6e0ff4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0ff8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x6e0ff8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6e0ffc:
    // 0x6e0ffc: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6E0FFCu;
    {
        const bool branch_taken_0x6e0ffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0FFCu;
        // 0x6e1000: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0ffc) {
            ctx->pc = 0x6E104Cu;
            goto label_6e104c;
        }
    }
    ctx->pc = 0x6E1004u;
    // 0x6e1004: 0xc1994ac  jal         func_6652B0
    ctx->pc = 0x6E1004u;
    SET_GPR_U32(ctx, 31, 0x6E100Cu);
    ctx->pc = 0x6E1008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1004u;
    // 0x6e1008: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6652B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6652B0u, 0x6E1004u, 0x6E100Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E100Cu;
label_6e100c:
    // 0x6e100c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6E100Cu;
    {
        const bool branch_taken_0x6e100c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E100Cu;
        // 0x6e1010: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e100c) {
            ctx->pc = 0x6E104Cu;
            goto label_6e104c;
        }
    }
    ctx->pc = 0x6E1014u;
    // 0x6e1014: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6e1014u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6e1018: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6e1018u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e101c: 0x24c69c68  addiu       $a2, $a2, -0x6398
    ctx->pc = 0x6e101cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941800));
    // 0x6e1020: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e1020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1024: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E1024u;
    SET_GPR_U32(ctx, 31, 0x6E102Cu);
    ctx->pc = 0x6E1028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1024u;
    // 0x6e1028: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E1024u, 0x6E102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E102Cu;
label_6e102c:
    // 0x6e102c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E102Cu;
    {
        const bool branch_taken_0x6e102c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E102Cu;
        // 0x6e1030: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e102c) {
            ctx->pc = 0x6E104Cu;
            goto label_6e104c;
        }
    }
    ctx->pc = 0x6E1034u;
label_6e1034:
    // 0x6e1034: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e1034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e1038: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e1038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e103c: 0x24a59c70  addiu       $a1, $a1, -0x6390
    ctx->pc = 0x6e103cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941808));
    // 0x6e1040: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E1040u;
    SET_GPR_U32(ctx, 31, 0x6E1048u);
    ctx->pc = 0x6E1044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1040u;
    // 0x6e1044: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E1040u, 0x6E1048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1048u;
label_6e1048:
    // 0x6e1048: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6e1048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6e104c:
    // 0x6e104c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6e104cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1050: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E1050u;
    SET_GPR_U32(ctx, 31, 0x6E1058u);
    ctx->pc = 0x6E1054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1050u;
    // 0x6e1054: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E1050u, 0x6E1058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1058u;
label_6e1058:
    // 0x6e1058: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6e1058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e105c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6e105cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e1060: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6e1060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e1064: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6e1064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e1068: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6e1068u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e106c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6e106cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e1070: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6e1070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e1074: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6e1074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e1078: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1078u;
        // 0x6e107c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1080u;
}
