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

// Function: FUN_001b7018
// Address: 0x1b7018 - 0x1b7810
void FUN_001b7018_0x1b7018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b7018_0x1b7018");
#endif

    switch (ctx->pc) {
        case 0x1b7080u: goto label_1b7080;
        case 0x1b70acu: goto label_1b70ac;
        case 0x1b70c0u: goto label_1b70c0;
        case 0x1b70e0u: goto label_1b70e0;
        case 0x1b7118u: goto label_1b7118;
        case 0x1b711cu: goto label_1b711c;
        case 0x1b718cu: goto label_1b718c;
        case 0x1b71c0u: goto label_1b71c0;
        case 0x1b7218u: goto label_1b7218;
        case 0x1b7260u: goto label_1b7260;
        case 0x1b72fcu: goto label_1b72fc;
        case 0x1b73a0u: goto label_1b73a0;
        case 0x1b73fcu: goto label_1b73fc;
        case 0x1b7420u: goto label_1b7420;
        case 0x1b7448u: goto label_1b7448;
        case 0x1b7498u: goto label_1b7498;
        case 0x1b74f8u: goto label_1b74f8;
        case 0x1b754cu: goto label_1b754c;
        case 0x1b75d8u: goto label_1b75d8;
        case 0x1b75f0u: goto label_1b75f0;
        case 0x1b7600u: goto label_1b7600;
        case 0x1b7630u: goto label_1b7630;
        case 0x1b7674u: goto label_1b7674;
        case 0x1b76c8u: goto label_1b76c8;
        case 0x1b7730u: goto label_1b7730;
        case 0x1b7768u: goto label_1b7768;
        case 0x1b777cu: goto label_1b777c;
        case 0x1b77c4u: goto label_1b77c4;
        case 0x1b77dcu: goto label_1b77dc;
        default: break;
    }

    ctx->pc = 0x1b7018u;

    // 0x1b7018: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1b7018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1b701c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1b701cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1b7020: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x1b7020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x1b7024: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b7024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b7028: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x1b7028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x1b702c: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x1b702cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b7030: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x1b7030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x1b7034: 0x24a5d708  addiu       $a1, $a1, -0x28F8
    ctx->pc = 0x1b7034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956808));
    // 0x1b7038: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x1b7038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x1b703c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b703cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7040: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x1b7040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x1b7044: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x1b7044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1b7048: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x1b7048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x1b704c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1b704cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b7050: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x1b7050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x1b7054: 0x240802ee  addiu       $t0, $zero, 0x2EE
    ctx->pc = 0x1b7054u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 750));
    // 0x1b7058: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x1b7058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x1b705c: 0x24090449  addiu       $t1, $zero, 0x449
    ctx->pc = 0x1b705cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1097));
    // 0x1b7060: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x1b7060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x1b7064: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1b7064u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b7068: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x1b7068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x1b706c: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x1b706cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b7070: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1b7070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1b7074: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b7074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b7078: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7078u;
    SET_GPR_U32(ctx, 31, 0x1B7080u);
    ctx->pc = 0x1B707Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7078u;
    // 0x1b707c: 0xafb1004c  sw          $s1, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7078u, 0x1B7080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7080u;
label_1b7080:
    // 0x1b7080: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7084: 0x5600000f  bnel        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1B7084u;
    {
        const bool branch_taken_0x1b7084 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7084) {
            ctx->pc = 0x1B7088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7084u;
            // 0x1b7088: 0xafb10044  sw          $s1, 0x44($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B70C4u;
            goto label_1b70c4;
        }
    }
    ctx->pc = 0x1B708Cu;
    // 0x1b708c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b708cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b7090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7094: 0x24a5d7a0  addiu       $a1, $a1, -0x2860
    ctx->pc = 0x1b7094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956960));
    // 0x1b7098: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b7098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b709c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b709cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b70a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b70a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b70a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B70A4u;
    SET_GPR_U32(ctx, 31, 0x1B70ACu);
    ctx->pc = 0x1B70A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B70A4u;
    // 0x1b70a8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B70A4u, 0x1B70ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B70ACu;
label_1b70ac:
    // 0x1b70ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b70acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b70b0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B70B0u;
    {
        const bool branch_taken_0x1b70b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B70B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B70B0u;
        // 0x1b70b4: 0xafb10044  sw          $s1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b70b0) {
            ctx->pc = 0x1B70C4u;
            goto label_1b70c4;
        }
    }
    ctx->pc = 0x1B70B8u;
    // 0x1b70b8: 0xc074248  jal         func_1D0920
    ctx->pc = 0x1B70B8u;
    SET_GPR_U32(ctx, 31, 0x1B70C0u);
    ctx->pc = 0x1B70BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B70B8u;
    // 0x1b70bc: 0x27a40044  addiu       $a0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0920u, 0x1B70B8u, 0x1B70C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B70C0u;
label_1b70c0:
    // 0x1b70c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b70c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b70c4:
    // 0x1b70c4: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1b70c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b70c8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1b70c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b70cc: 0x160000bd  bnez        $s0, . + 4 + (0xBD << 2)
    ctx->pc = 0x1B70CCu;
    {
        const bool branch_taken_0x1b70cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B70D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B70CCu;
        // 0x1b70d0: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b70cc) {
            ctx->pc = 0x1B73C4u;
            goto label_1b73c4;
        }
    }
    ctx->pc = 0x1B70D4u;
    // 0x1b70d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b70d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b70d8: 0x2416001c  addiu       $s6, $zero, 0x1C
    ctx->pc = 0x1b70d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1b70dc: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x1b70dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1b70e0:
    // 0x1b70e0: 0x2562018  mult        $a0, $s2, $s6
    ctx->pc = 0x1b70e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1b70e4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b70e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b70e8: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1b70e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b70ec: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x1b70ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x1b70f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1b70f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b70f4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B70F4u;
    {
        const bool branch_taken_0x1b70f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B70F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B70F4u;
        // 0x1b70f8: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b70f4) {
            ctx->pc = 0x1B7198u;
            goto label_1b7198;
        }
    }
    ctx->pc = 0x1B70FCu;
    // 0x1b70fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b70fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7100: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b7100u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7104: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b7104u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7108: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b7108u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b710c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B710Cu;
    {
        const bool branch_taken_0x1b710c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B710Cu;
        // 0x1b7110: 0x3c080012  lui         $t0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b710c) {
            ctx->pc = 0x1B7120u;
            goto label_1b7120;
        }
    }
    ctx->pc = 0x1B7114u;
    // 0x1b7114: 0x0  nop
    ctx->pc = 0x1b7114u;
    // NOP
