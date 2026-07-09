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

// Function: FUN_007c6718
// Address: 0x7c6718 - 0x7c6808
void FUN_007c6718_0x7c6718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c6718_0x7c6718");
#endif

    ctx->pc = 0x7c6718u;

    // 0x7c6718: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7c6718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c671c: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x7c671cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x7c6720: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C6720u;
    {
        const bool branch_taken_0x7c6720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6720u;
        // 0x7c6724: 0x8f821c8c  lw          $v0, 0x1C8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6720) {
            ctx->pc = 0x7C6738u;
            goto label_7c6738;
        }
    }
    ctx->pc = 0x7C6728u;
    // 0x7c6728: 0x240300cc  addiu       $v1, $zero, 0xCC
    ctx->pc = 0x7c6728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    // 0x7c672c: 0xa3831c87  sb          $v1, 0x1C87($gp)
    ctx->pc = 0x7c672cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7303), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c6730: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7c6730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7c6734: 0xaf821c8c  sw          $v0, 0x1C8C($gp)
    ctx->pc = 0x7c6734u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7308), GPR_U32(ctx, 2));
label_7c6738:
    // 0x7c6738: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x7c6738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x7c673c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C673Cu;
    {
        const bool branch_taken_0x7c673c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C673Cu;
        // 0x7c6740: 0x8f821c8c  lw          $v0, 0x1C8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c673c) {
            ctx->pc = 0x7C6754u;
            goto label_7c6754;
        }
    }
    ctx->pc = 0x7C6744u;
    // 0x7c6744: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x7c6744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x7c6748: 0xa7831c84  sh          $v1, 0x1C84($gp)
    ctx->pc = 0x7c6748u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 7300), (uint16_t)GPR_U32(ctx, 3));
    // 0x7c674c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7c674cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7c6750: 0xaf821c8c  sw          $v0, 0x1C8C($gp)
    ctx->pc = 0x7c6750u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7308), GPR_U32(ctx, 2));
label_7c6754:
    // 0x7c6754: 0x30c20004  andi        $v0, $a2, 0x4
    ctx->pc = 0x7c6754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x7c6758: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C6758u;
    {
        const bool branch_taken_0x7c6758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6758u;
        // 0x7c675c: 0x8f821c8c  lw          $v0, 0x1C8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6758) {
            ctx->pc = 0x7C6770u;
            goto label_7c6770;
        }
    }
    ctx->pc = 0x7C6760u;
    // 0x7c6760: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c6760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c6764: 0xa3831c86  sb          $v1, 0x1C86($gp)
    ctx->pc = 0x7c6764u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7302), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c6768: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x7c6768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x7c676c: 0xaf821c8c  sw          $v0, 0x1C8C($gp)
    ctx->pc = 0x7c676cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7308), GPR_U32(ctx, 2));
label_7c6770:
    // 0x7c6770: 0x54a00001  bnel        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7C6770u;
    {
        const bool branch_taken_0x7c6770 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c6770) {
            ctx->pc = 0x7C6774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6770u;
            // 0x7c6774: 0xaf851c80  sw          $a1, 0x1C80($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7296), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6778u;
            goto label_7c6778;
        }
    }
    ctx->pc = 0x7C6778u;
