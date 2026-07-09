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

// Function: FUN_006f6fe8
// Address: 0x6f6fe8 - 0x6f7378
void FUN_006f6fe8_0x6f6fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f6fe8_0x6f6fe8");
#endif

    switch (ctx->pc) {
        case 0x6f701cu: goto label_6f701c;
        case 0x6f7058u: goto label_6f7058;
        case 0x6f7088u: goto label_6f7088;
        case 0x6f70ecu: goto label_6f70ec;
        case 0x6f711cu: goto label_6f711c;
        case 0x6f712cu: goto label_6f712c;
        case 0x6f7140u: goto label_6f7140;
        default: break;
    }

    ctx->pc = 0x6f6fe8u;

    // 0x6f6fe8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6f6fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6f6fec: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6f6fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x6f6ff0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6f6ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6f6ff4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6f6ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6f6ff8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6f6ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6f6ffc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6f6ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6f7000: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6f7000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6f7004: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6f7004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6f7008: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6f7008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6f700c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x6f700cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x6f7010: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f7010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f7014: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x6F7014u;
    SET_GPR_U32(ctx, 31, 0x6F701Cu);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x6F7014u, 0x6F701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F701Cu;
label_6f701c:
    // 0x6f701c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x6f701cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7020: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6f7020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6f7024: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f7024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f7028: 0x8c4229d8  lw          $v0, 0x29D8($v0)
    ctx->pc = 0x6f7028u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f702c: 0x104000c6  beqz        $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x6F702Cu;
    {
        const bool branch_taken_0x6f702c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F702Cu;
        // 0x6f7030: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f702c) {
            ctx->pc = 0x6F7348u;
            goto label_6f7348;
        }
    }
    ctx->pc = 0x6F7034u;
    // 0x6f7034: 0x12e000c3  beqz        $s7, . + 4 + (0xC3 << 2)
    ctx->pc = 0x6F7034u;
    {
        const bool branch_taken_0x6f7034 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7034u;
        // 0x6f7038: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7034) {
            ctx->pc = 0x6F7344u;
            goto label_6f7344;
        }
    }
    ctx->pc = 0x6F703Cu;
    // 0x6f703c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6f703cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7040: 0x24469ed0  addiu       $a2, $v0, -0x6130
    ctx->pc = 0x6f7040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x6f7044: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6f7044u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f7048: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6f7048u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f704c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6f704cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f7050: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6f7050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f7054: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x6f7054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
label_6f7058:
    // 0x6f7058: 0x92e80018  lbu         $t0, 0x18($s7)
    ctx->pc = 0x6f7058u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x6f705c: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x6f705cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f7060: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f7060u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7064: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f7064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f7068: 0x8c4229d8  lw          $v0, 0x29D8($v0)
    ctx->pc = 0x6f7068u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f706c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6f706cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7070: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6f7070u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7074: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6f7074u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7078: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6f7078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f707c: 0x265e0001  addiu       $fp, $s2, 0x1
    ctx->pc = 0x6f707cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6f7080: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x6f7080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f7084: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x6f7084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_6f7088:
    // 0x6f7088: 0x94c20000  lhu         $v0, 0x0($a2)
    ctx->pc = 0x6f7088u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6f708c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x6f708cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x6f7090: 0x94c30002  lhu         $v1, 0x2($a2)
    ctx->pc = 0x6f7090u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x6f7094: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x6f7094u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6f7098: 0x90c50007  lbu         $a1, 0x7($a2)
    ctx->pc = 0x6f7098u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 7)));
    // 0x6f709c: 0x84c40004  lh          $a0, 0x4($a2)
    ctx->pc = 0x6f709cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6f70a0: 0x283a021  addu        $s4, $s4, $v1
    ctx->pc = 0x6f70a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x6f70a4: 0x90c20006  lbu         $v0, 0x6($a2)
    ctx->pc = 0x6f70a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 6)));
    // 0x6f70a8: 0x2a5a821  addu        $s5, $s5, $a1
    ctx->pc = 0x6f70a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x6f70ac: 0x2c4b021  addu        $s6, $s6, $a0
    ctx->pc = 0x6f70acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x6f70b0: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x6f70b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x6f70b4: 0x4e1fff4  bgez        $a3, . + 4 + (-0xC << 2)
    ctx->pc = 0x6F70B4u;
    {
        const bool branch_taken_0x6f70b4 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x6F70B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F70B4u;
        // 0x6f70b8: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f70b4) {
            ctx->pc = 0x6F7088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f7088;
        }
    }
    ctx->pc = 0x6F70BCu;
    // 0x6f70bc: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x6f70bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6f70c0: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x6F70C0u;
    {
        const bool branch_taken_0x6f70c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F70C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F70C0u;
        // 0x6f70c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f70c0) {
            ctx->pc = 0x6F714Cu;
            goto label_6f714c;
        }
    }
    ctx->pc = 0x6F70C8u;
    // 0x6f70c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6f70c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f70cc: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6F70CCu;
    {
        const bool branch_taken_0x6f70cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F70D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F70CCu;
        // 0x6f70d0: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f70cc) {
            ctx->pc = 0x6F714Cu;
            goto label_6f714c;
        }
    }
    ctx->pc = 0x6F70D4u;
    // 0x6f70d4: 0x8ee30014  lw          $v1, 0x14($s7)
    ctx->pc = 0x6f70d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
    // 0x6f70d8: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x6f70d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x6f70dc: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F70DCu;
    {
        const bool branch_taken_0x6f70dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6F70E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F70DCu;
        // 0x6f70e0: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f70dc) {
            ctx->pc = 0x6F70F4u;
            goto label_6f70f4;
        }
    }
    ctx->pc = 0x6F70E4u;
    // 0x6f70e4: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x6F70E4u;
    SET_GPR_U32(ctx, 31, 0x6F70ECu);
    ctx->pc = 0x6F70E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F70E4u;
    // 0x6f70e8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x6F70E4u, 0x6F70ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F70ECu;
