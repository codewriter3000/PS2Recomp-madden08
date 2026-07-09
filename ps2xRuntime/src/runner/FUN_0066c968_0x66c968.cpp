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

// Function: FUN_0066c968
// Address: 0x66c968 - 0x66cbb8
void FUN_0066c968_0x66c968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066c968_0x66c968");
#endif

    switch (ctx->pc) {
        case 0x66c9a4u: goto label_66c9a4;
        case 0x66c9bcu: goto label_66c9bc;
        case 0x66cb2cu: goto label_66cb2c;
        case 0x66cb8cu: goto label_66cb8c;
        default: break;
    }

    ctx->pc = 0x66c968u;

    // 0x66c968: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x66c968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x66c96c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x66c96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x66c970: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x66c970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x66c974: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66c974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c978: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x66c978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x66c97c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x66c97cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c980: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x66c980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x66c984: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x66c984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x66c988: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66c988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66c98c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x66c98cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c990: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x66c990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x66c994: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x66c994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x66c998: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x66c998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x66c99c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x66C99Cu;
    SET_GPR_U32(ctx, 31, 0x66C9A4u);
    ctx->pc = 0x66C9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C99Cu;
    // 0x66c9a0: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x66C99Cu, 0x66C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C9A4u;
label_66c9a4:
    // 0x66c9a4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66c9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66c9a8: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x66c9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c9ac: 0x24a55990  addiu       $a1, $a1, 0x5990
    ctx->pc = 0x66c9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22928));
    // 0x66c9b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66c9b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c9b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66C9B4u;
    SET_GPR_U32(ctx, 31, 0x66C9BCu);
    ctx->pc = 0x66C9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66C9B4u;
    // 0x66c9b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66C9B4u, 0x66C9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66C9BCu;
label_66c9bc:
    // 0x66c9bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66c9bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66c9c0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66C9C0u;
    {
        const bool branch_taken_0x66c9c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C9C0u;
        // 0x66c9c4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c9c0) {
            ctx->pc = 0x66C9E0u;
            goto label_66c9e0;
        }
    }
    ctx->pc = 0x66C9C8u;
    // 0x66c9c8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66C9C8u;
    {
        const bool branch_taken_0x66c9c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C9C8u;
        // 0x66c9cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c9c8) {
            ctx->pc = 0x66C9E0u;
            goto label_66c9e0;
        }
    }
    ctx->pc = 0x66C9D0u;
    // 0x66c9d0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66C9D0u;
    {
        const bool branch_taken_0x66c9d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C9D0u;
        // 0x66c9d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c9d0) {
            ctx->pc = 0x66C9E0u;
            goto label_66c9e0;
        }
    }
    ctx->pc = 0x66C9D8u;
    // 0x66c9d8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66C9D8u;
    {
        const bool branch_taken_0x66c9d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C9D8u;
        // 0x66c9dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c9d8) {
            ctx->pc = 0x66C9E4u;
            goto label_66c9e4;
        }
    }
    ctx->pc = 0x66C9E0u;
