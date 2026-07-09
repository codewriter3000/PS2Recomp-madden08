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

// Function: sub_0059DB78
// Address: 0x59db78 - 0x59dd58
void sub_0059DB78_0x59db78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059DB78_0x59db78");
#endif

    switch (ctx->pc) {
        case 0x59db9cu: goto label_59db9c;
        case 0x59dbb4u: goto label_59dbb4;
        case 0x59dbc4u: goto label_59dbc4;
        case 0x59dbccu: goto label_59dbcc;
        case 0x59dbe0u: goto label_59dbe0;
        case 0x59dbf8u: goto label_59dbf8;
        case 0x59dc20u: goto label_59dc20;
        case 0x59dc28u: goto label_59dc28;
        case 0x59dc38u: goto label_59dc38;
        case 0x59dc4cu: goto label_59dc4c;
        case 0x59dc64u: goto label_59dc64;
        case 0x59dc6cu: goto label_59dc6c;
        default: break;
    }

    ctx->pc = 0x59db78u;

    // 0x59db78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x59db78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x59db7c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x59db7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x59db80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x59db80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x59db84: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x59db84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59db88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x59db88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x59db8c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x59db8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x59db90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x59db90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x59db94: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x59DB94u;
    SET_GPR_U32(ctx, 31, 0x59DB9Cu);
    ctx->pc = 0x59DB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DB94u;
    // 0x59db98: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x59DB94u, 0x59DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DB9Cu;
label_59db9c:
    // 0x59db9c: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x59DB9Cu;
    {
        const bool branch_taken_0x59db9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DB9Cu;
        // 0x59dba0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59db9c) {
            ctx->pc = 0x59DD30u;
            goto label_59dd30;
        }
    }
    ctx->pc = 0x59DBA4u;
    // 0x59dba4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59dba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dba8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59dba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dbac: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x59DBACu;
    SET_GPR_U32(ctx, 31, 0x59DBB4u);
    ctx->pc = 0x59DBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DBACu;
    // 0x59dbb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x59DBACu, 0x59DBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DBB4u;
label_59dbb4:
    // 0x59dbb4: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x59DBB4u;
    {
        const bool branch_taken_0x59dbb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59DBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DBB4u;
        // 0x59dbb8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dbb4) {
            ctx->pc = 0x59DD34u;
            goto label_59dd34;
        }
    }
    ctx->pc = 0x59DBBCu;
    // 0x59dbbc: 0xc16dc2a  jal         func_5B70A8
    ctx->pc = 0x59DBBCu;
    SET_GPR_U32(ctx, 31, 0x59DBC4u);
    ctx->pc = 0x5B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70A8u, 0x59DBBCu, 0x59DBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DBC4u;
label_59dbc4:
    // 0x59dbc4: 0xc16dc3a  jal         func_5B70E8
    ctx->pc = 0x59DBC4u;
    SET_GPR_U32(ctx, 31, 0x59DBCCu);
    ctx->pc = 0x59DBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DBC4u;
    // 0x59dbc8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B70E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70E8u, 0x59DBC4u, 0x59DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DBCCu;
label_59dbcc:
    // 0x59dbcc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59dbccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dbd0: 0x12200057  beqz        $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x59DBD0u;
    {
        const bool branch_taken_0x59dbd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x59DBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DBD0u;
        // 0x59dbd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dbd0) {
            ctx->pc = 0x59DD30u;
            goto label_59dd30;
        }
    }
    ctx->pc = 0x59DBD8u;
    // 0x59dbd8: 0xc168916  jal         func_5A2458
    ctx->pc = 0x59DBD8u;
    SET_GPR_U32(ctx, 31, 0x59DBE0u);
    ctx->pc = 0x59DBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DBD8u;
    // 0x59dbdc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x59DBD8u, 0x59DBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DBE0u;
label_59dbe0:
    // 0x59dbe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59dbe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dbe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59dbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dbe8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59dbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dbec: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x59dbecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x59dbf0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59DBF0u;
    SET_GPR_U32(ctx, 31, 0x59DBF8u);
    ctx->pc = 0x59DBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DBF0u;
    // 0x59dbf4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59DBF0u, 0x59DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DBF8u;