label_1b7118:
    // 0x1b7118: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x1b7118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_1b711c:
    // 0x1b711c: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x1b711cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b7120:
    // 0x1b7120: 0x2e820100  sltiu       $v0, $s4, 0x100
    ctx->pc = 0x1b7120u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b7124: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B7124u;
    {
        const bool branch_taken_0x1b7124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7124u;
        // 0x1b7128: 0x8fa9005c  lw          $t1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7124) {
            ctx->pc = 0x1B7168u;
            goto label_1b7168;
        }
    }
    ctx->pc = 0x1B712Cu;
    // 0x1b712c: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x1b712cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x1b7130: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1b7130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1b7134: 0x1228821  addu        $s1, $t1, $v0
    ctx->pc = 0x1b7134u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1b7138: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1b7138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b713c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1b713cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b7140: 0x764818  mult        $t1, $v1, $s6
    ctx->pc = 0x1b7140u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x1b7144: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1b7144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b7148: 0x561818  mult        $v1, $v0, $s6
    ctx->pc = 0x1b7148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1b714c: 0x1279821  addu        $s3, $t1, $a3
    ctx->pc = 0x1b714cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x1b7150: 0x1485fff1  bne         $a0, $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B7150u;
    {
        const bool branch_taken_0x1b7150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x1B7154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7150u;
        // 0x1b7154: 0x67a821  addu        $s5, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7150) {
            ctx->pc = 0x1B7118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7118;
        }
    }
    ctx->pc = 0x1B7158u;
    // 0x1b7158: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1b7158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b715c: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x1b715cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1b7160: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B7160u;
    {
        const bool branch_taken_0x1b7160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7160u;
        // 0x1b7164: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7160) {
            ctx->pc = 0x1B711Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b711c;
        }
    }
    ctx->pc = 0x1B7168u;
label_1b7168:
    // 0x1b7168: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1b7168u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x1b716c: 0x2505d7f0  addiu       $a1, $t0, -0x2810
    ctx->pc = 0x1b716cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957040));
    // 0x1b7170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7174: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1b7174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7178: 0x8e670008  lw          $a3, 0x8($s3)
    ctx->pc = 0x1b7178u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b717c: 0x8ea80008  lw          $t0, 0x8($s5)
    ctx->pc = 0x1b717cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1b7180: 0x8fa90044  lw          $t1, 0x44($sp)
    ctx->pc = 0x1b7180u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1b7184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7184u;
    SET_GPR_U32(ctx, 31, 0x1B718Cu);
    ctx->pc = 0x1B7188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7184u;
    // 0x1b7188: 0xe0502d  daddu       $t2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7184u, 0x1B718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B718Cu;
label_1b718c:
    // 0x1b718c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b718cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7190: 0x1600008c  bnez        $s0, . + 4 + (0x8C << 2)
    ctx->pc = 0x1B7190u;
    {
        const bool branch_taken_0x1b7190 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7190) {
            ctx->pc = 0x1B73C4u;
            goto label_1b73c4;
        }
    }
    ctx->pc = 0x1B7198u;
label_1b7198:
    // 0x1b7198: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1b7198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b719c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1b719cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b71a0: 0x2e430020  sltiu       $v1, $s2, 0x20
    ctx->pc = 0x1b71a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1b71a4: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1B71A4u;
    {
        const bool branch_taken_0x1b71a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71A4u;
        // 0x1b71a8: 0x8fa60058  lw          $a2, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71a4) {
            ctx->pc = 0x1B70E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b70e0;
        }
    }
    ctx->pc = 0x1B71ACu;
    // 0x1b71ac: 0x16000085  bnez        $s0, . + 4 + (0x85 << 2)
    ctx->pc = 0x1B71ACu;
    {
        const bool branch_taken_0x1b71ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B71B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71ACu;
        // 0x1b71b0: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71ac) {
            ctx->pc = 0x1B73C4u;
            goto label_1b73c4;
        }
    }
    ctx->pc = 0x1B71B4u;
    // 0x1b71b4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1b71b4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b71b8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1b71b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b71bc: 0x0  nop
    ctx->pc = 0x1b71bcu;
    // NOP
label_1b71c0:
    // 0x1b71c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b71c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b71c4: 0x248436d0  addiu       $a0, $a0, 0x36D0
    ctx->pc = 0x1b71c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14032));
    // 0x1b71c8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b71c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b71cc: 0x2c41021  addu        $v0, $s6, $a0
    ctx->pc = 0x1b71ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x1b71d0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b71d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b71d4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1b71d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b71d8: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x1B71D8u;
    {
        const bool branch_taken_0x1b71d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B71DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B71D8u;
        // 0x1b71dc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b71d8) {
            ctx->pc = 0x1B7348u;
            goto label_1b7348;
        }
    }
    ctx->pc = 0x1B71E0u;
    // 0x1b71e0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1b71e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b71e4: 0x8fa6005c  lw          $a2, 0x5C($sp)
    ctx->pc = 0x1b71e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1b71e8: 0x3c090088  lui         $t1, 0x88
    ctx->pc = 0x1b71e8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)136 << 16));
    // 0x1b71ec: 0xc1900  sll         $v1, $t4, 4
    ctx->pc = 0x1b71ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1b71f0: 0x56102b  sltu        $v0, $v0, $s6
    ctx->pc = 0x1b71f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1b71f4: 0x26defffa  addiu       $fp, $s6, -0x6
    ctx->pc = 0x1b71f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967290));
    // 0x1b71f8: 0x252936d0  addiu       $t1, $t1, 0x36D0
    ctx->pc = 0x1b71f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 14032));
    // 0x1b71fc: 0x66b821  addu        $s7, $v1, $a2
    ctx->pc = 0x1b71fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b7200: 0x2f00a  movz        $fp, $zero, $v0
    ctx->pc = 0x1b7200u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 0));
    // 0x1b7204: 0x240d001c  addiu       $t5, $zero, 0x1C
    ctx->pc = 0x1b7204u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1b7208: 0x2419000f  addiu       $t9, $zero, 0xF
    ctx->pc = 0x1b7208u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b720c: 0x2c97021  addu        $t6, $s6, $t1
    ctx->pc = 0x1b720cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 9)));
    // 0x1b7210: 0x3c0f0012  lui         $t7, 0x12
    ctx->pc = 0x1b7210u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)18 << 16));
    // 0x1b7214: 0x0  nop
    ctx->pc = 0x1b7214u;
    // NOP
