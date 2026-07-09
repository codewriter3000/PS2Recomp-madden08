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

// Function: sub_0057A990
// Address: 0x57a990 - 0x57aa98
void sub_0057A990_0x57a990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057A990_0x57a990");
#endif

    switch (ctx->pc) {
        case 0x57a9e8u: goto label_57a9e8;
        case 0x57aa7cu: goto label_57aa7c;
        case 0x57aa88u: goto label_57aa88;
        default: break;
    }

    ctx->pc = 0x57a990u;

    // 0x57a990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57a990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57a994: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x57a994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x57a998: 0x24486ab8  addiu       $t0, $v0, 0x6AB8
    ctx->pc = 0x57a998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 27320));
    // 0x57a99c: 0x89050003  lwl         $a1, 0x3($t0)
    ctx->pc = 0x57a99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x57a9a0: 0x99050000  lwr         $a1, 0x0($t0)
    ctx->pc = 0x57a9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x57a9a4: 0xaba50003  swl         $a1, 0x3($sp)
    ctx->pc = 0x57a9a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x57a9a8: 0xbba50000  swr         $a1, 0x0($sp)
    ctx->pc = 0x57a9a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x57a9ac: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x57a9acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a9b0: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x57a9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x57a9b4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x57a9b4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a9b8: 0x24666ac0  addiu       $a2, $v1, 0x6AC0
    ctx->pc = 0x57a9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 27328));
    // 0x57a9bc: 0x88c20003  lwl         $v0, 0x3($a2)
    ctx->pc = 0x57a9bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x57a9c0: 0x98c20000  lwr         $v0, 0x0($a2)
    ctx->pc = 0x57a9c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x57a9c4: 0xaba20013  swl         $v0, 0x13($sp)
    ctx->pc = 0x57a9c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x57a9c8: 0xbba20010  swr         $v0, 0x10($sp)
    ctx->pc = 0x57a9c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x57a9cc: 0x240f002c  addiu       $t7, $zero, 0x2C
    ctx->pc = 0x57a9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57a9d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57a9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a9d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57a9d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a9d8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x57a9d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57a9dc: 0x27ac0010  addiu       $t4, $sp, 0x10
    ctx->pc = 0x57a9dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x57a9e0: 0x3a0582d  daddu       $t3, $sp, $zero
    ctx->pc = 0x57a9e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a9e4: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x57a9e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_57a9e8:
    // 0x57a9e8: 0xaf1018  mult        $v0, $a1, $t7
    ctx->pc = 0x57a9e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57a9ec: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x57a9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x57a9f0: 0x62140  sll         $a0, $a2, 5
    ctx->pc = 0x57a9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x57a9f4: 0x95670000  lhu         $a3, 0x0($t3)
    ctx->pc = 0x57a9f4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x57a9f8: 0x95880000  lhu         $t0, 0x0($t4)
    ctx->pc = 0x57a9f8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x57a9fc: 0x24632c60  addiu       $v1, $v1, 0x2C60
    ctx->pc = 0x57a9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11360));
    // 0x57aa00: 0x24843c70  addiu       $a0, $a0, 0x3C70
    ctx->pc = 0x57aa00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15472));
    // 0x57aa04: 0x1431821  addu        $v1, $t2, $v1
    ctx->pc = 0x57aa04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x57aa08: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x57aa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x57aa0c: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x57aa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x57aa10: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x57aa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x57aa14: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x57aa14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x57aa18: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x57aa18u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x57aa1c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x57aa1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x57aa20: 0xad230004  sw          $v1, 0x4($t1)
    ctx->pc = 0x57aa20u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 3));
    // 0x57aa24: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x57aa24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x57aa28: 0xad24000c  sw          $a0, 0xC($t1)
    ctx->pc = 0x57aa28u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 4));
    // 0x57aa2c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x57aa2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x57aa30: 0xa520000a  sh          $zero, 0xA($t1)
    ctx->pc = 0x57aa30u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x57aa34: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x57aa34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x57aa38: 0xa5270008  sh          $a3, 0x8($t1)
    ctx->pc = 0x57aa38u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x57aa3c: 0x258c0002  addiu       $t4, $t4, 0x2
    ctx->pc = 0x57aa3cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x57aa40: 0xa5200012  sh          $zero, 0x12($t1)
    ctx->pc = 0x57aa40u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x57aa44: 0x256b0002  addiu       $t3, $t3, 0x2
    ctx->pc = 0x57aa44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x57aa48: 0xa5280010  sh          $t0, 0x10($t1)
    ctx->pc = 0x57aa48u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 16), (uint16_t)GPR_U32(ctx, 8));
    // 0x57aa4c: 0x2da20002  sltiu       $v0, $t5, 0x2
    ctx->pc = 0x57aa4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57aa50: 0xa12e0014  sb          $t6, 0x14($t1)
    ctx->pc = 0x57aa50u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 20), (uint8_t)GPR_U32(ctx, 14));
    // 0x57aa54: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x57AA54u;
    {
        const bool branch_taken_0x57aa54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AA54u;
        // 0x57aa58: 0x25290018  addiu       $t1, $t1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57aa54) {
            ctx->pc = 0x57A9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57a9e8;
        }
    }
    ctx->pc = 0x57AA5Cu;
    // 0x57aa5c: 0x3e00008  jr          $ra
    ctx->pc = 0x57AA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AA5Cu;
        // 0x57aa60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57AA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57AA64u;
    // 0x57aa64: 0x0  nop
    ctx->pc = 0x57aa64u;
    // NOP
    // 0x57aa68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57aa68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57aa6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57aa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57aa70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57aa70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57aa74: 0xc15ec06  jal         func_57B018
    ctx->pc = 0x57AA74u;
    SET_GPR_U32(ctx, 31, 0x57AA7Cu);
    ctx->pc = 0x57AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AA74u;
    // 0x57aa78: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B018u, 0x57AA74u, 0x57AA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AA7Cu;
label_57aa7c:
    // 0x57aa7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57aa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57aa80: 0xc15ec06  jal         func_57B018
    ctx->pc = 0x57AA80u;
    SET_GPR_U32(ctx, 31, 0x57AA88u);
    ctx->pc = 0x57AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57AA80u;
    // 0x57aa84: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B018u, 0x57AA80u, 0x57AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57AA88u;
label_57aa88:
    // 0x57aa88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57aa88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57aa8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57aa8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57aa90: 0x3e00008  jr          $ra
    ctx->pc = 0x57AA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57AA90u;
        // 0x57aa94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57AA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57AA98u;
}