label_59dbf8:
    // 0x59dbf8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59dbf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dbfc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x59dbfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x59dc00: 0x1062004b  beq         $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x59DC00u;
    {
        const bool branch_taken_0x59dc00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x59DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DC00u;
        // 0x59dc04: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dc00) {
            ctx->pc = 0x59DD30u;
            goto label_59dd30;
        }
    }
    ctx->pc = 0x59DC08u;
    // 0x59dc08: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x59dc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x59dc0c: 0x88430003  lwl         $v1, 0x3($v0)
    ctx->pc = 0x59dc0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x59dc10: 0x98430000  lwr         $v1, 0x0($v0)
    ctx->pc = 0x59dc10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x59dc14: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x59dc14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x59dc18: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59DC18u;
    SET_GPR_U32(ctx, 31, 0x59DC20u);
    ctx->pc = 0x59DC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DC18u;
    // 0x59dc1c: 0xbba30000  swr         $v1, 0x0($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59DC18u, 0x59DC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DC20u;
label_59dc20:
    // 0x59dc20: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x59DC20u;
    SET_GPR_U32(ctx, 31, 0x59DC28u);
    ctx->pc = 0x59DC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DC20u;
    // 0x59dc24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x59DC20u, 0x59DC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DC28u;
label_59dc28:
    // 0x59dc28: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x59DC28u;
    {
        const bool branch_taken_0x59dc28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59DC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DC28u;
        // 0x59dc2c: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dc28) {
            ctx->pc = 0x59DC50u;
            goto label_59dc50;
        }
    }
    ctx->pc = 0x59DC30u;
    // 0x59dc30: 0xc15709a  jal         func_55C268
    ctx->pc = 0x59DC30u;
    SET_GPR_U32(ctx, 31, 0x59DC38u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x59DC30u, 0x59DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DC38u;
label_59dc38:
    // 0x59dc38: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x59dc38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59dc3c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x59DC3Cu;
    {
        const bool branch_taken_0x59dc3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x59DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DC3Cu;
        // 0x59dc40: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dc3c) {
            ctx->pc = 0x59DC50u;
            goto label_59dc50;
        }
    }
    ctx->pc = 0x59DC44u;
    // 0x59dc44: 0xc139ab8  jal         func_4E6AE0
    ctx->pc = 0x59DC44u;
    SET_GPR_U32(ctx, 31, 0x59DC4Cu);
    ctx->pc = 0x59DC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DC44u;
    // 0x59dc48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6AE0u, 0x59DC44u, 0x59DC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DC4Cu;
label_59dc4c:
    // 0x59dc4c: 0x93a20002  lbu         $v0, 0x2($sp)
    ctx->pc = 0x59dc4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_59dc50:
    // 0x59dc50: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x59dc50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x59dc54: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x59dc54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x59dc58: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x59dc58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x59dc5c: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x59DC5Cu;
    SET_GPR_U32(ctx, 31, 0x59DC64u);
    ctx->pc = 0x59DC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DC5Cu;
    // 0x59dc60: 0x438024  and         $s0, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x59DC5Cu, 0x59DC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DC64u;
label_59dc64:
    // 0x59dc64: 0xc16750e  jal         func_59D438
    ctx->pc = 0x59DC64u;
    SET_GPR_U32(ctx, 31, 0x59DC6Cu);
    ctx->pc = 0x59DC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DC64u;
    // 0x59dc68: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x59D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59D438u, 0x59DC64u, 0x59DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DC6Cu;
label_59dc6c:
    // 0x59dc6c: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x59dc6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59dc70: 0x46000106  mov.s       $f4, $f0
    ctx->pc = 0x59dc70u;
    ctx->f[4] = FPU_MOV_S(ctx->f[0]);
    // 0x59dc74: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x59dc74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x59dc78: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x59dc78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x59dc7c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x59dc7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59dc80: 0x46031000  add.s       $f0, $f2, $f3
    ctx->pc = 0x59dc80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x59dc84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x59dc84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59dc88: 0x0  nop
    ctx->pc = 0x59dc88u;
    // NOP
    // 0x59dc8c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x59DC8Cu;
    {
        const bool branch_taken_0x59dc8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DC8Cu;
        // 0x59dc90: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dc8c) {
            ctx->pc = 0x59DCA4u;
            goto label_59dca4;
        }
    }
    ctx->pc = 0x59DC94u;
    // 0x59dc94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x59dc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x59dc98: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x59dc98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x59dc9c: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x59DC9Cu;
    {
        const bool branch_taken_0x59dc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59dc9c) {
            ctx->pc = 0x59DCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59DC9Cu;
            // 0x59dca0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59DD30u;
            goto label_59dd30;
        }
    }
    ctx->pc = 0x59DCA4u;