label_1b7218:
    // 0x1b7218: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1b7218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b721c: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x1b721cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7220: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x1b7220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b7224: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b7224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7228: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1b7228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b722c: 0xad3018  mult        $a2, $a1, $t5
    ctx->pc = 0x1b722cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1b7230: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1b7230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1b7234: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1b7234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7238: 0x4d1018  mult        $v0, $v0, $t5
    ctx->pc = 0x1b7238u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1b723c: 0xc3a821  addu        $s5, $a2, $v1
    ctx->pc = 0x1b723cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1b7240: 0x1499003a  bne         $a0, $t9, . + 4 + (0x3A << 2)
    ctx->pc = 0x1B7240u;
    {
        const bool branch_taken_0x1b7240 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 25));
        ctx->pc = 0x1B7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7240u;
        // 0x1b7244: 0x629821  addu        $s3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7240) {
            ctx->pc = 0x1B732Cu;
            goto label_1b732c;
        }
    }
    ctx->pc = 0x1B7248u;
    // 0x1b7248: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1b7248u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b724c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1b724cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b7250: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1b7250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b7254: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b7254u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7258: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B7258u;
    {
        const bool branch_taken_0x1b7258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B725Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7258u;
        // 0x1b725c: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7258) {
            ctx->pc = 0x1B7264u;
            goto label_1b7264;
        }
    }
    ctx->pc = 0x1B7260u;
label_1b7260:
    // 0x1b7260: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1b7260u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b7264:
    // 0x1b7264: 0x2e420020  sltiu       $v0, $s2, 0x20
    ctx->pc = 0x1b7264u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1b7268: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B7268u;
    {
        const bool branch_taken_0x1b7268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B726Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7268u;
        // 0x1b726c: 0x2471018  mult        $v0, $s2, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7268) {
            ctx->pc = 0x1B72A8u;
            goto label_1b72a8;
        }
    }
    ctx->pc = 0x1B7270u;
    // 0x1b7270: 0x483021  addu        $a2, $v0, $t0
    ctx->pc = 0x1b7270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1b7274: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1b7274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b7278: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x1b7278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1b727c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B727Cu;
    {
        const bool branch_taken_0x1b727c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b727c) {
            ctx->pc = 0x1B7280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B727Cu;
            // 0x1b7280: 0x8ea20008  lw          $v0, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B728Cu;
            goto label_1b728c;
        }
    }
    ctx->pc = 0x1B7284u;
    // 0x1b7284: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7284u;
    {
        const bool branch_taken_0x1b7284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7284u;
        // 0x1b7288: 0x8cc50014  lw          $a1, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7284) {
            ctx->pc = 0x1B7294u;
            goto label_1b7294;
        }
    }
    ctx->pc = 0x1B728Cu;
label_1b728c:
    // 0x1b728c: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B728Cu;
    {
        const bool branch_taken_0x1b728c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b728c) {
            ctx->pc = 0x1B7290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B728Cu;
            // 0x1b7290: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7294u;
            goto label_1b7294;
        }
    }
    ctx->pc = 0x1B7294u;
label_1b7294:
    // 0x1b7294: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1b7294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b7298: 0x50a2fff1  beql        $a1, $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B7298u;
    {
        const bool branch_taken_0x1b7298 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b7298) {
            ctx->pc = 0x1B729Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7298u;
            // 0x1b729c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B7260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7260;
        }
    }
    ctx->pc = 0x1B72A0u;
    // 0x1b72a0: 0x1082ffef  beq         $a0, $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1B72A0u;
    {
        const bool branch_taken_0x1b72a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B72A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72A0u;
        // 0x1b72a4: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b72a0) {
            ctx->pc = 0x1B7260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7260;
        }
    }
    ctx->pc = 0x1B72A8u;
label_1b72a8:
    // 0x1b72a8: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x1b72a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1b72ac: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x1b72acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1b72b0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B72B0u;
    {
        const bool branch_taken_0x1b72b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B72B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B72B0u;
        // 0x1b72b4: 0x25e5d850  addiu       $a1, $t7, -0x27B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b72b0) {
            ctx->pc = 0x1B732Cu;
            goto label_1b732c;
        }
    }
    ctx->pc = 0x1B72B8u;
    // 0x1b72b8: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1b72b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b72bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b72bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b72c0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1b72c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b72c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b72c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b72c8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1b72c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b72cc: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x1b72ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b72d0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x1b72d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b72d4: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1b72d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1b72d8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b72d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b72dc: 0x8e6a0008  lw          $t2, 0x8($s3)
    ctx->pc = 0x1b72dcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b72e0: 0x8eab0008  lw          $t3, 0x8($s5)
    ctx->pc = 0x1b72e0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1b72e4: 0x7fac0070  sq          $t4, 0x70($sp)
    ctx->pc = 0x1b72e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 12));
    // 0x1b72e8: 0x7fad0080  sq          $t5, 0x80($sp)
    ctx->pc = 0x1b72e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 13));
    // 0x1b72ec: 0x7fae0090  sq          $t6, 0x90($sp)
    ctx->pc = 0x1b72ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 14));
    // 0x1b72f0: 0x7faf00a0  sq          $t7, 0xA0($sp)
    ctx->pc = 0x1b72f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 15));
    // 0x1b72f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B72F4u;
    SET_GPR_U32(ctx, 31, 0x1B72FCu);
    ctx->pc = 0x1B72F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B72F4u;
    // 0x1b72f8: 0x7fb900b0  sq          $t9, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B72F4u, 0x1B72FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B72FCu;
