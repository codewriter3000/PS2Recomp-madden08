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

// Function: sub_00692E68
// Address: 0x692e68 - 0x693050
void sub_00692E68_0x692e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00692E68_0x692e68");
#endif

    switch (ctx->pc) {
        case 0x692e7cu: goto label_692e7c;
        case 0x692e90u: goto label_692e90;
        case 0x69303cu: goto label_69303c;
        default: break;
    }

    ctx->pc = 0x692e68u;

    // 0x692e68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x692e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x692e6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x692e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x692e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x692e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x692e74: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x692E74u;
    SET_GPR_U32(ctx, 31, 0x692E7Cu);
    ctx->pc = 0x692E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x692E74u;
    // 0x692e78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x692E74u, 0x692E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692E7Cu;
label_692e7c:
    // 0x692e7c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x692e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x692e80: 0x1043005f  beq         $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x692E80u;
    {
        const bool branch_taken_0x692e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x692E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692E80u;
        // 0x692e84: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692e80) {
            ctx->pc = 0x693000u;
            goto label_693000;
        }
    }
    ctx->pc = 0x692E88u;
    // 0x692e88: 0xc15cb32  jal         func_572CC8
    ctx->pc = 0x692E88u;
    SET_GPR_U32(ctx, 31, 0x692E90u);
    ctx->pc = 0x572CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572CC8u, 0x692E88u, 0x692E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x692E90u;
label_692e90:
    // 0x692e90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x692e90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x692e94: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x692e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x692e98: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x692e98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x692e9c: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x692E9Cu;
    {
        const bool branch_taken_0x692e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x692EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692E9Cu;
        // 0x692ea0: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692e9c) {
            ctx->pc = 0x69302Cu;
            goto label_69302c;
        }
    }
    ctx->pc = 0x692EA4u;
    // 0x692ea4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x692ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x692ea8: 0x2442dde0  addiu       $v0, $v0, -0x2220
    ctx->pc = 0x692ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958560));
    // 0x692eac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x692eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x692eb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x692eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x692eb4: 0x800008  jr          $a0
    ctx->pc = 0x692EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x692EBCu: goto label_692ebc;
            case 0x692F04u: goto label_692f04;
            case 0x692F2Cu: goto label_692f2c;
            case 0x692F74u: goto label_692f74;
            case 0x692FBCu: goto label_692fbc;
            case 0x692FFCu: goto label_692ffc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x692EB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x692EBCu;
label_692ebc:
    // 0x692ebc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x692ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x692ec0: 0x2446dd60  addiu       $a2, $v0, -0x22A0
    ctx->pc = 0x692ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958432));
    // 0x692ec4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x692ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x692ec8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x692ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x692ecc: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x692eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x692ed0: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x692ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x692ed4: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x692ed4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8DDD70u));
    // 0x692ed8: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x692ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692edc: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x692edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692ee0: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x692ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692ee4: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x692ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692ee8: 0xa2050010  sb          $a1, 0x10($s0)
    ctx->pc = 0x692ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x692eec: 0x80c30011  lb          $v1, 0x11($a2)
    ctx->pc = 0x692eecu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8DDD71u));
    // 0x692ef0: 0x80c40012  lb          $a0, 0x12($a2)
    ctx->pc = 0x692ef0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8DDD72u));
    // 0x692ef4: 0xa2030011  sb          $v1, 0x11($s0)
    ctx->pc = 0x692ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x692ef8: 0xa2040012  sb          $a0, 0x12($s0)
    ctx->pc = 0x692ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x692efc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x692EFCu;
    {
        const bool branch_taken_0x692efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692EFCu;
        // 0x692f00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692efc) {
            ctx->pc = 0x693040u;
            goto label_693040;
        }
    }
    ctx->pc = 0x692F04u;
label_692f04:
    // 0x692f04: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x692f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x692f08: 0x2446dd78  addiu       $a2, $v0, -0x2288
    ctx->pc = 0x692f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958456));
    // 0x692f0c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x692f0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x692f10: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x692f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x692f14: 0x80c40008  lb          $a0, 0x8($a2)
    ctx->pc = 0x692f14u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8DDD80u));
    // 0x692f18: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x692f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692f1c: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x692f1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692f20: 0xa2040008  sb          $a0, 0x8($s0)
    ctx->pc = 0x692f20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x692f24: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x692F24u;
    {
        const bool branch_taken_0x692f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692F24u;
        // 0x692f28: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692f24) {
            ctx->pc = 0x693040u;
            goto label_693040;
        }
    }
    ctx->pc = 0x692F2Cu;
