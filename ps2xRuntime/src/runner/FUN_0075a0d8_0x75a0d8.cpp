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

// Function: FUN_0075a0d8
// Address: 0x75a0d8 - 0x75a200
void FUN_0075a0d8_0x75a0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075a0d8_0x75a0d8");
#endif

    switch (ctx->pc) {
        case 0x75a0f8u: goto label_75a0f8;
        case 0x75a1b8u: goto label_75a1b8;
        default: break;
    }

    ctx->pc = 0x75a0d8u;

    // 0x75a0d8: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x75a0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x75a0dc: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x75a0dcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a0e0: 0xa0c02d  daddu       $t8, $a1, $zero
    ctx->pc = 0x75a0e0u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a0e4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x75a0e4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75a0e8: 0x2de20005  sltiu       $v0, $t7, 0x5
    ctx->pc = 0x75a0e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x75a0ec: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x75A0ECu;
    {
        const bool branch_taken_0x75a0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x75A0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A0ECu;
        // 0x75a0f0: 0x8ccc0014  lw          $t4, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a0ec) {
            ctx->pc = 0x75A1ACu;
            goto label_75a1ac;
        }
    }
    ctx->pc = 0x75A0F4u;
    // 0x75a0f4: 0x24190010  addiu       $t9, $zero, 0x10
    ctx->pc = 0x75a0f4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_75a0f8:
    // 0x75a0f8: 0x91840001  lbu         $a0, 0x1($t4)
    ctx->pc = 0x75a0f8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 1)));
    // 0x75a0fc: 0x91830003  lbu         $v1, 0x3($t4)
    ctx->pc = 0x75a0fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 3)));
    // 0x75a100: 0x91870005  lbu         $a3, 0x5($t4)
    ctx->pc = 0x75a100u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 5)));
    // 0x75a104: 0x91890007  lbu         $t1, 0x7($t4)
    ctx->pc = 0x75a104u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 7)));
    // 0x75a108: 0x918a0009  lbu         $t2, 0x9($t4)
    ctx->pc = 0x75a108u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 9)));
    // 0x75a10c: 0x6f0b0000  ldr         $t3, 0x0($t8)
    ctx->pc = 0x75a10cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 24), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x75a110: 0x6b0b0007  ldl         $t3, 0x7($t8)
    ctx->pc = 0x75a110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 24), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x75a114: 0x1cb5817  dsrav       $t3, $t3, $t6
    ctx->pc = 0x75a114u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x75a118: 0x3244023  subu        $t0, $t9, $a0
    ctx->pc = 0x75a118u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 4)));
    // 0x75a11c: 0x10b4014  dsllv       $t0, $t3, $t0
    ctx->pc = 0x75a11cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 11) << (GPR_U32(ctx, 8) & 0x3F));
    // 0x75a120: 0x3232823  subu        $a1, $t9, $v1
    ctx->pc = 0x75a120u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 3)));
    // 0x75a124: 0x8b5817  dsrav       $t3, $t3, $a0
    ctx->pc = 0x75a124u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (GPR_U32(ctx, 4) & 0x3F));
    // 0x75a128: 0x3273023  subu        $a2, $t9, $a3
    ctx->pc = 0x75a128u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 7)));
    // 0x75a12c: 0xab2814  dsllv       $a1, $t3, $a1
    ctx->pc = 0x75a12cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) << (GPR_U32(ctx, 5) & 0x3F));
    // 0x75a130: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x75a130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x75a134: 0x6b5817  dsrav       $t3, $t3, $v1
    ctx->pc = 0x75a134u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x75a138: 0x3292023  subu        $a0, $t9, $t1
    ctx->pc = 0x75a138u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 9)));
    // 0x75a13c: 0xcb3014  dsllv       $a2, $t3, $a2
    ctx->pc = 0x75a13cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) << (GPR_U32(ctx, 6) & 0x3F));
    // 0x75a140: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x75a140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x75a144: 0xeb5817  dsrav       $t3, $t3, $a3
    ctx->pc = 0x75a144u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (GPR_U32(ctx, 7) & 0x3F));
    // 0x75a148: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x75a148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x75a14c: 0x8b2014  dsllv       $a0, $t3, $a0
    ctx->pc = 0x75a14cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) << (GPR_U32(ctx, 4) & 0x3F));
    // 0x75a150: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x75a150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x75a154: 0x32a1823  subu        $v1, $t9, $t2
    ctx->pc = 0x75a154u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 25), GPR_U32(ctx, 10)));
    // 0x75a158: 0x12b5817  dsrav       $t3, $t3, $t1
    ctx->pc = 0x75a158u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (GPR_U32(ctx, 9) & 0x3F));
    // 0x75a15c: 0x1c27021  addu        $t6, $t6, $v0
    ctx->pc = 0x75a15cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x75a160: 0x6b1814  dsllv       $v1, $t3, $v1
    ctx->pc = 0x75a160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) << (GPR_U32(ctx, 3) & 0x3F));
    // 0x75a164: 0xe10c2  srl         $v0, $t6, 3
    ctx->pc = 0x75a164u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 14), 3));
    // 0x75a168: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    ctx->pc = 0x75a168u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x75a16c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x75a16cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x75a170: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x75a170u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x75a174: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x75a174u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x75a178: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x75a178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x75a17c: 0xa5a80000  sh          $t0, 0x0($t5)
    ctx->pc = 0x75a17cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x75a180: 0x25effffb  addiu       $t7, $t7, -0x5
    ctx->pc = 0x75a180u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967291));
    // 0x75a184: 0xa5a50002  sh          $a1, 0x2($t5)
    ctx->pc = 0x75a184u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x75a188: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x75a188u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x75a18c: 0xa5a60004  sh          $a2, 0x4($t5)
    ctx->pc = 0x75a18cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x75a190: 0x31ce0007  andi        $t6, $t6, 0x7
    ctx->pc = 0x75a190u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)7);
    // 0x75a194: 0xa5a40006  sh          $a0, 0x6($t5)
    ctx->pc = 0x75a194u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x75a198: 0x258c000a  addiu       $t4, $t4, 0xA
    ctx->pc = 0x75a198u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 10));
    // 0x75a19c: 0xa5a30008  sh          $v1, 0x8($t5)
    ctx->pc = 0x75a19cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x75a1a0: 0x2de20005  sltiu       $v0, $t7, 0x5
    ctx->pc = 0x75a1a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x75a1a4: 0x1040ffd4  beqz        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x75A1A4u;
    {
        const bool branch_taken_0x75a1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A1A4u;
        // 0x75a1a8: 0x25ad000a  addiu       $t5, $t5, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a1a4) {
            ctx->pc = 0x75A0F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75a0f8;
        }
    }
    ctx->pc = 0x75A1ACu;