label_1b72fc:
    // 0x1b72fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b72fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7300: 0x7bac0070  lq          $t4, 0x70($sp)
    ctx->pc = 0x1b7300u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b7304: 0x7bad0080  lq          $t5, 0x80($sp)
    ctx->pc = 0x1b7304u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b7308: 0x7bae0090  lq          $t6, 0x90($sp)
    ctx->pc = 0x1b7308u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b730c: 0x7baf00a0  lq          $t7, 0xA0($sp)
    ctx->pc = 0x1b730cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b7310: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B7310u;
    {
        const bool branch_taken_0x1b7310 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7310u;
        // 0x1b7314: 0x7bb900b0  lq          $t9, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7310) {
            ctx->pc = 0x1B732Cu;
            goto label_1b732c;
        }
    }
    ctx->pc = 0x1B7318u;
    // 0x1b7318: 0x97a20040  lhu         $v0, 0x40($sp)
    ctx->pc = 0x1b7318u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b731c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B731Cu;
    {
        const bool branch_taken_0x1b731c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B731Cu;
        // 0x1b7320: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b731c) {
            ctx->pc = 0x1B7348u;
            goto label_1b7348;
        }
    }
    ctx->pc = 0x1B7324u;
    // 0x1b7324: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B7324u;
    {
        const bool branch_taken_0x1b7324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7324u;
        // 0x1b7328: 0x248436d0  addiu       $a0, $a0, 0x36D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7324) {
            ctx->pc = 0x1B7354u;
            goto label_1b7354;
        }
    }
    ctx->pc = 0x1B732Cu;
label_1b732c:
    // 0x1b732c: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x1b732cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1b7330: 0x91c20000  lbu         $v0, 0x0($t6)
    ctx->pc = 0x1b7330u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1b7334: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x1b7334u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b7338: 0x26f70010  addiu       $s7, $s7, 0x10
    ctx->pc = 0x1b7338u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
    // 0x1b733c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x1b733cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b7340: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x1B7340u;
    {
        const bool branch_taken_0x1b7340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7340u;
        // 0x1b7344: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7340) {
            ctx->pc = 0x1B7218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7218;
        }
    }
    ctx->pc = 0x1B7348u;
label_1b7348:
    // 0x1b7348: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B7348u;
    {
        const bool branch_taken_0x1b7348 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7348u;
        // 0x1b734c: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7348) {
            ctx->pc = 0x1B73C4u;
            goto label_1b73c4;
        }
    }
    ctx->pc = 0x1B7350u;
    // 0x1b7350: 0x248436d0  addiu       $a0, $a0, 0x36D0
    ctx->pc = 0x1b7350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14032));
label_1b7354:
    // 0x1b7354: 0x2c41821  addu        $v1, $s6, $a0
    ctx->pc = 0x1b7354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x1b7358: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b7358u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b735c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x1b735cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b7360: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B7360u;
    {
        const bool branch_taken_0x1b7360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7360u;
        // 0x1b7364: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7360) {
            ctx->pc = 0x1B73ACu;
            goto label_1b73ac;
        }
    }
    ctx->pc = 0x1B7368u;
    // 0x1b7368: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1b7368u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b736c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1b736cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1b7370: 0x3c060012  lui         $a2, 0x12
    ctx->pc = 0x1b7370u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18 << 16));
    // 0x1b7374: 0x741823  subu        $v1, $v1, $s4
    ctx->pc = 0x1b7374u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1b7378: 0x24c5d8f0  addiu       $a1, $a2, -0x2710
    ctx->pc = 0x1b7378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957296));
    // 0x1b737c: 0x1836021  addu        $t4, $t4, $v1
    ctx->pc = 0x1b737cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x1b7380: 0x8e670008  lw          $a3, 0x8($s3)
    ctx->pc = 0x1b7380u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b7384: 0x8ea80008  lw          $t0, 0x8($s5)
    ctx->pc = 0x1b7384u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1b7388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b738c: 0x7fac0070  sq          $t4, 0x70($sp)
    ctx->pc = 0x1b738cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 12));
    // 0x1b7390: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1b7390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7394: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x1b7394u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7398: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7398u;
    SET_GPR_U32(ctx, 31, 0x1B73A0u);
    ctx->pc = 0x1B739Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7398u;
    // 0x1b739c: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7398u, 0x1B73A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B73A0u;
label_1b73a0:
    // 0x1b73a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b73a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b73a4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B73A4u;
    {
        const bool branch_taken_0x1b73a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B73A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B73A4u;
        // 0x1b73a8: 0x7bac0070  lq          $t4, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b73a4) {
            ctx->pc = 0x1B73C4u;
            goto label_1b73c4;
        }
    }
    ctx->pc = 0x1B73ACu;
label_1b73ac:
    // 0x1b73ac: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B73ACu;
    {
        const bool branch_taken_0x1b73ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B73B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B73ACu;
        // 0x1b73b0: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b73ac) {
            ctx->pc = 0x1B73C4u;
            goto label_1b73c4;
        }
    }
    ctx->pc = 0x1B73B4u;
    // 0x1b73b4: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x1b73b4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b73b8: 0x2ec30010  sltiu       $v1, $s6, 0x10
    ctx->pc = 0x1b73b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1b73bc: 0x1460ff80  bnez        $v1, . + 4 + (-0x80 << 2)
    ctx->pc = 0x1B73BCu;
    {
        const bool branch_taken_0x1b73bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B73C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B73BCu;
        // 0x1b73c0: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b73bc) {
            ctx->pc = 0x1B71C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b71c0;
        }
    }
    ctx->pc = 0x1B73C4u;
label_1b73c4:
    // 0x1b73c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b73c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b73c8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1b73c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1b73cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b73ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b73d0: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x1b73d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b73d4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1b73d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1b73d8: 0x1600006e  bnez        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x1B73D8u;
    {
        const bool branch_taken_0x1b73d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B73DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B73D8u;
        // 0x1b73dc: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b73d8) {
            ctx->pc = 0x1B7594u;
            goto label_1b7594;
        }
    }
    ctx->pc = 0x1B73E0u;
    // 0x1b73e0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b73e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b73e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b73e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b73e8: 0x24a5d950  addiu       $a1, $a1, -0x26B0
    ctx->pc = 0x1b73e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957392));
    // 0x1b73ec: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1b73ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b73f0: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x1b73f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1b73f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B73F4u;
    SET_GPR_U32(ctx, 31, 0x1B73FCu);
    ctx->pc = 0x1B73F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B73F4u;
    // 0x1b73f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B73F4u, 0x1B73FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B73FCu;