label_6f70ec:
    // 0x6f70ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6F70ECu;
    {
        const bool branch_taken_0x6f70ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F70F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F70ECu;
        // 0x6f70f0: 0x2421026  xor         $v0, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f70ec) {
            ctx->pc = 0x6F710Cu;
            goto label_6f710c;
        }
    }
    ctx->pc = 0x6F70F4u;
label_6f70f4:
    // 0x6f70f4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x6f70f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6f70f8: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F70F8u;
    {
        const bool branch_taken_0x6f70f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x6f70f8) {
            ctx->pc = 0x6F7114u;
            goto label_6f7114;
        }
    }
    ctx->pc = 0x6F7100u;
    // 0x6f7100: 0x92e20019  lbu         $v0, 0x19($s7)
    ctx->pc = 0x6f7100u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 25)));
    // 0x6f7104: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6f7104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f7108: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x6f7108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
label_6f710c:
    // 0x6f710c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6F710Cu;
    {
        const bool branch_taken_0x6f710c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F710Cu;
        // 0x6f7110: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f710c) {
            ctx->pc = 0x6F714Cu;
            goto label_6f714c;
        }
    }
    ctx->pc = 0x6F7114u;
label_6f7114:
    // 0x6f7114: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x6F7114u;
    SET_GPR_U32(ctx, 31, 0x6F711Cu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x6F7114u, 0x6F711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F711Cu;
label_6f711c:
    // 0x6f711c: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6F711Cu;
    {
        const bool branch_taken_0x6f711c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f711c) {
            ctx->pc = 0x6F714Cu;
            goto label_6f714c;
        }
    }
    ctx->pc = 0x6F7124u;
    // 0x6f7124: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F7124u;
    SET_GPR_U32(ctx, 31, 0x6F712Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F7124u, 0x6F712Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F712Cu;
label_6f712c:
    // 0x6f712c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x6f712cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f7130: 0x50460006  beql        $v0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F7130u;
    {
        const bool branch_taken_0x6f7130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x6f7130) {
            ctx->pc = 0x6F7134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7130u;
            // 0x6f7134: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F714Cu;
            goto label_6f714c;
        }
    }
    ctx->pc = 0x6F7138u;
    // 0x6f7138: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F7138u;
    SET_GPR_U32(ctx, 31, 0x6F7140u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F7138u, 0x6F7140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7140u;
label_6f7140:
    // 0x6f7140: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6f7140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f7144: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F7144u;
    {
        const bool branch_taken_0x6f7144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6f7144) {
            ctx->pc = 0x6F7148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7144u;
            // 0x6f7148: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F714Cu;
            goto label_6f714c;
        }
    }
    ctx->pc = 0x6F714Cu;