label_66c9e0:
    // 0x66c9e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66c9e4:
    // 0x66c9e4: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x66C9E4u;
    {
        const bool branch_taken_0x66c9e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66C9E4u;
        // 0x66c9e8: 0x3c060004  lui         $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66c9e4) {
            ctx->pc = 0x66CB90u;
            goto label_66cb90;
        }
    }
    ctx->pc = 0x66C9ECu;
    // 0x66c9ec: 0x9fa300e0  lwu         $v1, 0xE0($sp)
    ctx->pc = 0x66c9ecu;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66c9f0: 0x3c027066  lui         $v0, 0x7066
    ctx->pc = 0x66c9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28774 << 16));
    // 0x66c9f4: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x66c9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x66c9f8: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x66c9f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66c9fc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x66c9fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x66ca00: 0x34c6000f  ori         $a2, $a2, 0xF
    ctx->pc = 0x66ca00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)15);
    // 0x66ca04: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x66ca04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x66ca08: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x66ca08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x66ca0c: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x66ca0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x66ca10: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x66ca10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x66ca14: 0xad060020  sw          $a2, 0x20($t0)
    ctx->pc = 0x66ca14u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 6));
    // 0x66ca18: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x66ca18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x66ca1c: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x66ca1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x66ca20: 0x3c026166  lui         $v0, 0x6166
    ctx->pc = 0x66ca20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24934 << 16));
    // 0x66ca24: 0x34426b67  ori         $v0, $v0, 0x6B67
    ctx->pc = 0x66ca24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27495);
    // 0x66ca28: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x66ca28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x66ca2c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x66ca2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x66ca30: 0xad0e0010  sw          $t6, 0x10($t0)
    ctx->pc = 0x66ca30u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 14));
    // 0x66ca34: 0x3c0a0004  lui         $t2, 0x4
    ctx->pc = 0x66ca34u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4 << 16));
    // 0x66ca38: 0xffa30038  sd          $v1, 0x38($sp)
    ctx->pc = 0x66ca38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 3));
    // 0x66ca3c: 0x354a0010  ori         $t2, $t2, 0x10
    ctx->pc = 0x66ca3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16);
    // 0x66ca40: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66ca40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66ca44: 0x3c046d66  lui         $a0, 0x6D66
    ctx->pc = 0x66ca44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28006 << 16));
    // 0x66ca48: 0x34846b67  ori         $a0, $a0, 0x6B67
    ctx->pc = 0x66ca48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27495);
    // 0x66ca4c: 0xacaa0020  sw          $t2, 0x20($a1)
    ctx->pc = 0x66ca4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 10));
    // 0x66ca50: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x66ca50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x66ca54: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66ca54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66ca58: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x66ca58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x66ca5c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x66ca5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x66ca60: 0x3c037078  lui         $v1, 0x7078
    ctx->pc = 0x66ca60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28792 << 16));
    // 0x66ca64: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x66ca64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x66ca68: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x66ca68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x66ca6c: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x66ca6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x66ca70: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x66ca70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x66ca74: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x66ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x66ca78: 0xafad0088  sw          $t5, 0x88($sp)
    ctx->pc = 0x66ca78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 13));
    // 0x66ca7c: 0x27ac0098  addiu       $t4, $sp, 0x98
    ctx->pc = 0x66ca7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x66ca80: 0x9fa200e0  lwu         $v0, 0xE0($sp)
    ctx->pc = 0x66ca80u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66ca84: 0x3c056165  lui         $a1, 0x6165
    ctx->pc = 0x66ca84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24933 << 16));
    // 0x66ca88: 0x34a56b67  ori         $a1, $a1, 0x6B67
    ctx->pc = 0x66ca88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27495);
    // 0x66ca8c: 0x3c116d65  lui         $s1, 0x6D65
    ctx->pc = 0x66ca8cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)28005 << 16));
    // 0x66ca90: 0x36316b67  ori         $s1, $s1, 0x6B67
    ctx->pc = 0x66ca90u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)27495);
    // 0x66ca94: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x66ca94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66ca98: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66ca98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66ca9c: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x66ca9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x66caa0: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x66caa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x66caa4: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x66caa4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x66caa8: 0xffa30008  sd          $v1, 0x8($sp)
    ctx->pc = 0x66caa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 3));
    // 0x66caac: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x66caacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x66cab0: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x66cab0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x66cab4: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x66cab4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x66cab8: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x66cab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x66cabc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66cabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cac0: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x66cac0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x66cac4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66cac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cac8: 0xac8c0008  sw          $t4, 0x8($a0)
    ctx->pc = 0x66cac8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 12));
    // 0x66cacc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x66caccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cad0: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x66cad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x66cad4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x66cad4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cad8: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66cadc: 0xad8a0020  sw          $t2, 0x20($t4)
    ctx->pc = 0x66cadcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 10));
    // 0x66cae0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x66cae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x66cae4: 0xafae0098  sw          $t6, 0x98($sp)
    ctx->pc = 0x66cae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 14));
    // 0x66cae8: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x66cae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x66caec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x66caecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x66caf0: 0xac2d28c0  sw          $t5, 0x28C0($at)
    ctx->pc = 0x66caf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0);
    // 0x66caf4: 0xffa200a0  sd          $v0, 0xA0($sp)
    ctx->pc = 0x66caf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 2));
    // 0x66caf8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x66caf8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cafc: 0xad8f0010  sw          $t7, 0x10($t4)
    ctx->pc = 0x66cafcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 15));
    // 0x66cb00: 0xafad00b0  sw          $t5, 0xB0($sp)
    ctx->pc = 0x66cb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 13));
    // 0x66cb04: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x66cb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66cb08: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x66cb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x66cb0c: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x66cb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x66cb10: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x66cb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x66cb14: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x66cb14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x66cb18: 0xafa000d4  sw          $zero, 0xD4($sp)
    ctx->pc = 0x66cb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 0));
    // 0x66cb1c: 0xafab00cc  sw          $t3, 0xCC($sp)
    ctx->pc = 0x66cb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 11));
    // 0x66cb20: 0x8f84a410  lw          $a0, -0x5BF0($gp)
    ctx->pc = 0x66cb20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943760)));
    // 0x66cb24: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x66CB24u;
    SET_GPR_U32(ctx, 31, 0x66CB2Cu);
    ctx->pc = 0x66CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CB24u;
    // 0x66cb28: 0xafaf00d0  sw          $t7, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x66CB24u, 0x66CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CB2Cu;