label_1b73fc:
    // 0x1b73fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b73fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7400: 0x16000064  bnez        $s0, . + 4 + (0x64 << 2)
    ctx->pc = 0x1B7400u;
    {
        const bool branch_taken_0x1b7400 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7400u;
        // 0x1b7404: 0x27a90048  addiu       $t1, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7400) {
            ctx->pc = 0x1B7594u;
            goto label_1b7594;
        }
    }
    ctx->pc = 0x1B7408u;
    // 0x1b7408: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1b7408u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b740c: 0xafa90060  sw          $t1, 0x60($sp)
    ctx->pc = 0x1b740cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 9));
    // 0x1b7410: 0x27be004c  addiu       $fp, $sp, 0x4C
    ctx->pc = 0x1b7410u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1b7414: 0x27b70050  addiu       $s7, $sp, 0x50
    ctx->pc = 0x1b7414u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b7418: 0x27b20054  addiu       $s2, $sp, 0x54
    ctx->pc = 0x1b7418u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1b741c: 0x0  nop
    ctx->pc = 0x1b741cu;
    // NOP
label_1b7420:
    // 0x1b7420: 0x3c0d0012  lui         $t5, 0x12
    ctx->pc = 0x1b7420u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)18 << 16));
    // 0x1b7424: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x1b7424u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b7428: 0x7fac0070  sq          $t4, 0x70($sp)
    ctx->pc = 0x1b7428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 12));
    // 0x1b742c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b742cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7430: 0x25a5d9b8  addiu       $a1, $t5, -0x2648
    ctx->pc = 0x1b7430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 4294957496));
    // 0x1b7434: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1b7434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b7438: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x1b7438u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b743c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1b743cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7440: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7440u;
    SET_GPR_U32(ctx, 31, 0x1B7448u);
    ctx->pc = 0x1B7444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7440u;
    // 0x1b7444: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7440u, 0x1B7448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7448u;
label_1b7448:
    // 0x1b7448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b744c: 0x16000051  bnez        $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1B744Cu;
    {
        const bool branch_taken_0x1b744c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B744Cu;
        // 0x1b7450: 0x7bac0070  lq          $t4, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b744c) {
            ctx->pc = 0x1B7594u;
            goto label_1b7594;
        }
    }
    ctx->pc = 0x1B7454u;
    // 0x1b7454: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1b7454u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1b7458: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x1b7458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1b745c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1b745cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7460: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b7460u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7464: 0x244236d0  addiu       $v0, $v0, 0x36D0
    ctx->pc = 0x1b7464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14032));
    // 0x1b7468: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x1b7468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1b746c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b746cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b7470: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1b7470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b7474: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1B7474u;
    {
        const bool branch_taken_0x1b7474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7474u;
        // 0x1b7478: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7474) {
            ctx->pc = 0x1B7580u;
            goto label_1b7580;
        }
    }
    ctx->pc = 0x1B747Cu;
    // 0x1b747c: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x1b747cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1b7480: 0xc1100  sll         $v0, $t4, 4
    ctx->pc = 0x1b7480u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1b7484: 0x248b36d0  addiu       $t3, $a0, 0x36D0
    ctx->pc = 0x1b7484u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 14032));
    // 0x1b7488: 0x2408001c  addiu       $t0, $zero, 0x1C
    ctx->pc = 0x1b7488u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1b748c: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x1b748cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7490: 0x240a000f  addiu       $t2, $zero, 0xF
    ctx->pc = 0x1b7490u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b7494: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1b7494u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
label_1b7498:
    // 0x1b7498: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x1b7498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1b749c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1b749cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b74a0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1b74a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b74a4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b74a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b74a8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1b74a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b74ac: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x1b74acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1b74b0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x1b74b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1b74b4: 0x886818  mult        $t5, $a0, $t0
    ctx->pc = 0x1b74b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1b74b8: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x1b74b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b74bc: 0x14aa0026  bne         $a1, $t2, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B74BCu;
    {
        const bool branch_taken_0x1b74bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 10));
        ctx->pc = 0x1B74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74BCu;
        // 0x1b74c0: 0x1a3a821  addu        $s5, $t5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b74bc) {
            ctx->pc = 0x1B7558u;
            goto label_1b7558;
        }
    }
    ctx->pc = 0x1B74C4u;
    // 0x1b74c4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x1b74c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b74c8: 0x14460023  bne         $v0, $a2, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B74C8u;
    {
        const bool branch_taken_0x1b74c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x1B74CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74C8u;
        // 0x1b74cc: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b74c8) {
            ctx->pc = 0x1B7558u;
            goto label_1b7558;
        }
    }
    ctx->pc = 0x1B74D0u;
    // 0x1b74d0: 0x2442fd12  addiu       $v0, $v0, -0x2EE
    ctx->pc = 0x1b74d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966546));
    // 0x1b74d4: 0x2c42015c  sltiu       $v0, $v0, 0x15C
    ctx->pc = 0x1b74d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)348) ? 1 : 0);
    // 0x1b74d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B74D8u;
    {
        const bool branch_taken_0x1b74d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B74DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74D8u;
        // 0x1b74dc: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b74d8) {
            ctx->pc = 0x1B7500u;
            goto label_1b7500;
        }
    }
    ctx->pc = 0x1B74E0u;
    // 0x1b74e0: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1b74e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1b74e4: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x1b74e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b74e8: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x1b74e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1b74ec: 0x7fac0070  sq          $t4, 0x70($sp)
    ctx->pc = 0x1b74ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 12));
    // 0x1b74f0: 0xc07411a  jal         func_1D0468
    ctx->pc = 0x1B74F0u;
    SET_GPR_U32(ctx, 31, 0x1B74F8u);
    ctx->pc = 0x1B74F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B74F0u;
    // 0x1b74f4: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0468u, 0x1B74F0u, 0x1B74F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B74F8u;
