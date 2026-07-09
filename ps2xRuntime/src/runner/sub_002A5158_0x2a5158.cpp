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

// Function: sub_002A5158
// Address: 0x2a5158 - 0x2a5218
void sub_002A5158_0x2a5158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A5158_0x2a5158");
#endif

    switch (ctx->pc) {
        case 0x2a51acu: goto label_2a51ac;
        case 0x2a51d0u: goto label_2a51d0;
        case 0x2a51fcu: goto label_2a51fc;
        default: break;
    }

    ctx->pc = 0x2a5158u;

    // 0x2a5158: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a5158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a515c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a515cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a5160: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2a5160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2a5164: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a5164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a5168: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2a5168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a516c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a516cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a5170: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2a5170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2a5174: 0x24a5d620  addiu       $a1, $a1, -0x29E0
    ctx->pc = 0x2a5174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956576));
    // 0x2a5178: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a5178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a517c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a517cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5180: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a5180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a5184: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a5184u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5188: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2a5188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2a518c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a518cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5190: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2a5190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x2a5194: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2a5194u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5198: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a5198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a519c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2a519cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a51a0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a51a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a51a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A51A4u;
    SET_GPR_U32(ctx, 31, 0x2A51ACu);
    ctx->pc = 0x2A51A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A51A4u;
    // 0x2a51a8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A51A4u, 0x2A51ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A51ACu;
label_2a51ac:
    // 0x2a51ac: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2A51ACu;
    {
        const bool branch_taken_0x2a51ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A51B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A51ACu;
        // 0x2a51b0: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a51ac) {
            ctx->pc = 0x2A51E8u;
            goto label_2a51e8;
        }
    }
    ctx->pc = 0x2A51B4u;
    // 0x2a51b4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a51b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a51b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a51b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a51bc: 0x24a5d698  addiu       $a1, $a1, -0x2968
    ctx->pc = 0x2a51bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956696));
    // 0x2a51c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a51c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a51c4: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2a51c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a51c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A51C8u;
    SET_GPR_U32(ctx, 31, 0x2A51D0u);
    ctx->pc = 0x2A51CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A51C8u;
    // 0x2a51cc: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A51C8u, 0x2A51D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A51D0u;
label_2a51d0:
    // 0x2a51d0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A51D0u;
    {
        const bool branch_taken_0x2a51d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a51d0) {
            ctx->pc = 0x2A51D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A51D0u;
            // 0x2a51d4: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A51E8u;
            goto label_2a51e8;
        }
    }
    ctx->pc = 0x2A51D8u;
    // 0x2a51d8: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x2a51d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a51dc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2a51dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2a51e0: 0x2301026  xor         $v0, $s1, $s0
    ctx->pc = 0x2a51e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 16));
    // 0x2a51e4: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x2a51e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_2a51e8:
    // 0x2a51e8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a51e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a51ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A51ECu;
    {
        const bool branch_taken_0x2a51ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A51ECu;
        // 0x2a51f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a51ec) {
            ctx->pc = 0x2A5200u;
            goto label_2a5200;
        }
    }
    ctx->pc = 0x2A51F4u;
    // 0x2a51f4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A51F4u;
    SET_GPR_U32(ctx, 31, 0x2A51FCu);
    ctx->pc = 0x2A51F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A51F4u;
    // 0x2a51f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A51F4u, 0x2A51FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A51FCu;
label_2a51fc:
    // 0x2a51fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2a51fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2a5200:
    // 0x2a5200: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2a5200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a5204: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2a5204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a5208: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a5208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a520c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A520Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A5210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A520Cu;
        // 0x2a5210: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A520Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A5214u;
    // 0x2a5214: 0x0  nop
    ctx->pc = 0x2a5214u;
    // NOP
}