label_66cb2c:
    // 0x66cb2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66cb2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cb30: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x66CB30u;
    {
        const bool branch_taken_0x66cb30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CB30u;
        // 0x66cb34: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cb30) {
            ctx->pc = 0x66CB50u;
            goto label_66cb50;
        }
    }
    ctx->pc = 0x66CB38u;
    // 0x66cb38: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66CB38u;
    {
        const bool branch_taken_0x66cb38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CB38u;
        // 0x66cb3c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cb38) {
            ctx->pc = 0x66CB50u;
            goto label_66cb50;
        }
    }
    ctx->pc = 0x66CB40u;
    // 0x66cb40: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66CB40u;
    {
        const bool branch_taken_0x66cb40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CB40u;
        // 0x66cb44: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cb40) {
            ctx->pc = 0x66CB50u;
            goto label_66cb50;
        }
    }
    ctx->pc = 0x66CB48u;
    // 0x66cb48: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x66CB48u;
    {
        const bool branch_taken_0x66cb48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CB48u;
        // 0x66cb4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cb48) {
            ctx->pc = 0x66CB54u;
            goto label_66cb54;
        }
    }
    ctx->pc = 0x66CB50u;
label_66cb50:
    // 0x66cb50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66cb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66cb54:
    // 0x66cb54: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x66CB54u;
    {
        const bool branch_taken_0x66cb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CB54u;
        // 0x66cb58: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66cb54) {
            ctx->pc = 0x66CB90u;
            goto label_66cb90;
        }
    }
    ctx->pc = 0x66CB5Cu;
    // 0x66cb5c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x66cb5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x66cb60: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x66cb60u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x66cb64: 0x2694824  and         $t1, $s3, $t1
    ctx->pc = 0x66cb64u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 19) & GPR_U64(ctx, 9));
    // 0x66cb68: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x66cb68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x66cb6c: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x66cb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x66cb70: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x66cb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cb74: 0x13403f  dsra32      $t0, $s3, 0
    ctx->pc = 0x66cb74u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x66cb78: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x66cb78u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x66cb7c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x66cb7cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x66cb80: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x66cb80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cb84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66CB84u;
    SET_GPR_U32(ctx, 31, 0x66CB8Cu);
    ctx->pc = 0x66CB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66CB84u;
    // 0x66cb88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66CB84u, 0x66CB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66CB8Cu;
label_66cb8c:
    // 0x66cb8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66cb8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66cb90:
    // 0x66cb90: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x66cb90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x66cb94: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66cb94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66cb98: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x66cb98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66cb9c: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x66cb9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66cba0: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x66cba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x66cba4: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x66cba4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x66cba8: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x66cba8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x66cbac: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x66cbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x66cbb0: 0x3e00008  jr          $ra
    ctx->pc = 0x66CBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66CBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66CBB0u;
        // 0x66cbb4: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66CBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66CBB8u;
}