label_1b74f8:
    // 0x1b74f8: 0x7bac0070  lq          $t4, 0x70($sp)
    ctx->pc = 0x1b74f8u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b74fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b74fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7500:
    // 0x1b7500: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B7500u;
    {
        const bool branch_taken_0x1b7500 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7500u;
        // 0x1b7504: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7500) {
            ctx->pc = 0x1B7594u;
            goto label_1b7594;
        }
    }
    ctx->pc = 0x1B7508u;
    // 0x1b7508: 0x26c5da10  addiu       $a1, $s6, -0x25F0
    ctx->pc = 0x1b7508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957584));
    // 0x1b750c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b750cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7510: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1b7510u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b7514: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1b7514u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1b7518: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x1b7518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1b751c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1b751cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1b7520: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1b7520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1b7524: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x1b7524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x1b7528: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b7528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b752c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b752cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7530: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1b7530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1b7534: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1b7534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7538: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x1b7538u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b753c: 0x8e6b0008  lw          $t3, 0x8($s3)
    ctx->pc = 0x1b753cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b7540: 0x8fa90054  lw          $t1, 0x54($sp)
    ctx->pc = 0x1b7540u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1b7544: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7544u;
    SET_GPR_U32(ctx, 31, 0x1B754Cu);
    ctx->pc = 0x1B7548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7544u;
    // 0x1b7548: 0x7fac0070  sq          $t4, 0x70($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7544u, 0x1B754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B754Cu;
label_1b754c:
    // 0x1b754c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b754cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7550: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B7550u;
    {
        const bool branch_taken_0x1b7550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7550u;
        // 0x1b7554: 0x7bac0070  lq          $t4, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7550) {
            ctx->pc = 0x1B7580u;
            goto label_1b7580;
        }
    }
    ctx->pc = 0x1B7558u;
label_1b7558:
    // 0x1b7558: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1B7558u;
    {
        const bool branch_taken_0x1b7558 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7558u;
        // 0x1b755c: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7558) {
            ctx->pc = 0x1B7594u;
            goto label_1b7594;
        }
    }
    ctx->pc = 0x1B7560u;
    // 0x1b7560: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x1b7560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1b7564: 0xcb2021  addu        $a0, $a2, $t3
    ctx->pc = 0x1b7564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x1b7568: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x1b7568u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b756c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1b756cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b7570: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1b7570u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1b7574: 0x283182b  sltu        $v1, $s4, $v1
    ctx->pc = 0x1b7574u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b7578: 0x1460ffc7  bnez        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1B7578u;
    {
        const bool branch_taken_0x1b7578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7578u;
        // 0x1b757c: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7578) {
            ctx->pc = 0x1B7498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7498;
        }
    }
    ctx->pc = 0x1B7580u;
label_1b7580:
    // 0x1b7580: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B7580u;
    {
        const bool branch_taken_0x1b7580 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7580u;
        // 0x1b7584: 0x97a20034  lhu         $v0, 0x34($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7580) {
            ctx->pc = 0x1B7594u;
            goto label_1b7594;
        }
    }
    ctx->pc = 0x1B7588u;
    // 0x1b7588: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b7588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b758c: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x1B758Cu;
    {
        const bool branch_taken_0x1b758c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B758Cu;
        // 0x1b7590: 0xa7a20034  sh          $v0, 0x34($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b758c) {
            ctx->pc = 0x1B7420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7420;
        }
    }
    ctx->pc = 0x1B7594u;
label_1b7594:
    // 0x1b7594: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7594u;
    {
        const bool branch_taken_0x1b7594 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7594u;
        // 0x1b7598: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7594) {
            ctx->pc = 0x1B75B8u;
            goto label_1b75b8;
        }
    }
    ctx->pc = 0x1B759Cu;
    // 0x1b759c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b759cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b75a0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B75A0u;
    {
        const bool branch_taken_0x1b75a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B75A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75A0u;
        // 0x1b75a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b75a0) {
            ctx->pc = 0x1B75B8u;
            goto label_1b75b8;
        }
    }
    ctx->pc = 0x1B75A8u;
    // 0x1b75a8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B75A8u;
    {
        const bool branch_taken_0x1b75a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B75ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75A8u;
        // 0x1b75ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b75a8) {
            ctx->pc = 0x1B75B8u;
            goto label_1b75b8;
        }
    }
    ctx->pc = 0x1B75B0u;
    // 0x1b75b0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B75B0u;
    {
        const bool branch_taken_0x1b75b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B75B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75B0u;
        // 0x1b75b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b75b0) {
            ctx->pc = 0x1B75C0u;
            goto label_1b75c0;
        }
    }
    ctx->pc = 0x1B75B8u;
label_1b75b8:
    // 0x1b75b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b75b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b75bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b75bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b75c0:
    // 0x1b75c0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B75C0u;
    {
        const bool branch_taken_0x1b75c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B75C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75C0u;
        // 0x1b75c4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b75c0) {
            ctx->pc = 0x1B75E0u;
            goto label_1b75e0;
        }
    }
    ctx->pc = 0x1B75C8u;
    // 0x1b75c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B75C8u;
    {
        const bool branch_taken_0x1b75c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B75CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75C8u;
        // 0x1b75cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b75c8) {
            ctx->pc = 0x1B75F0u;
            goto label_1b75f0;
        }
    }
    ctx->pc = 0x1B75D0u;
    // 0x1b75d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B75D0u;
    SET_GPR_U32(ctx, 31, 0x1B75D8u);
    ctx->pc = 0x1B75D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B75D0u;
    // 0x1b75d4: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B75D0u, 0x1B75D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B75D8u;
label_1b75d8:
    // 0x1b75d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B75D8u;
    {
        const bool branch_taken_0x1b75d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B75DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75D8u;
        // 0x1b75dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b75d8) {
            ctx->pc = 0x1B75F0u;
            goto label_1b75f0;
        }
    }
    ctx->pc = 0x1B75E0u;
