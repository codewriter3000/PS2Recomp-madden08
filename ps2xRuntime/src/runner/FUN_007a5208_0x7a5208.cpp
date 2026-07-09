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

// Function: FUN_007a5208
// Address: 0x7a5208 - 0x7a52d0
void FUN_007a5208_0x7a5208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a5208_0x7a5208");
#endif

    switch (ctx->pc) {
        case 0x7a5288u: goto label_7a5288;
        default: break;
    }

    ctx->pc = 0x7a5208u;

    // 0x7a5208: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x7a5208u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a520c: 0xe0682d  daddu       $t5, $a3, $zero
    ctx->pc = 0x7a520cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5210: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x7a5210u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x7a5214: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a5214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a5218: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x7a5218u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x7a521c: 0x90870007  lbu         $a3, 0x7($a0)
    ctx->pc = 0x7a521cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x7a5220: 0x90890006  lbu         $t1, 0x6($a0)
    ctx->pc = 0x7a5220u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7a5224: 0x24e80007  addiu       $t0, $a3, 0x7
    ctx->pc = 0x7a5224u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x7a5228: 0x24e6000e  addiu       $a2, $a3, 0xE
    ctx->pc = 0x7a5228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 14));
    // 0x7a522c: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x7a522cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7a5230: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x7a5230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x7a5234: 0x102300b  movn        $a2, $t0, $v0
    ctx->pc = 0x7a5234u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 8));
    // 0x7a5238: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x7a5238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x7a523c: 0x658c3  sra         $t3, $a2, 3
    ctx->pc = 0x7a523cu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 6), 3));
    // 0x7a5240: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x7a5240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x7a5244: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7a5244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7a5248: 0x306303fc  andi        $v1, $v1, 0x3FC
    ctx->pc = 0x7a5248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1020);
    // 0x7a524c: 0xab2818  mult        $a1, $a1, $t3
    ctx->pc = 0x7a524cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7a5250: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x7a5250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x7a5254: 0x1694818  mult        $t1, $t3, $t1
    ctx->pc = 0x7a5254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x7a5258: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a5258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a525c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7a525cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a5260: 0x304207fc  andi        $v0, $v0, 0x7FC
    ctx->pc = 0x7a5260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2044);
    // 0x7a5264: 0x825021  addu        $t2, $a0, $v0
    ctx->pc = 0x7a5264u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a5268: 0x29630005  slti        $v1, $t3, 0x5
    ctx->pc = 0x7a5268u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x7a526c: 0x1455021  addu        $t2, $t2, $a1
    ctx->pc = 0x7a526cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x7a5270: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x7A5270u;
    {
        const bool branch_taken_0x7a5270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5270u;
        // 0x7a5274: 0x1494821  addu        $t1, $t2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5270) {
            ctx->pc = 0x7A52C8u;
            goto label_7a52c8;
        }
    }
    ctx->pc = 0x7A5278u;
    // 0x7a5278: 0x11600013  beqz        $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x7A5278u;
    {
        const bool branch_taken_0x7a5278 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5278u;
        // 0x7a527c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5278) {
            ctx->pc = 0x7A52C8u;
            goto label_7a52c8;
        }
    }
    ctx->pc = 0x7A5280u;
    // 0x7a5280: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x7a5280u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7a5284: 0x0  nop
    ctx->pc = 0x7a5284u;
    // NOP
label_7a5288:
    // 0x7a5288: 0x1471821  addu        $v1, $t2, $a3
    ctx->pc = 0x7a5288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x7a528c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x7a528cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x7a5290: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7a5290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a5294: 0x1272821  addu        $a1, $t1, $a3
    ctx->pc = 0x7a5294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x7a5298: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7a5298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7a529c: 0x1021004  sllv        $v0, $v0, $t0
    ctx->pc = 0x7a529cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x7a52a0: 0xeb302a  slt         $a2, $a3, $t3
    ctx->pc = 0x7a52a0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x7a52a4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a52a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a52a8: 0xadc40000  sw          $a0, 0x0($t6)
    ctx->pc = 0x7a52a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 4));
    // 0x7a52ac: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x7a52acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a52b0: 0x8da30000  lw          $v1, 0x0($t5)
    ctx->pc = 0x7a52b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x7a52b4: 0x1021004  sllv        $v0, $v0, $t0
    ctx->pc = 0x7a52b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 8) & 0x1F));
    // 0x7a52b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a52b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a52bc: 0x2508fff8  addiu       $t0, $t0, -0x8
    ctx->pc = 0x7a52bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967288));
    // 0x7a52c0: 0x14c0fff1  bnez        $a2, . + 4 + (-0xF << 2)
    ctx->pc = 0x7A52C0u;
    {
        const bool branch_taken_0x7a52c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A52C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A52C0u;
        // 0x7a52c4: 0xada30000  sw          $v1, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a52c0) {
            ctx->pc = 0x7A5288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5288;
        }
    }
    ctx->pc = 0x7A52C8u;
label_7a52c8:
    // 0x7a52c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A52C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A52C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A52D0u;
}