label_75a1ac:
    // 0x75a1ac: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x75A1ACu;
    {
        const bool branch_taken_0x75a1ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x75A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A1ACu;
        // 0x75a1b0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a1ac) {
            ctx->pc = 0x75A1F8u;
            goto label_75a1f8;
        }
    }
    ctx->pc = 0x75A1B4u;
    // 0x75a1b4: 0x0  nop
    ctx->pc = 0x75a1b4u;
    // NOP
label_75a1b8:
    // 0x75a1b8: 0x91840001  lbu         $a0, 0x1($t4)
    ctx->pc = 0x75a1b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 1)));
    // 0x75a1bc: 0x6f0b0000  ldr         $t3, 0x0($t8)
    ctx->pc = 0x75a1bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 24), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x75a1c0: 0x6b0b0007  ldl         $t3, 0x7($t8)
    ctx->pc = 0x75a1c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 24), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x75a1c4: 0x1cb5817  dsrav       $t3, $t3, $t6
    ctx->pc = 0x75a1c4u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x75a1c8: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x75a1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x75a1cc: 0x4b1014  dsllv       $v0, $t3, $v0
    ctx->pc = 0x75a1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x75a1d0: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x75a1d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x75a1d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x75a1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x75a1d8: 0xe18c2  srl         $v1, $t6, 3
    ctx->pc = 0x75a1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 14), 3));
    // 0x75a1dc: 0xa5a20000  sh          $v0, 0x0($t5)
    ctx->pc = 0x75a1dcu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x75a1e0: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x75a1e0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x75a1e4: 0x31ce0007  andi        $t6, $t6, 0x7
    ctx->pc = 0x75a1e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)7);
    // 0x75a1e8: 0x25ad0002  addiu       $t5, $t5, 0x2
    ctx->pc = 0x75a1e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x75a1ec: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x75a1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x75a1f0: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x75A1F0u;
    {
        const bool branch_taken_0x75a1f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x75A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75A1F0u;
        // 0x75a1f4: 0x258c0002  addiu       $t4, $t4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75a1f0) {
            ctx->pc = 0x75A1B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75a1b8;
        }
    }
    ctx->pc = 0x75A1F8u;
label_75a1f8:
    // 0x75a1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x75A1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75A1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75A200u;
}