label_6f714c:
    // 0x6f714c: 0x1200005f  beqz        $s0, . + 4 + (0x5F << 2)
    ctx->pc = 0x6F714Cu;
    {
        const bool branch_taken_0x6f714c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F714Cu;
        // 0x6f7150: 0x2e22000c  sltiu       $v0, $s1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f714c) {
            ctx->pc = 0x6F72CCu;
            goto label_6f72cc;
        }
    }
    ctx->pc = 0x6F7154u;
    // 0x6f7154: 0x5440005e  bnel        $v0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x6F7154u;
    {
        const bool branch_taken_0x6f7154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f7154) {
            ctx->pc = 0x6F7158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7154u;
            // 0x6f7158: 0x3c0902d  daddu       $s2, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F72D0u;
            goto label_6f72d0;
        }
    }
    ctx->pc = 0x6F715Cu;
    // 0x6f715c: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x6f715cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x6f7160: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6f7160u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6f7164: 0x8c8429d8  lw          $a0, 0x29D8($a0)
    ctx->pc = 0x6f7164u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9129D8u));
    // 0x6f7168: 0x2421818  mult        $v1, $s2, $v0
    ctx->pc = 0x6f7168u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f716c: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x6f716cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f7170: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6f7170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6f7174: 0x94620048  lhu         $v0, 0x48($v1)
    ctx->pc = 0x6f7174u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x6f7178: 0x10450054  beq         $v0, $a1, . + 4 + (0x54 << 2)
    ctx->pc = 0x6F7178u;
    {
        const bool branch_taken_0x6f7178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x6F717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7178u;
        // 0x6f717c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7178) {
            ctx->pc = 0x6F72CCu;
            goto label_6f72cc;
        }
    }
    ctx->pc = 0x6F7180u;
    // 0x6f7180: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x6f7180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f7184: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F7184u;
    {
        const bool branch_taken_0x6f7184 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x6f7184) {
            ctx->pc = 0x6F7188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7184u;
            // 0x6f7188: 0x21042  srl         $v0, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F71A0u;
            goto label_6f71a0;
        }
    }
    ctx->pc = 0x6F718Cu;
    // 0x6f718c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6f718cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6f7190: 0x0  nop
    ctx->pc = 0x6f7190u;
    // NOP
    // 0x6f7194: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6f7194u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6f7198: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6F7198u;
    {
        const bool branch_taken_0x6f7198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f7198) {
            ctx->pc = 0x6F71B0u;
            goto label_6f71b0;
        }
    }
    ctx->pc = 0x6F71A0u;
label_6f71a0:
    // 0x6f71a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6f71a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6f71a4: 0x0  nop
    ctx->pc = 0x6f71a4u;
    // NOP
    // 0x6f71a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6f71a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6f71ac: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6f71acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6f71b0:
    // 0x6f71b0: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F71B0u;
    {
        const bool branch_taken_0x6f71b0 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x6F71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F71B0u;
        // 0x6f71b4: 0x111842  srl         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f71b0) {
            ctx->pc = 0x6F71CCu;
            goto label_6f71cc;
        }
    }
    ctx->pc = 0x6F71B8u;
    // 0x6f71b8: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x6f71b8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f71bc: 0x0  nop
    ctx->pc = 0x6f71bcu;
    // NOP
    // 0x6f71c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f71c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f71c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6F71C4u;
    {
        const bool branch_taken_0x6f71c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f71c4) {
            ctx->pc = 0x6F71E4u;
            goto label_6f71e4;
        }
    }
    ctx->pc = 0x6F71CCu;
label_6f71cc:
    // 0x6f71cc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x6f71ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x6f71d0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6f71d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6f71d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6f71d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f71d8: 0x0  nop
    ctx->pc = 0x6f71d8u;
    // NOP
    // 0x6f71dc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f71dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f71e0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6f71e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_6f71e4:
    // 0x6f71e4: 0x0  nop
    ctx->pc = 0x6f71e4u;
    // NOP
    // 0x6f71e8: 0x0  nop
    ctx->pc = 0x6f71e8u;
    // NOP
    // 0x6f71ec: 0x46000883  div.s       $f2, $f1, $f0
    ctx->pc = 0x6f71ecu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[2] = ctx->f[1] / ctx->f[0];
    // 0x6f71f0: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x6f71f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6f71f4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6F71F4u;
    {
        const bool branch_taken_0x6f71f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F71F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F71F4u;
        // 0x6f71f8: 0x2ac20064  slti        $v0, $s6, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f71f4) {
            ctx->pc = 0x6F723Cu;
            goto label_6f723c;
        }
    }
    ctx->pc = 0x6F71FCu;
    // 0x6f71fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F71FCu;
    {
        const bool branch_taken_0x6f71fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f71fc) {
            ctx->pc = 0x6F723Cu;
            goto label_6f723c;
        }
    }
    ctx->pc = 0x6F7204u;
    // 0x6f7204: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x6f7204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x6f7208: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6f7208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f720c: 0x0  nop
    ctx->pc = 0x6f720cu;
    // NOP
    // 0x6f7210: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x6f7210u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6f7214: 0x0  nop
    ctx->pc = 0x6f7214u;
    // NOP
    // 0x6f7218: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x6F7218u;
    {
        const bool branch_taken_0x6f7218 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6F721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7218u;
        // 0x6f721c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7218) {
            ctx->pc = 0x6F723Cu;
            goto label_6f723c;
        }
    }
    ctx->pc = 0x6F7220u;
    // 0x6f7220: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f7220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f7224: 0xaf92c758  sw          $s2, -0x38A8($gp)
    ctx->pc = 0x6f7224u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952792), GPR_U32(ctx, 18));
    // 0x6f7228: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6f7228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6f722c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x6f722cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x6f7230: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6f7230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f7234: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x6F7234u;
    {
        const bool branch_taken_0x6f7234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7234u;
        // 0x6f7238: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7234) {
            ctx->pc = 0x6F72CCu;
            goto label_6f72cc;
        }
    }
    ctx->pc = 0x6F723Cu;