label_1b75e0:
    // 0x1b75e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B75E0u;
    {
        const bool branch_taken_0x1b75e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b75e0) {
            ctx->pc = 0x1B75F0u;
            goto label_1b75f0;
        }
    }
    ctx->pc = 0x1B75E8u;
    // 0x1b75e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B75E8u;
    SET_GPR_U32(ctx, 31, 0x1B75F0u);
    ctx->pc = 0x1B75ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B75E8u;
    // 0x1b75ec: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B75E8u, 0x1B75F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B75F0u;
label_1b75f0:
    // 0x1b75f0: 0x16000050  bnez        $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1B75F0u;
    {
        const bool branch_taken_0x1b75f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B75F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B75F0u;
        // 0x1b75f4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b75f0) {
            ctx->pc = 0x1B7734u;
            goto label_1b7734;
        }
    }
    ctx->pc = 0x1B75F8u;
    // 0x1b75f8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1b75f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b75fc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1b75fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_1b7600:
    // 0x1b7600: 0x244236d0  addiu       $v0, $v0, 0x36D0
    ctx->pc = 0x1b7600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14032));
    // 0x1b7604: 0x2c21821  addu        $v1, $s6, $v0
    ctx->pc = 0x1b7604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x1b7608: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b7608u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b760c: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1B760Cu;
    {
        const bool branch_taken_0x1b760c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B760Cu;
        // 0x1b7610: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b760c) {
            ctx->pc = 0x1B76F4u;
            goto label_1b76f4;
        }
    }
    ctx->pc = 0x1B7614u;
    // 0x1b7614: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x1b7614u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7618: 0xc1100  sll         $v0, $t4, 4
    ctx->pc = 0x1b7618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1b761c: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x1b761cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1b7620: 0x2417001c  addiu       $s7, $zero, 0x1C
    ctx->pc = 0x1b7620u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1b7624: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x1b7624u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b7628: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1b7628u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b762c: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x1b762cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1b7630:
    // 0x1b7630: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x1b7630u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b7634: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1b7634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b7638: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1b7638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b763c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1b763cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b7640: 0x571018  mult        $v0, $v0, $s7
    ctx->pc = 0x1b7640u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1b7644: 0x773018  mult        $a2, $v1, $s7
    ctx->pc = 0x1b7644u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1b7648: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x1b7648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1b764c: 0x829821  addu        $s3, $a0, $v0
    ctx->pc = 0x1b764cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b7650: 0x14a9001f  bne         $a1, $t1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B7650u;
    {
        const bool branch_taken_0x1b7650 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 9));
        ctx->pc = 0x1B7654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7650u;
        // 0x1b7654: 0xc4a821  addu        $s5, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7650) {
            ctx->pc = 0x1B76D0u;
            goto label_1b76d0;
        }
    }
    ctx->pc = 0x1B7658u;
    // 0x1b7658: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x1b7658u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b765c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1b765cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7660: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1b7660u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1b7664: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x1b7664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1b7668: 0x7fac0070  sq          $t4, 0x70($sp)
    ctx->pc = 0x1b7668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 12));
    // 0x1b766c: 0xc07411a  jal         func_1D0468
    ctx->pc = 0x1B766Cu;
    SET_GPR_U32(ctx, 31, 0x1B7674u);
    ctx->pc = 0x1B7670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B766Cu;
    // 0x1b7670: 0x27a80054  addiu       $t0, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0468u, 0x1B766Cu, 0x1B7674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7674u;
label_1b7674:
    // 0x1b7674: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7678: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B7678u;
    {
        const bool branch_taken_0x1b7678 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7678u;
        // 0x1b767c: 0x7bac0070  lq          $t4, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7678) {
            ctx->pc = 0x1B76D0u;
            goto label_1b76d0;
        }
    }
    ctx->pc = 0x1B7680u;
    // 0x1b7680: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x1b7680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    // 0x1b7684: 0x3c0d0012  lui         $t5, 0x12
    ctx->pc = 0x1b7684u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)18 << 16));
    // 0x1b7688: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1b7688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1b768c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b768cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7690: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x1b7690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1b7694: 0x25a5dab0  addiu       $a1, $t5, -0x2550
    ctx->pc = 0x1b7694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 4294957744));
    // 0x1b7698: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b7698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b769c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b769cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b76a0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1b76a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1b76a4: 0x24070019  addiu       $a3, $zero, 0x19
    ctx->pc = 0x1b76a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1b76a8: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x1b76a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x1b76ac: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x1b76acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b76b0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1b76b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1b76b4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1b76b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b76b8: 0x8e6a0008  lw          $t2, 0x8($s3)
    ctx->pc = 0x1b76b8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1b76bc: 0x8eab0008  lw          $t3, 0x8($s5)
    ctx->pc = 0x1b76bcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1b76c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B76C0u;
    SET_GPR_U32(ctx, 31, 0x1B76C8u);
    ctx->pc = 0x1B76C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B76C0u;
    // 0x1b76c4: 0x7fac0070  sq          $t4, 0x70($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B76C0u, 0x1B76C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B76C8u;
label_1b76c8:
    // 0x1b76c8: 0x7bac0070  lq          $t4, 0x70($sp)
    ctx->pc = 0x1b76c8u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b76cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b76ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b76d0:
    // 0x1b76d0: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1b76d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1b76d4: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B76D4u;
    {
        const bool branch_taken_0x1b76d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76D4u;
        // 0x1b76d8: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b76d4) {
            ctx->pc = 0x1B7734u;
            goto label_1b7734;
        }
    }
    ctx->pc = 0x1B76DCu;
    // 0x1b76dc: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x1b76dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1b76e0: 0x93c20000  lbu         $v0, 0x0($fp)
    ctx->pc = 0x1b76e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1b76e4: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x1b76e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b76e8: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x1b76e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b76ec: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1B76ECu;
    {
        const bool branch_taken_0x1b76ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B76F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76ECu;
        // 0x1b76f0: 0x8fa60058  lw          $a2, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b76ec) {
            ctx->pc = 0x1B7630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7630;
        }
    }
    ctx->pc = 0x1B76F4u;