label_692f2c:
    // 0x692f2c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x692f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x692f30: 0x2446dd88  addiu       $a2, $v0, -0x2278
    ctx->pc = 0x692f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958472));
    // 0x692f34: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x692f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x692f38: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x692f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x692f3c: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x692f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x692f40: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x692f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x692f44: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x692f44u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8DDD98u));
    // 0x692f48: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x692f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692f4c: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x692f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692f50: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x692f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692f54: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x692f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692f58: 0xa2050010  sb          $a1, 0x10($s0)
    ctx->pc = 0x692f58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x692f5c: 0x80c30011  lb          $v1, 0x11($a2)
    ctx->pc = 0x692f5cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8DDD99u));
    // 0x692f60: 0x80c40012  lb          $a0, 0x12($a2)
    ctx->pc = 0x692f60u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8DDD9Au));
    // 0x692f64: 0xa2030011  sb          $v1, 0x11($s0)
    ctx->pc = 0x692f64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x692f68: 0xa2040012  sb          $a0, 0x12($s0)
    ctx->pc = 0x692f68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x692f6c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x692F6Cu;
    {
        const bool branch_taken_0x692f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692F6Cu;
        // 0x692f70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692f6c) {
            ctx->pc = 0x693040u;
            goto label_693040;
        }
    }
    ctx->pc = 0x692F74u;
label_692f74:
    // 0x692f74: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x692f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x692f78: 0x2446dda0  addiu       $a2, $v0, -0x2260
    ctx->pc = 0x692f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958496));
    // 0x692f7c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x692f7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x692f80: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x692f80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x692f84: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x692f84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x692f88: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x692f88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x692f8c: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x692f8cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8DDDB0u));
    // 0x692f90: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x692f90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692f94: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x692f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692f98: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x692f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692f9c: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x692f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692fa0: 0xa2050010  sb          $a1, 0x10($s0)
    ctx->pc = 0x692fa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x692fa4: 0x80c30011  lb          $v1, 0x11($a2)
    ctx->pc = 0x692fa4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8DDDB1u));
    // 0x692fa8: 0x80c40012  lb          $a0, 0x12($a2)
    ctx->pc = 0x692fa8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x8DDDB2u));
    // 0x692fac: 0xa2030011  sb          $v1, 0x11($s0)
    ctx->pc = 0x692facu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x692fb0: 0xa2040012  sb          $a0, 0x12($s0)
    ctx->pc = 0x692fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x692fb4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x692FB4u;
    {
        const bool branch_taken_0x692fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692FB4u;
        // 0x692fb8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692fb4) {
            ctx->pc = 0x693040u;
            goto label_693040;
        }
    }
    ctx->pc = 0x692FBCu;
label_692fbc:
    // 0x692fbc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x692fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x692fc0: 0x2446ddb8  addiu       $a2, $v0, -0x2248
    ctx->pc = 0x692fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958520));
    // 0x692fc4: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x692fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x692fc8: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x692fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x692fcc: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x692fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x692fd0: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x692fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x692fd4: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x692fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x692fd8: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x692fd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x692fdc: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x692fdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692fe0: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x692fe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692fe4: 0xb204000f  sdl         $a0, 0xF($s0)
    ctx->pc = 0x692fe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692fe8: 0xb6040008  sdr         $a0, 0x8($s0)
    ctx->pc = 0x692fe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692fec: 0xb2050017  sdl         $a1, 0x17($s0)
    ctx->pc = 0x692fecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692ff0: 0xb6050010  sdr         $a1, 0x10($s0)
    ctx->pc = 0x692ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x692ff4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x692FF4u;
    {
        const bool branch_taken_0x692ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x692FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x692FF4u;
        // 0x692ff8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x692ff4) {
            ctx->pc = 0x693040u;
            goto label_693040;
        }
    }
    ctx->pc = 0x692FFCu;
label_692ffc:
    // 0x692ffc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x692ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
label_693000:
    // 0x693000: 0x2446dd50  addiu       $a2, $v0, -0x22B0
    ctx->pc = 0x693000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958416));
    // 0x693004: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x693004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x693008: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x693008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x69300c: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x69300cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x693010: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x693010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x693014: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x693014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x693018: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x693018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x69301c: 0xaa04000b  swl         $a0, 0xB($s0)
    ctx->pc = 0x69301cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x693020: 0xba040008  swr         $a0, 0x8($s0)
    ctx->pc = 0x693020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x693024: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x693024u;
    {
        const bool branch_taken_0x693024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x693028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693024u;
        // 0x693028: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693024) {
            ctx->pc = 0x693040u;
            goto label_693040;
        }
    }
    ctx->pc = 0x69302Cu;
label_69302c:
    // 0x69302c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69302cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x693030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x693030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693034: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x693034u;
    SET_GPR_U32(ctx, 31, 0x69303Cu);
    ctx->pc = 0x693038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693034u;
    // 0x693038: 0x24a5ddd0  addiu       $a1, $a1, -0x2230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x693034u, 0x69303Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69303Cu;
label_69303c:
    // 0x69303c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69303cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_693040:
    // 0x693040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x693040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x693044: 0x3e00008  jr          $ra
    ctx->pc = 0x693044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693044u;
        // 0x693048: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69304Cu;
    // 0x69304c: 0x0  nop
    ctx->pc = 0x69304cu;
    // NOP
}