label_59dca4:
    // 0x59dca4: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x59dca4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x59dca8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x59dca8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59dcac: 0x0  nop
    ctx->pc = 0x59dcacu;
    // NOP
    // 0x59dcb0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x59DCB0u;
    {
        const bool branch_taken_0x59dcb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DCB0u;
        // 0x59dcb4: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dcb0) {
            ctx->pc = 0x59DCC4u;
            goto label_59dcc4;
        }
    }
    ctx->pc = 0x59DCB8u;
    // 0x59dcb8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x59dcb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x59dcbc: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x59DCBCu;
    {
        const bool branch_taken_0x59dcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59dcbc) {
            ctx->pc = 0x59DCC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59DCBCu;
            // 0x59dcc0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59DD30u;
            goto label_59dd30;
        }
    }
    ctx->pc = 0x59DCC4u;
label_59dcc4:
    // 0x59dcc4: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x59dcc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59dcc8: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x59dcc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59dccc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x59dcccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x59dcd0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59dcd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59dcd4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x59dcd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x59dcd8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x59dcd8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x59dcdc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x59dcdcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59dce0: 0x0  nop
    ctx->pc = 0x59dce0u;
    // NOP
    // 0x59dce4: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x59DCE4u;
    {
        const bool branch_taken_0x59dce4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DCE4u;
        // 0x59dce8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dce4) {
            ctx->pc = 0x59DD34u;
            goto label_59dd34;
        }
    }
    ctx->pc = 0x59DCECu;
    // 0x59dcec: 0x46141034  c.lt.s      $f2, $f20
    ctx->pc = 0x59dcecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59dcf0: 0x0  nop
    ctx->pc = 0x59dcf0u;
    // NOP
    // 0x59dcf4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x59DCF4u;
    {
        const bool branch_taken_0x59dcf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59dcf4) {
            ctx->pc = 0x59DD0Cu;
            goto label_59dd0c;
        }
    }
    ctx->pc = 0x59DCFCu;
    // 0x59dcfc: 0x46022034  c.lt.s      $f4, $f2
    ctx->pc = 0x59dcfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59dd00: 0x0  nop
    ctx->pc = 0x59dd00u;
    // NOP
    // 0x59dd04: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x59DD04u;
    {
        const bool branch_taken_0x59dd04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x59dd04) {
            ctx->pc = 0x59DD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59DD04u;
            // 0x59dd08: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59DD30u;
            goto label_59dd30;
        }
    }
    ctx->pc = 0x59DD0Cu;
label_59dd0c:
    // 0x59dd0c: 0x4602a034  c.lt.s      $f20, $f2
    ctx->pc = 0x59dd0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59dd10: 0x0  nop
    ctx->pc = 0x59dd10u;
    // NOP
    // 0x59dd14: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x59DD14u;
    {
        const bool branch_taken_0x59dd14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DD14u;
        // 0x59dd18: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dd14) {
            ctx->pc = 0x59DD34u;
            goto label_59dd34;
        }
    }
    ctx->pc = 0x59DD1Cu;
    // 0x59dd1c: 0x46041034  c.lt.s      $f2, $f4
    ctx->pc = 0x59dd1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59dd20: 0x0  nop
    ctx->pc = 0x59dd20u;
    // NOP
    // 0x59dd24: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x59DD24u;
    {
        const bool branch_taken_0x59dd24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59DD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DD24u;
        // 0x59dd28: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59dd24) {
            ctx->pc = 0x59DD38u;
            goto label_59dd38;
        }
    }
    ctx->pc = 0x59DD2Cu;
    // 0x59dd2c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x59dd2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_59dd30:
    // 0x59dd30: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x59dd30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_59dd34:
    // 0x59dd34: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x59dd34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_59dd38:
    // 0x59dd38: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x59dd38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59dd3c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x59dd3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59dd40: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x59dd40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59dd44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59dd44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59dd48: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x59dd48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59dd4c: 0x3e00008  jr          $ra
    ctx->pc = 0x59DD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DD4Cu;
        // 0x59dd50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59DD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59DD54u;
    // 0x59dd54: 0x0  nop
    ctx->pc = 0x59dd54u;
    // NOP
}