label_6f723c:
    // 0x6f723c: 0x12a00023  beqz        $s5, . + 4 + (0x23 << 2)
    ctx->pc = 0x6F723Cu;
    {
        const bool branch_taken_0x6f723c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F723Cu;
        // 0x6f7240: 0x2ac20097  slti        $v0, $s6, 0x97 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)151) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f723c) {
            ctx->pc = 0x6F72CCu;
            goto label_6f72cc;
        }
    }
    ctx->pc = 0x6F7244u;
    // 0x6f7244: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x6F7244u;
    {
        const bool branch_taken_0x6f7244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f7244) {
            ctx->pc = 0x6F7248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7244u;
            // 0x6f7248: 0x3c0902d  daddu       $s2, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F72D0u;
            goto label_6f72d0;
        }
    }
    ctx->pc = 0x6F724Cu;
    // 0x6f724c: 0x6600006  bltz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F724Cu;
    {
        const bool branch_taken_0x6f724c = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x6F7250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F724Cu;
        // 0x6f7250: 0x131842  srl         $v1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f724c) {
            ctx->pc = 0x6F7268u;
            goto label_6f7268;
        }
    }
    ctx->pc = 0x6F7254u;
    // 0x6f7254: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x6f7254u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6f7258: 0x0  nop
    ctx->pc = 0x6f7258u;
    // NOP
    // 0x6f725c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6f725cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6f7260: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6F7260u;
    {
        const bool branch_taken_0x6f7260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f7260) {
            ctx->pc = 0x6F7280u;
            goto label_6f7280;
        }
    }
    ctx->pc = 0x6F7268u;
