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

// Function: sub_00579040
// Address: 0x579040 - 0x579158
void sub_00579040_0x579040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00579040_0x579040");
#endif

    switch (ctx->pc) {
        case 0x57906cu: goto label_57906c;
        case 0x579084u: goto label_579084;
        case 0x579098u: goto label_579098;
        case 0x5790d0u: goto label_5790d0;
        case 0x579120u: goto label_579120;
        case 0x579128u: goto label_579128;
        default: break;
    }

    ctx->pc = 0x579040u;

    // 0x579040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x579040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x579044: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x579044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579048: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x579048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57904c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57904cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579050: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x579050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579054: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x579054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x579058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x579058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57905c: 0x24040c00  addiu       $a0, $zero, 0xC00
    ctx->pc = 0x57905cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x579060: 0xa780931e  sh          $zero, -0x6CE2($gp)
    ctx->pc = 0x579060u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939422), (uint16_t)GPR_U32(ctx, 0));
    // 0x579064: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x579064u;
    SET_GPR_U32(ctx, 31, 0x57906Cu);
    ctx->pc = 0x579068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579064u;
    // 0x579068: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x579064u, 0x57906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57906Cu;
label_57906c:
    // 0x57906c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57906cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579070: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x579070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x579074: 0x24050c00  addiu       $a1, $zero, 0xC00
    ctx->pc = 0x579074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x579078: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x579078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57907c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x57907Cu;
    SET_GPR_U32(ctx, 31, 0x579084u);
    ctx->pc = 0x579080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57907Cu;
    // 0x579080: 0xaf829310  sw          $v0, -0x6CF0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939408), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x57907Cu, 0x579084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579084u;
label_579084:
    // 0x579084: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x579084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x579088: 0x8f889310  lw          $t0, -0x6CF0($gp)
    ctx->pc = 0x579088u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939408)));
    // 0x57908c: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x57908cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x579090: 0x2446cf30  addiu       $a2, $v0, -0x30D0
    ctx->pc = 0x579090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954800));
    // 0x579094: 0x0  nop
    ctx->pc = 0x579094u;
    // NOP
label_579098:
    // 0x579098: 0x2071018  mult        $v0, $s0, $a3
    ctx->pc = 0x579098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57909c: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x57909cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5790a0: 0x482821  addu        $a1, $v0, $t0
    ctx->pc = 0x5790a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x5790a4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5790a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5790a8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5790a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5790ac: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x5790acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x5790b0: 0x2e030040  sltiu       $v1, $s0, 0x40
    ctx->pc = 0x5790b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x5790b4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5790B4u;
    {
        const bool branch_taken_0x5790b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5790B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5790B4u;
        // 0x5790b8: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5790b4) {
            ctx->pc = 0x579098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_579098;
        }
    }
    ctx->pc = 0x5790BCu;
    // 0x5790bc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5790bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5790c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5790c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5790c4: 0x2447ceb0  addiu       $a3, $v0, -0x3150
    ctx->pc = 0x5790c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954672));
    // 0x5790c8: 0x27899308  addiu       $t1, $gp, -0x6CF8
    ctx->pc = 0x5790c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939400));
    // 0x5790cc: 0x24e80038  addiu       $t0, $a3, 0x38
    ctx->pc = 0x5790ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 56));
label_5790d0:
    // 0x5790d0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5790d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5790d4: 0x102180  sll         $a0, $s0, 6
    ctx->pc = 0x5790d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x5790d8: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x5790d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x5790dc: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x5790dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x5790e0: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x5790e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5790e4: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x5790e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5790e8: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x5790e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x5790ec: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x5790ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x5790f0: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x5790f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x5790f4: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x5790f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x5790f8: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x5790f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x5790fc: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x5790fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x579100: 0xa0600028  sb          $zero, 0x28($v1)
    ctx->pc = 0x579100u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x579104: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x579104u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x579108: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x579108u;
    {
        const bool branch_taken_0x579108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579108u;
        // 0x57910c: 0xfc800000  sd          $zero, 0x0($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579108) {
            ctx->pc = 0x5790D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5790d0;
        }
    }
    ctx->pc = 0x579110u;
    // 0x579110: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x579110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x579114: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x579114u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579118: 0xa382931c  sb          $v0, -0x6CE4($gp)
    ctx->pc = 0x579118u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939420), (uint8_t)GPR_U32(ctx, 2));
    // 0x57911c: 0x0  nop
    ctx->pc = 0x57911cu;
    // NOP
label_579120:
    // 0x579120: 0xc15e318  jal         func_578C60
    ctx->pc = 0x579120u;
    SET_GPR_U32(ctx, 31, 0x579128u);
    ctx->pc = 0x579124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579120u;
    // 0x579124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578C60u, 0x579120u, 0x579128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579128u;
label_579128:
    // 0x579128: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x579128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x57912c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x57912cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x579130: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x579130u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x579134: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x579134u;
    {
        const bool branch_taken_0x579134 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x579138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579134u;
        // 0x579138: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579134) {
            ctx->pc = 0x579120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_579120;
        }
    }
    ctx->pc = 0x57913Cu;
    // 0x57913c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57913cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x579140: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x579140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x579144: 0x3e00008  jr          $ra
    ctx->pc = 0x579144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579144u;
        // 0x579148: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57914Cu;
    // 0x57914c: 0x0  nop
    ctx->pc = 0x57914cu;
    // NOP
    // 0x579150: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x579150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x579154: 0x0  nop
    ctx->pc = 0x579154u;
    // NOP
}