label_1b76f4:
    // 0x1b76f4: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B76F4u;
    {
        const bool branch_taken_0x1b76f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B76F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B76F4u;
        // 0x1b76f8: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b76f4) {
            ctx->pc = 0x1B7734u;
            goto label_1b7734;
        }
    }
    ctx->pc = 0x1B76FCu;
    // 0x1b76fc: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x1b76fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b7700: 0x2ec30011  sltiu       $v1, $s6, 0x11
    ctx->pc = 0x1b7700u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1b7704: 0x1460ffbe  bnez        $v1, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1B7704u;
    {
        const bool branch_taken_0x1b7704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7704u;
        // 0x1b7708: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7704) {
            ctx->pc = 0x1B7600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b7600;
        }
    }
    ctx->pc = 0x1B770Cu;
    // 0x1b770c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b770cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b7710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7714: 0x24a5db70  addiu       $a1, $a1, -0x2490
    ctx->pc = 0x1b7714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957936));
    // 0x1b7718: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1b7718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b771c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b771cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7720: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b7720u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7724: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b7724u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7728: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7728u;
    SET_GPR_U32(ctx, 31, 0x1B7730u);
    ctx->pc = 0x1B772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7728u;
    // 0x1b772c: 0x240a0096  addiu       $t2, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7728u, 0x1B7730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7730u;
label_1b7730:
    // 0x1b7730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7734:
    // 0x1b7734: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b7734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b7738: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1b7738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1b773c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b773cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b7740: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x1b7740u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b7744: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1b7744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1b7748: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B7748u;
    {
        const bool branch_taken_0x1b7748 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B774Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7748u;
        // 0x1b774c: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7748) {
            ctx->pc = 0x1B7780u;
            goto label_1b7780;
        }
    }
    ctx->pc = 0x1B7750u;
    // 0x1b7750: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b7750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b7754: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b7754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7758: 0x24a5dbd0  addiu       $a1, $a1, -0x2430
    ctx->pc = 0x1b7758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958032));
    // 0x1b775c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1b775cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1b7760: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7760u;
    SET_GPR_U32(ctx, 31, 0x1B7768u);
    ctx->pc = 0x1B7764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7760u;
    // 0x1b7764: 0x24070019  addiu       $a3, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7760u, 0x1B7768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7768u;
label_1b7768:
    // 0x1b7768: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b776c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B776Cu;
    {
        const bool branch_taken_0x1b776c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b776c) {
            ctx->pc = 0x1B7780u;
            goto label_1b7780;
        }
    }
    ctx->pc = 0x1B7774u;
    // 0x1b7774: 0xc07420c  jal         func_1D0830
    ctx->pc = 0x1B7774u;
    SET_GPR_U32(ctx, 31, 0x1B777Cu);
    ctx->pc = 0x1B7778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7774u;
    // 0x1b7778: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0830u, 0x1B7774u, 0x1B777Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B777Cu;
label_1b777c:
    // 0x1b777c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b777cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7780:
    // 0x1b7780: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B7780u;
    {
        const bool branch_taken_0x1b7780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7780u;
        // 0x1b7784: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7780) {
            ctx->pc = 0x1B77A4u;
            goto label_1b77a4;
        }
    }
    ctx->pc = 0x1B7788u;
    // 0x1b7788: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b7788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b778c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B778Cu;
    {
        const bool branch_taken_0x1b778c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B7790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B778Cu;
        // 0x1b7790: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b778c) {
            ctx->pc = 0x1B77A4u;
            goto label_1b77a4;
        }
    }
    ctx->pc = 0x1B7794u;
    // 0x1b7794: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7794u;
    {
        const bool branch_taken_0x1b7794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B7798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7794u;
        // 0x1b7798: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7794) {
            ctx->pc = 0x1B77A4u;
            goto label_1b77a4;
        }
    }
    ctx->pc = 0x1B779Cu;
    // 0x1b779c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B779Cu;
    {
        const bool branch_taken_0x1b779c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B77A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B779Cu;
        // 0x1b77a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b779c) {
            ctx->pc = 0x1B77ACu;
            goto label_1b77ac;
        }
    }
    ctx->pc = 0x1B77A4u;
label_1b77a4:
    // 0x1b77a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b77a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b77a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b77a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b77ac:
    // 0x1b77ac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B77ACu;
    {
        const bool branch_taken_0x1b77ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77ACu;
        // 0x1b77b0: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b77ac) {
            ctx->pc = 0x1B77CCu;
            goto label_1b77cc;
        }
    }
    ctx->pc = 0x1B77B4u;
    // 0x1b77b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B77B4u;
    {
        const bool branch_taken_0x1b77b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B77B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77B4u;
        // 0x1b77b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b77b4) {
            ctx->pc = 0x1B77DCu;
            goto label_1b77dc;
        }
    }
    ctx->pc = 0x1B77BCu;
    // 0x1b77bc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B77BCu;
    SET_GPR_U32(ctx, 31, 0x1B77C4u);
    ctx->pc = 0x1B77C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B77BCu;
    // 0x1b77c0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B77BCu, 0x1B77C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B77C4u;
label_1b77c4:
    // 0x1b77c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B77C4u;
    {
        const bool branch_taken_0x1b77c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B77C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77C4u;
        // 0x1b77c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b77c4) {
            ctx->pc = 0x1B77DCu;
            goto label_1b77dc;
        }
    }
    ctx->pc = 0x1B77CCu;
label_1b77cc:
    // 0x1b77cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B77CCu;
    {
        const bool branch_taken_0x1b77cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B77D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B77CCu;
        // 0x1b77d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b77cc) {
            ctx->pc = 0x1B77E0u;
            goto label_1b77e0;
        }
    }
    ctx->pc = 0x1B77D4u;
    // 0x1b77d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B77D4u;
    SET_GPR_U32(ctx, 31, 0x1B77DCu);
    ctx->pc = 0x1B77D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B77D4u;
    // 0x1b77d8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B77D4u, 0x1B77DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B77DCu;
label_1b77dc:
    // 0x1b77dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b77dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b77e0:
    // 0x1b77e0: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x1b77e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1b77e4: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x1b77e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1b77e8: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x1b77e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1b77ec: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x1b77ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1b77f0: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x1b77f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1b77f4: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x1b77f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1b77f8: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x1b77f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1b77fc: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x1b77fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1b7800: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x1b7800u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1b7804: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1b7804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1b7808: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7808u;
        // 0x1b780c: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7810u;
}