label_6f7268:
    // 0x6f7268: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x6f7268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x6f726c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6f726cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6f7270: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6f7270u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6f7274: 0x0  nop
    ctx->pc = 0x6f7274u;
    // NOP
    // 0x6f7278: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6f7278u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6f727c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6f727cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6f7280:
    // 0x6f7280: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6f7280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6f7284: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6f7284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f7288: 0x0  nop
    ctx->pc = 0x6f7288u;
    // NOP
    // 0x6f728c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6f728cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6f7290: 0x0  nop
    ctx->pc = 0x6f7290u;
    // NOP
    // 0x6f7294: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x6F7294u;
    {
        const bool branch_taken_0x6f7294 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6f7294) {
            ctx->pc = 0x6F7298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7294u;
            // 0x6f7298: 0x3c0902d  daddu       $s2, $fp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F72D0u;
            goto label_6f72d0;
        }
    }
    ctx->pc = 0x6F729Cu;
    // 0x6f729c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x6f729cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x6f72a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6f72a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f72a4: 0x0  nop
    ctx->pc = 0x6f72a4u;
    // NOP
    // 0x6f72a8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x6f72a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6f72ac: 0x0  nop
    ctx->pc = 0x6f72acu;
    // NOP
    // 0x6f72b0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6F72B0u;
    {
        const bool branch_taken_0x6f72b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6F72B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F72B0u;
        // 0x6f72b4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f72b0) {
            ctx->pc = 0x6F72CCu;
            goto label_6f72cc;
        }
    }
    ctx->pc = 0x6F72B8u;
    // 0x6f72b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6f72b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f72bc: 0xaf92c758  sw          $s2, -0x38A8($gp)
    ctx->pc = 0x6f72bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952792), GPR_U32(ctx, 18));
    // 0x6f72c0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6f72c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6f72c4: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x6f72c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x6f72c8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x6f72c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_6f72cc:
    // 0x6f72cc: 0x3c0902d  daddu       $s2, $fp, $zero
    ctx->pc = 0x6f72ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_6f72d0:
    // 0x6f72d0: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x6f72d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6f72d4: 0x1440ff60  bnez        $v0, . + 4 + (-0xA0 << 2)
    ctx->pc = 0x6F72D4u;
    {
        const bool branch_taken_0x6f72d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F72D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F72D4u;
        // 0x6f72d8: 0x2402004c  addiu       $v0, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f72d4) {
            ctx->pc = 0x6F7058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f7058;
        }
    }
    ctx->pc = 0x6F72DCu;
    // 0x6f72dc: 0x9382c75c  lbu         $v0, -0x38A4($gp)
    ctx->pc = 0x6f72dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952796)));
    // 0x6f72e0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F72E0u;
    {
        const bool branch_taken_0x6f72e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F72E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F72E0u;
        // 0x6f72e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f72e0) {
            ctx->pc = 0x6F730Cu;
            goto label_6f730c;
        }
    }
    ctx->pc = 0x6F72E8u;
    // 0x6f72e8: 0x9382c75d  lbu         $v0, -0x38A3($gp)
    ctx->pc = 0x6f72e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952797)));
    // 0x6f72ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F72ECu;
    {
        const bool branch_taken_0x6f72ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F72F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F72ECu;
        // 0x6f72f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f72ec) {
            ctx->pc = 0x6F730Cu;
            goto label_6f730c;
        }
    }
    ctx->pc = 0x6F72F4u;
    // 0x6f72f4: 0x9382c75e  lbu         $v0, -0x38A2($gp)
    ctx->pc = 0x6f72f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952798)));
    // 0x6f72f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F72F8u;
    {
        const bool branch_taken_0x6f72f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F72FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F72F8u;
        // 0x6f72fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f72f8) {
            ctx->pc = 0x6F730Cu;
            goto label_6f730c;
        }
    }
    ctx->pc = 0x6F7300u;
    // 0x6f7300: 0x9382c75f  lbu         $v0, -0x38A1($gp)
    ctx->pc = 0x6f7300u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952799)));
    // 0x6f7304: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F7304u;
    {
        const bool branch_taken_0x6f7304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7304u;
        // 0x6f7308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7304) {
            ctx->pc = 0x6F7344u;
            goto label_6f7344;
        }
    }
    ctx->pc = 0x6F730Cu;
label_6f730c:
    // 0x6f730c: 0x9383c75c  lbu         $v1, -0x38A4($gp)
    ctx->pc = 0x6f730cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952796)));
    // 0x6f7310: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6f7310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6f7314: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F7314u;
    {
        const bool branch_taken_0x6f7314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F7318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7314u;
        // 0x6f7318: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7314) {
            ctx->pc = 0x6F7328u;
            goto label_6f7328;
        }
    }
    ctx->pc = 0x6F731Cu;
    // 0x6f731c: 0x9382c75d  lbu         $v0, -0x38A3($gp)
    ctx->pc = 0x6f731cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952797)));
    // 0x6f7320: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F7320u;
    {
        const bool branch_taken_0x6f7320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f7320) {
            ctx->pc = 0x6F7324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7320u;
            // 0x6f7324: 0x9383c75e  lbu         $v1, -0x38A2($gp) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952798)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F7338u;
            goto label_6f7338;
        }
    }
    ctx->pc = 0x6F7328u;
label_6f7328:
    // 0x6f7328: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f7328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f732c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x6f732cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x6f7330: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F7330u;
    {
        const bool branch_taken_0x6f7330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7330u;
        // 0x6f7334: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7330) {
            ctx->pc = 0x6F7344u;
            goto label_6f7344;
        }
    }
    ctx->pc = 0x6F7338u;
label_6f7338:
    // 0x6f7338: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f7338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f733c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x6f733cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x6f7340: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6f7340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_6f7344:
    // 0x6f7344: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6f7344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_6f7348:
    // 0x6f7348: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6f7348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f734c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6f734cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f7350: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6f7350u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f7354: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6f7354u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f7358: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6f7358u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f735c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6f735cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f7360: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6f7360u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f7364: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x6f7364u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f7368: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x6f7368u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f736c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f736cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f7370: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7370u;
        // 0x6f7374: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7378u;
}
