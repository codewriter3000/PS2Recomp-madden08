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

// Function: sub_0082FF10
// Address: 0x82ff10 - 0x830028
void sub_0082FF10_0x82ff10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082FF10_0x82ff10");
#endif

    switch (ctx->pc) {
        case 0x82ff68u: goto label_82ff68;
        case 0x82ffb4u: goto label_82ffb4;
        case 0x82ffd4u: goto label_82ffd4;
        case 0x82fff8u: goto label_82fff8;
        default: break;
    }

    ctx->pc = 0x82ff10u;

    // 0x82ff10: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x82ff10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x82ff14: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x82ff14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x82ff18: 0xffb20120  sd          $s2, 0x120($sp)
    ctx->pc = 0x82ff18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 18));
    // 0x82ff1c: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x82ff1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x82ff20: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x82ff20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ff24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x82ff24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ff28: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x82ff28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x82ff2c: 0x72442018  mult1       $a0, $s2, $a0
    ctx->pc = 0x82ff2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x82ff30: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x82ff30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82ff34: 0xffb30130  sd          $s3, 0x130($sp)
    ctx->pc = 0x82ff34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 19));
    // 0x82ff38: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x82ff38u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
    // 0x82ff3c: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x82ff3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x82ff40: 0xffb10110  sd          $s1, 0x110($sp)
    ctx->pc = 0x82ff40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 17));
    // 0x82ff44: 0x26621010  addiu       $v0, $s3, 0x1010
    ctx->pc = 0x82ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4112));
    // 0x82ff48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x82ff48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x82ff4c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x82ff4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82ff50: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x82ff50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ff54: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x82ff54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x82ff58: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82FF58u;
    {
        const bool branch_taken_0x82ff58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x82FF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FF58u;
        // 0x82ff5c: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ff58) {
            ctx->pc = 0x82FF70u;
            goto label_82ff70;
        }
    }
    ctx->pc = 0x82FF60u;
    // 0x82ff60: 0xc207ed0  jal         func_81FB40
    ctx->pc = 0x82FF60u;
    SET_GPR_U32(ctx, 31, 0x82FF68u);
    ctx->pc = 0x81FB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB40u, 0x82FF60u, 0x82FF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82FF68u;
label_82ff68:
    // 0x82ff68: 0x441001e  bgez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x82FF68u;
    {
        const bool branch_taken_0x82ff68 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x82FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FF68u;
        // 0x82ff6c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ff68) {
            ctx->pc = 0x82FFE4u;
            goto label_82ffe4;
        }
    }
    ctx->pc = 0x82FF70u;
label_82ff70:
    // 0x82ff70: 0x2407001c  addiu       $a3, $zero, 0x1C
    ctx->pc = 0x82ff70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x82ff74: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x82ff74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x82ff78: 0x2073818  mult        $a3, $s0, $a3
    ctx->pc = 0x82ff78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x82ff7c: 0x72431818  mult1       $v1, $s2, $v1
    ctx->pc = 0x82ff7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82ff80: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x82ff80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x82ff84: 0x26731010  addiu       $s3, $s3, 0x1010
    ctx->pc = 0x82ff84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4112));
    // 0x82ff88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ff88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ff8c: 0x2625001f  addiu       $a1, $s1, 0x1F
    ctx->pc = 0x82ff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 31));
    // 0x82ff90: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x82ff90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x82ff94: 0xe39021  addu        $s2, $a3, $v1
    ctx->pc = 0x82ff94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x82ff98: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x82ff98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x82ff9c: 0x2721821  addu        $v1, $s3, $s2
    ctx->pc = 0x82ff9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x82ffa0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x82ffa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x82ffa4: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x82ffa4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x82ffa8: 0xae260000  sw          $a2, 0x0($s1)
    ctx->pc = 0x82ffa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
    // 0x82ffac: 0xc207fe6  jal         func_81FF98
    ctx->pc = 0x82FFACu;
    SET_GPR_U32(ctx, 31, 0x82FFB4u);
    ctx->pc = 0x82FFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82FFACu;
    // 0x82ffb0: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FF98u, 0x82FFACu, 0x82FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82FFB4u;
label_82ffb4:
    // 0x82ffb4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x82ffb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x82ffb8: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x82ffb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x82ffbc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x82ffbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x82ffc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x82ffc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ffc4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x82ffc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x82ffc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x82ffc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ffcc: 0xc207ed8  jal         func_81FB60
    ctx->pc = 0x82FFCCu;
    SET_GPR_U32(ctx, 31, 0x82FFD4u);
    ctx->pc = 0x82FFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82FFCCu;
    // 0x82ffd0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB60u, 0x82FFCCu, 0x82FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82FFD4u;
label_82ffd4:
    // 0x82ffd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x82ffd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ffd8: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x82FFD8u;
    {
        const bool branch_taken_0x82ffd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x82FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FFD8u;
        // 0x82ffdc: 0x2721821  addu        $v1, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ffd8) {
            ctx->pc = 0x830000u;
            goto label_830000;
        }
    }
    ctx->pc = 0x82FFE0u;
    // 0x82ffe0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x82ffe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_82ffe4:
    // 0x82ffe4: 0x8c431594  lw          $v1, 0x1594($v0)
    ctx->pc = 0x82ffe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5524)));
    // 0x82ffe8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x82FFE8u;
    {
        const bool branch_taken_0x82ffe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FFE8u;
        // 0x82ffec: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ffe8) {
            ctx->pc = 0x82FFF8u;
            goto label_82fff8;
        }
    }
    ctx->pc = 0x82FFF0u;
    // 0x82fff0: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x82FFF0u;
    SET_GPR_U32(ctx, 31, 0x82FFF8u);
    ctx->pc = 0x82FFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82FFF0u;
    // 0x82fff4: 0x24843290  addiu       $a0, $a0, 0x3290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x82FFF0u, 0x82FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82FFF8u;
label_82fff8:
    // 0x82fff8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x82FFF8u;
    {
        const bool branch_taken_0x82fff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FFF8u;
        // 0x82fffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82fff8) {
            ctx->pc = 0x830008u;
            goto label_830008;
        }
    }
    ctx->pc = 0x830000u;
label_830000:
    // 0x830000: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x830000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x830004: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x830004u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
label_830008:
    // 0x830008: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x830008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x83000c: 0xdfb30130  ld          $s3, 0x130($sp)
    ctx->pc = 0x83000cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x830010: 0xdfb20120  ld          $s2, 0x120($sp)
    ctx->pc = 0x830010u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x830014: 0xdfb10110  ld          $s1, 0x110($sp)
    ctx->pc = 0x830014u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x830018: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x830018u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x83001c: 0x3e00008  jr          $ra
    ctx->pc = 0x83001Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x830020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83001Cu;
        // 0x830020: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83001Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x830024u;
    // 0x830024: 0x0  nop
    ctx->pc = 0x830024u;
    // NOP
}
