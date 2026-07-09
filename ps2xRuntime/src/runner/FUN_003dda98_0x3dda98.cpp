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

// Function: FUN_003dda98
// Address: 0x3dda98 - 0x3ddba0
void FUN_003dda98_0x3dda98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dda98_0x3dda98");
#endif

    switch (ctx->pc) {
        case 0x3ddaf0u: goto label_3ddaf0;
        case 0x3ddb20u: goto label_3ddb20;
        case 0x3ddb40u: goto label_3ddb40;
        case 0x3ddb84u: goto label_3ddb84;
        default: break;
    }

    ctx->pc = 0x3dda98u;

    // 0x3dda98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3dda98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3dda9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3dda9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3ddaa0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ddaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3ddaa4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3ddaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddaa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ddaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3ddaac: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3ddaacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddab0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ddab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3ddab4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ddab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ddab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ddabc: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x3DDABCu;
    {
        const bool branch_taken_0x3ddabc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x3DDAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDABCu;
        // 0x3ddac0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddabc) {
            ctx->pc = 0x3DDAFCu;
            goto label_3ddafc;
        }
    }
    ctx->pc = 0x3DDAC4u;
    // 0x3ddac4: 0x1038c0  sll         $a3, $s0, 3
    ctx->pc = 0x3ddac4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x3ddac8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x3ddac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3ddacc: 0x24e70006  addiu       $a3, $a3, 0x6
    ctx->pc = 0x3ddaccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
    // 0x3ddad0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DDAD0u;
    {
        const bool branch_taken_0x3ddad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ddad0) {
            ctx->pc = 0x3DDAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDAD0u;
            // 0x3ddad4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDAD8u;
            goto label_3ddad8;
        }
    }
    ctx->pc = 0x3DDAD8u;
label_3ddad8:
    // 0x3ddad8: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x3ddad8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3ddadc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ddadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddae0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3ddae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddae4: 0x3812  mflo        $a3
    ctx->pc = 0x3ddae4u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x3ddae8: 0xc0f7080  jal         func_3DC200
    ctx->pc = 0x3DDAE8u;
    SET_GPR_U32(ctx, 31, 0x3DDAF0u);
    ctx->pc = 0x3DDAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DDAE8u;
    // 0x3ddaec: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC200u, 0x3DDAE8u, 0x3DDAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DDAF0u;
label_3ddaf0:
    // 0x3ddaf0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ddaf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddaf4: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DDAF4u;
    {
        const bool branch_taken_0x3ddaf4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDAF4u;
        // 0x3ddaf8: 0x2402005e  addiu       $v0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddaf4) {
            ctx->pc = 0x3DDB04u;
            goto label_3ddb04;
        }
    }
    ctx->pc = 0x3DDAFCu;
label_3ddafc:
    // 0x3ddafc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x3DDAFCu;
    {
        const bool branch_taken_0x3ddafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDAFCu;
        // 0x3ddb00: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddafc) {
            ctx->pc = 0x3DDB84u;
            goto label_3ddb84;
        }
    }
    ctx->pc = 0x3DDB04u;
label_3ddb04:
    // 0x3ddb04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3ddb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddb08: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3ddb08u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3ddb0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ddb0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddb10: 0x1a000015  blez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3DDB10u;
    {
        const bool branch_taken_0x3ddb10 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x3DDB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDB10u;
        // 0x3ddb14: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddb10) {
            ctx->pc = 0x3DDB68u;
            goto label_3ddb68;
        }
    }
    ctx->pc = 0x3DDB18u;
    // 0x3ddb18: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x3ddb18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ddb1c: 0x0  nop
    ctx->pc = 0x3ddb1cu;
    // NOP
label_3ddb20:
    // 0x3ddb20: 0x2608ffff  addiu       $t0, $s0, -0x1
    ctx->pc = 0x3ddb20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3ddb24: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3ddb24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3ddb28: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x3ddb28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x3ddb2c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3ddb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x3ddb30: 0x28820007  slti        $v0, $a0, 0x7
    ctx->pc = 0x3ddb30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x3ddb34: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3DDB34u;
    {
        const bool branch_taken_0x3ddb34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDB34u;
        // 0x3ddb38: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddb34) {
            ctx->pc = 0x3DDB5Cu;
            goto label_3ddb5c;
        }
    }
    ctx->pc = 0x3DDB3Cu;
    // 0x3ddb3c: 0x0  nop
    ctx->pc = 0x3ddb3cu;
    // NOP
label_3ddb40:
    // 0x3ddb40: 0x34c20080  ori         $v0, $a2, 0x80
    ctx->pc = 0x3ddb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
    // 0x3ddb44: 0x2484fff9  addiu       $a0, $a0, -0x7
    ctx->pc = 0x3ddb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967289));
    // 0x3ddb48: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3ddb48u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3ddb4c: 0x631c2  srl         $a2, $a2, 7
    ctx->pc = 0x3ddb4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 7));
    // 0x3ddb50: 0x28820007  slti        $v0, $a0, 0x7
    ctx->pc = 0x3ddb50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x3ddb54: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DDB54u;
    {
        const bool branch_taken_0x3ddb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDB54u;
        // 0x3ddb58: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddb54) {
            ctx->pc = 0x3DDB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ddb40;
        }
    }
    ctx->pc = 0x3DDB5Cu;
label_3ddb5c:
    // 0x3ddb5c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3ddb5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddb60: 0x5e00ffef  bgtzl       $s0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3DDB60u;
    {
        const bool branch_taken_0x3ddb60 = (GPR_S32(ctx, 16) > 0);
        if (branch_taken_0x3ddb60) {
            ctx->pc = 0x3DDB64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDB60u;
            // 0x3ddb64: 0x92230000  lbu         $v1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDB20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ddb20;
        }
    }
    ctx->pc = 0x3DDB68u;
label_3ddb68:
    // 0x3ddb68: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DDB68u;
    {
        const bool branch_taken_0x3ddb68 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x3DDB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDB68u;
        // 0x3ddb6c: 0x34c20080  ori         $v0, $a2, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddb68) {
            ctx->pc = 0x3DDB78u;
            goto label_3ddb78;
        }
    }
    ctx->pc = 0x3DDB70u;
    // 0x3ddb70: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x3ddb70u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3ddb74: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3ddb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3ddb78:
    // 0x3ddb78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ddb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddb7c: 0xc0f7130  jal         func_3DC4C0
    ctx->pc = 0x3DDB7Cu;
    SET_GPR_U32(ctx, 31, 0x3DDB84u);
    ctx->pc = 0x3DDB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DDB7Cu;
    // 0x3ddb80: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4C0u, 0x3DDB7Cu, 0x3DDB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DDB84u;
label_3ddb84:
    // 0x3ddb84: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ddb84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ddb88: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ddb88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ddb8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ddb8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ddb90: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3ddb90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ddb94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ddb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ddb98: 0x3e00008  jr          $ra
    ctx->pc = 0x3DDB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DDB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDB98u;
        // 0x3ddb9c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DDB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DDBA0u;
}
