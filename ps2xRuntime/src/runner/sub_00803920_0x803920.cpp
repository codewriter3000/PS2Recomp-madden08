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

// Function: sub_00803920
// Address: 0x803920 - 0x803a50
void sub_00803920_0x803920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00803920_0x803920");
#endif

    switch (ctx->pc) {
        case 0x8039b8u: goto label_8039b8;
        default: break;
    }

    ctx->pc = 0x803920u;

    // 0x803920: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x803920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x803924: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x803924u;
    {
        const bool branch_taken_0x803924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x803928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803924u;
        // 0x803928: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803924) {
            ctx->pc = 0x803940u;
            goto label_803940;
        }
    }
    ctx->pc = 0x80392Cu;
    // 0x80392c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x80392cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x803930: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x803930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x803934: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x803934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x803938: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x803938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x80393c: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x80393cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_803940:
    // 0x803940: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x803940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x803944: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x803944u;
    {
        const bool branch_taken_0x803944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x803944) {
            ctx->pc = 0x803948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803944u;
            // 0x803948: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x803970u;
            goto label_803970;
        }
    }
    ctx->pc = 0x80394Cu;
    // 0x80394c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x80394cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x803950: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x803950u;
    {
        const bool branch_taken_0x803950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x803954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803950u;
        // 0x803954: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803950) {
            ctx->pc = 0x803A44u;
            goto label_803a44;
        }
    }
    ctx->pc = 0x803958u;
    // 0x803958: 0x94a2000c  lhu         $v0, 0xC($a1)
    ctx->pc = 0x803958u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x80395c: 0xa462000c  sh          $v0, 0xC($v1)
    ctx->pc = 0x80395cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x803960: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x803960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x803964: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x803964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x803968: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x803968u;
    {
        const bool branch_taken_0x803968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803968u;
        // 0x80396c: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803968) {
            ctx->pc = 0x803A44u;
            goto label_803a44;
        }
    }
    ctx->pc = 0x803970u;
label_803970:
    // 0x803970: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x803970u;
    {
        const bool branch_taken_0x803970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x803970) {
            ctx->pc = 0x803974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803970u;
            // 0x803974: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8039ACu;
            goto label_8039ac;
        }
    }
    ctx->pc = 0x803978u;
    // 0x803978: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x803978u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x80397c: 0x94a2000c  lhu         $v0, 0xC($a1)
    ctx->pc = 0x80397cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x803980: 0xa462000c  sh          $v0, 0xC($v1)
    ctx->pc = 0x803980u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x803984: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x803984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x803988: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x803988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x80398c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x80398cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x803990: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x803990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x803994: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x803994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x803998: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x803998u;
    {
        const bool branch_taken_0x803998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803998u;
        // 0x80399c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803998) {
            ctx->pc = 0x803A44u;
            goto label_803a44;
        }
    }
    ctx->pc = 0x8039A0u;
    // 0x8039a0: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x8039a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8039a4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x8039A4u;
    {
        const bool branch_taken_0x8039a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8039A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8039A4u;
        // 0x8039a8: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8039a4) {
            ctx->pc = 0x803A40u;
            goto label_803a40;
        }
    }
    ctx->pc = 0x8039ACu;
label_8039ac:
    // 0x8039ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8039ACu;
    {
        const bool branch_taken_0x8039ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8039B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8039ACu;
        // 0x8039b0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8039ac) {
            ctx->pc = 0x8039D4u;
            goto label_8039d4;
        }
    }
    ctx->pc = 0x8039B4u;
    // 0x8039b4: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x8039b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_8039b8:
    // 0x8039b8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x8039b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8039bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x8039bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x8039c0: 0x0  nop
    ctx->pc = 0x8039c0u;
    // NOP
    // 0x8039c4: 0x0  nop
    ctx->pc = 0x8039c4u;
    // NOP
    // 0x8039c8: 0x0  nop
    ctx->pc = 0x8039c8u;
    // NOP
    // 0x8039cc: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8039CCu;
    {
        const bool branch_taken_0x8039cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8039cc) {
            ctx->pc = 0x8039D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8039CCu;
            // 0x8039d0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8039B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8039b8;
        }
    }
    ctx->pc = 0x8039D4u;
label_8039d4:
    // 0x8039d4: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x8039d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8039d8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x8039d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8039dc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8039DCu;
    {
        const bool branch_taken_0x8039dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8039E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8039DCu;
        // 0x8039e0: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8039dc) {
            ctx->pc = 0x8039F4u;
            goto label_8039f4;
        }
    }
    ctx->pc = 0x8039E4u;
    // 0x8039e4: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x8039e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x8039e8: 0xa462000c  sh          $v0, 0xC($v1)
    ctx->pc = 0x8039e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x8039ec: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x8039ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x8039f0: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x8039f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
label_8039f4:
    // 0x8039f4: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x8039f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x8039f8: 0x94a2000c  lhu         $v0, 0xC($a1)
    ctx->pc = 0x8039f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x8039fc: 0xa4c2000c  sh          $v0, 0xC($a2)
    ctx->pc = 0x8039fcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x803a00: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x803a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x803a04: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x803a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x803a08: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x803a08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x803a0c: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x803a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x803a10: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x803a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x803a14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x803A14u;
    {
        const bool branch_taken_0x803a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x803A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803A14u;
        // 0x803a18: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803a14) {
            ctx->pc = 0x803A28u;
            goto label_803a28;
        }
    }
    ctx->pc = 0x803A1Cu;
    // 0x803a1c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x803a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x803a20: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x803a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x803a24: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x803a24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_803a28:
    // 0x803a28: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x803a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x803a2c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x803a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x803a30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x803A30u;
    {
        const bool branch_taken_0x803a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x803A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803A30u;
        // 0x803a34: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803a30) {
            ctx->pc = 0x803A44u;
            goto label_803a44;
        }
    }
    ctx->pc = 0x803A38u;
    // 0x803a38: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x803a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x803a3c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x803a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_803a40:
    // 0x803a40: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x803a40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_803a44:
    // 0x803a44: 0x3e00008  jr          $ra
    ctx->pc = 0x803A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803A44u;
        // 0x803a48: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x803A4Cu;
    // 0x803a4c: 0x0  nop
    ctx->pc = 0x803a4cu;
    // NOP
}
