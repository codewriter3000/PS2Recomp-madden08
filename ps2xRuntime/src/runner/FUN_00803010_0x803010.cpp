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

// Function: FUN_00803010
// Address: 0x803010 - 0x803170
void FUN_00803010_0x803010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00803010_0x803010");
#endif

    switch (ctx->pc) {
        case 0x803030u: goto label_803030;
        case 0x8030f0u: goto label_8030f0;
        default: break;
    }

    ctx->pc = 0x803010u;

    // 0x803010: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x803010u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803014: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x803014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803018: 0x25260028  addiu       $a2, $t1, 0x28
    ctx->pc = 0x803018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 40));
    // 0x80301c: 0x8d27008c  lw          $a3, 0x8C($t1)
    ctx->pc = 0x80301cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 140)));
    // 0x803020: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x803020u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803024: 0x240c005c  addiu       $t4, $zero, 0x5C
    ctx->pc = 0x803024u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x803028: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x803028u;
    {
        const bool branch_taken_0x803028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803028u;
        // 0x80302c: 0x240a005d  addiu       $t2, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803028) {
            ctx->pc = 0x803038u;
            goto label_803038;
        }
    }
    ctx->pc = 0x803030u;
label_803030:
    // 0x803030: 0x50a00017  beql        $a1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x803030u;
    {
        const bool branch_taken_0x803030 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x803030) {
            ctx->pc = 0x803034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803030u;
            // 0x803034: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x803090u;
            goto label_803090;
        }
    }
    ctx->pc = 0x803038u;
label_803038:
    // 0x803038: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x803038u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x80303c: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x80303cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x803040: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x803040u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x803044: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x803044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x803048: 0x81050000  lb          $a1, 0x0($t0)
    ctx->pc = 0x803048u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x80304c: 0x25040001  addiu       $a0, $t0, 0x1
    ctx->pc = 0x80304cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x803050: 0x14ac000c  bne         $a1, $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x803050u;
    {
        const bool branch_taken_0x803050 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 12));
        ctx->pc = 0x803054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803050u;
        // 0x803054: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803050) {
            ctx->pc = 0x803084u;
            goto label_803084;
        }
    }
    ctx->pc = 0x803058u;
    // 0x803058: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x803058u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80305c: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x80305cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x803060: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x803060u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x803064: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x803064u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x803068: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x803068u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x80306c: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x80306cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x803070: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x803070u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x803074: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x803074u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x803078: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x803078u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x80307c: 0x81050000  lb          $a1, 0x0($t0)
    ctx->pc = 0x80307cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x803080: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x803080u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_803084:
    // 0x803084: 0x14aaffea  bne         $a1, $t2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x803084u;
    {
        const bool branch_taken_0x803084 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 10));
        if (branch_taken_0x803084) {
            ctx->pc = 0x803030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803030;
        }
    }
    ctx->pc = 0x80308Cu;
    // 0x80308c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x80308cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_803090:
    // 0x803090: 0x1671021  addu        $v0, $t3, $a3
    ctx->pc = 0x803090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x803094: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x803094u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x803098: 0x14a0000f  bnez        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x803098u;
    {
        const bool branch_taken_0x803098 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x80309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803098u;
        // 0x80309c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803098) {
            ctx->pc = 0x8030D8u;
            goto label_8030d8;
        }
    }
    ctx->pc = 0x8030A0u;
    // 0x8030a0: 0x8d230020  lw          $v1, 0x20($t1)
    ctx->pc = 0x8030a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x8030a4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x8030a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x8030a8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x8030a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x8030ac: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x8030acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8030b0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x8030b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x8030b4: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x8030b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x8030b8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x8030b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x8030bc: 0x8d240020  lw          $a0, 0x20($t1)
    ctx->pc = 0x8030bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x8030c0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x8030c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8030c4: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x8030c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x8030c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x8030c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8030cc: 0xac680008  sw          $t0, 0x8($v1)
    ctx->pc = 0x8030ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 8));
    // 0x8030d0: 0x3e00008  jr          $ra
    ctx->pc = 0x8030D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8030D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8030D0u;
        // 0x8030d4: 0xad240020  sw          $a0, 0x20($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8030D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8030D8u;
label_8030d8:
    // 0x8030d8: 0x30e20003  andi        $v0, $a3, 0x3
    ctx->pc = 0x8030d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
    // 0x8030dc: 0x25040001  addiu       $a0, $t0, 0x1
    ctx->pc = 0x8030dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x8030e0: 0x252c0008  addiu       $t4, $t1, 0x8
    ctx->pc = 0x8030e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x8030e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8030E4u;
    {
        const bool branch_taken_0x8030e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8030E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8030E4u;
        // 0x8030e8: 0x252a0004  addiu       $t2, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8030e4) {
            ctx->pc = 0x80310Cu;
            goto label_80310c;
        }
    }
    ctx->pc = 0x8030ECu;
    // 0x8030ec: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x8030ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_8030f0:
    // 0x8030f0: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x8030f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x8030f4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x8030f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x8030f8: 0x30e20003  andi        $v0, $a3, 0x3
    ctx->pc = 0x8030f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
    // 0x8030fc: 0x0  nop
    ctx->pc = 0x8030fcu;
    // NOP
    // 0x803100: 0x0  nop
    ctx->pc = 0x803100u;
    // NOP
    // 0x803104: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x803104u;
    {
        const bool branch_taken_0x803104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x803108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803104u;
        // 0x803108: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803104) {
            ctx->pc = 0x8030F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8030f0;
        }
    }
    ctx->pc = 0x80310Cu;
label_80310c:
    // 0x80310c: 0x8d230020  lw          $v1, 0x20($t1)
    ctx->pc = 0x80310cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x803110: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x803110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x803114: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x803114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803118: 0x73023  negu        $a2, $a3
    ctx->pc = 0x803118u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x80311c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x80311cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x803120: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x803120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x803124: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x803124u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x803128: 0x8d240020  lw          $a0, 0x20($t1)
    ctx->pc = 0x803128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x80312c: 0x8d23008c  lw          $v1, 0x8C($t1)
    ctx->pc = 0x80312cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 140)));
    // 0x803130: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x803130u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x803134: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x803134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x803138: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x803138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x80313c: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x80313cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x803140: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x803140u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x803144: 0x8d250020  lw          $a1, 0x20($t1)
    ctx->pc = 0x803144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x803148: 0x8d24008c  lw          $a0, 0x8C($t1)
    ctx->pc = 0x803148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 140)));
    // 0x80314c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x80314cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x803150: 0xc43023  subu        $a2, $a2, $a0
    ctx->pc = 0x803150u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x803154: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x803154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x803158: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x803158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x80315c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x80315cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x803160: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x803160u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x803164: 0xad27008c  sw          $a3, 0x8C($t1)
    ctx->pc = 0x803164u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 140), GPR_U32(ctx, 7));
    // 0x803168: 0x3e00008  jr          $ra
    ctx->pc = 0x803168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803168u;
        // 0x80316c: 0xad250020  sw          $a1, 0x20($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x803170u;
}