label_7c6778:
    // 0x7c6778: 0x30c20008  andi        $v0, $a2, 0x8
    ctx->pc = 0x7c6778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8);
    // 0x7c677c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7C677Cu;
    {
        const bool branch_taken_0x7c677c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C677Cu;
        // 0x7c6780: 0x8f821c8c  lw          $v0, 0x1C8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c677c) {
            ctx->pc = 0x7C67A8u;
            goto label_7c67a8;
        }
    }
    ctx->pc = 0x7C6784u;
    // 0x7c6784: 0x3c03007c  lui         $v1, 0x7C
    ctx->pc = 0x7c6784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)124 << 16));
    // 0x7c6788: 0x3c04007c  lui         $a0, 0x7C
    ctx->pc = 0x7c6788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)124 << 16));
    // 0x7c678c: 0x246361d8  addiu       $v1, $v1, 0x61D8
    ctx->pc = 0x7c678cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25048));
    // 0x7c6790: 0x24846410  addiu       $a0, $a0, 0x6410
    ctx->pc = 0x7c6790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25616));
    // 0x7c6794: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x7c6794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x7c6798: 0xaf831c98  sw          $v1, 0x1C98($gp)
    ctx->pc = 0x7c6798u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7320), GPR_U32(ctx, 3));
    // 0x7c679c: 0xaf841c9c  sw          $a0, 0x1C9C($gp)
    ctx->pc = 0x7c679cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7324), GPR_U32(ctx, 4));
    // 0x7c67a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7C67A0u;
    {
        const bool branch_taken_0x7c67a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C67A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C67A0u;
        // 0x7c67a4: 0xaf821c8c  sw          $v0, 0x1C8C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7308), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c67a0) {
            ctx->pc = 0x7C67C4u;
            goto label_7c67c4;
        }
    }
    ctx->pc = 0x7C67A8u;
label_7c67a8:
    // 0x7c67a8: 0x8f831c8c  lw          $v1, 0x1C8C($gp)
    ctx->pc = 0x7c67a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7308)));
    // 0x7c67ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7c67acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7c67b0: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x7c67b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
    // 0x7c67b4: 0xaf801c98  sw          $zero, 0x1C98($gp)
    ctx->pc = 0x7c67b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7320), GPR_U32(ctx, 0));
    // 0x7c67b8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7c67b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7c67bc: 0xaf801c9c  sw          $zero, 0x1C9C($gp)
    ctx->pc = 0x7c67bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7324), GPR_U32(ctx, 0));
    // 0x7c67c0: 0xaf831c8c  sw          $v1, 0x1C8C($gp)
    ctx->pc = 0x7c67c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7308), GPR_U32(ctx, 3));
label_7c67c4:
    // 0x7c67c4: 0x30c20010  andi        $v0, $a2, 0x10
    ctx->pc = 0x7c67c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16);
    // 0x7c67c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C67C8u;
    {
        const bool branch_taken_0x7c67c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C67CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C67C8u;
        // 0x7c67cc: 0x8f831c8c  lw          $v1, 0x1C8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c67c8) {
            ctx->pc = 0x7C67E4u;
            goto label_7c67e4;
        }
    }
    ctx->pc = 0x7C67D0u;
    // 0x7c67d0: 0x3c02007c  lui         $v0, 0x7C
    ctx->pc = 0x7c67d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)124 << 16));
    // 0x7c67d4: 0x24426538  addiu       $v0, $v0, 0x6538
    ctx->pc = 0x7c67d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25912));
    // 0x7c67d8: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x7c67d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x7c67dc: 0xaf821ca0  sw          $v0, 0x1CA0($gp)
    ctx->pc = 0x7c67dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7328), GPR_U32(ctx, 2));
    // 0x7c67e0: 0xaf831c8c  sw          $v1, 0x1C8C($gp)
    ctx->pc = 0x7c67e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7308), GPR_U32(ctx, 3));
label_7c67e4:
    // 0x7c67e4: 0x30c20020  andi        $v0, $a2, 0x20
    ctx->pc = 0x7c67e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32);
    // 0x7c67e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C67E8u;
    {
        const bool branch_taken_0x7c67e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C67ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C67E8u;
        // 0x7c67ec: 0x8f821c8c  lw          $v0, 0x1C8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c67e8) {
            ctx->pc = 0x7C6800u;
            goto label_7c6800;
        }
    }
    ctx->pc = 0x7C67F0u;
    // 0x7c67f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c67f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c67f4: 0xa3831c88  sb          $v1, 0x1C88($gp)
    ctx->pc = 0x7c67f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7304), (uint8_t)GPR_U32(ctx, 3));
    // 0x7c67f8: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x7c67f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x7c67fc: 0xaf821c8c  sw          $v0, 0x1C8C($gp)
    ctx->pc = 0x7c67fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7308), GPR_U32(ctx, 2));
label_7c6800:
    // 0x7c6800: 0x3e00008  jr          $ra
    ctx->pc = 0x7C6800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C6808u;
}
