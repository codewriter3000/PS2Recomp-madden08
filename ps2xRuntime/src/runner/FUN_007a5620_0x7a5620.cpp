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

// Function: FUN_007a5620
// Address: 0x7a5620 - 0x7a5700
void FUN_007a5620_0x7a5620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a5620_0x7a5620");
#endif

    switch (ctx->pc) {
        case 0x7a5638u: goto label_7a5638;
        case 0x7a5648u: goto label_7a5648;
        case 0x7a5690u: goto label_7a5690;
        case 0x7a56ecu: goto label_7a56ec;
        default: break;
    }

    ctx->pc = 0x7a5620u;

    // 0x7a5620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7a5620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7a5624: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7a5624u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5628: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a5628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a562c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a562cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a5630: 0x94890004  lhu         $t1, 0x4($a0)
    ctx->pc = 0x7a5630u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a5634: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x7a5634u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7a5638:
    // 0x7a5638: 0x1140000a  beqz        $t2, . + 4 + (0xA << 2)
    ctx->pc = 0x7A5638u;
    {
        const bool branch_taken_0x7a5638 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5638u;
        // 0x7a563c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5638) {
            ctx->pc = 0x7A5664u;
            goto label_7a5664;
        }
    }
    ctx->pc = 0x7A5640u;
    // 0x7a5640: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x7a5640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5644: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x7a5644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7a5648:
    // 0x7a5648: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7a5648u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a564c: 0x10480028  beq         $v0, $t0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7A564Cu;
    {
        const bool branch_taken_0x7a564c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x7A5650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A564Cu;
        // 0x7a5650: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a564c) {
            ctx->pc = 0x7A56F0u;
            goto label_7a56f0;
        }
    }
    ctx->pc = 0x7A5654u;
    // 0x7a5654: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7a5654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7a5658: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x7a5658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7a565c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A565Cu;
    {
        const bool branch_taken_0x7a565c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A5660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A565Cu;
        // 0x7a5660: 0x2463007c  addiu       $v1, $v1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a565c) {
            ctx->pc = 0x7A5648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5648;
        }
    }
    ctx->pc = 0x7A5664u;
label_7a5664:
    // 0x7a5664: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x7a5664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7a5668: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x7a5668u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7a566c: 0x2d030002  sltiu       $v1, $t0, 0x2
    ctx->pc = 0x7a566cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7a5670: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x7A5670u;
    {
        const bool branch_taken_0x7a5670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A5674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5670u;
        // 0x7a5674: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5670) {
            ctx->pc = 0x7A5638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5638;
        }
    }
    ctx->pc = 0x7A5678u;
    // 0x7a5678: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7a5678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7a567c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7a567cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7a5680: 0x11200012  beqz        $t1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7A5680u;
    {
        const bool branch_taken_0x7a5680 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5680u;
        // 0x7a5684: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5680) {
            ctx->pc = 0x7A56CCu;
            goto label_7a56cc;
        }
    }
    ctx->pc = 0x7A5688u;
    // 0x7a5688: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x7a5688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a568c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x7a568cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7a5690:
    // 0x7a5690: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x7a5690u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7a5694: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x7a5694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x7a5698: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A5698u;
    {
        const bool branch_taken_0x7a5698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a5698) {
            ctx->pc = 0x7A569Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5698u;
            // 0x7a569c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A56C0u;
            goto label_7a56c0;
        }
    }
    ctx->pc = 0x7A56A0u;
    // 0x7a56a0: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x7a56a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a56a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7a56a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a56a8: 0x0  nop
    ctx->pc = 0x7a56a8u;
    // NOP
    // 0x7a56ac: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x7A56ACu;
    {
        const bool branch_taken_0x7a56ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7a56ac) {
            ctx->pc = 0x7A56B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A56ACu;
            // 0x7a56b0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A56C0u;
            goto label_7a56c0;
        }
    }
    ctx->pc = 0x7A56B4u;
    // 0x7a56b4: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x7a56b4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x7a56b8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7a56b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a56bc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7a56bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7a56c0:
    // 0x7a56c0: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x7a56c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7a56c4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7A56C4u;
    {
        const bool branch_taken_0x7a56c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A56C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A56C4u;
        // 0x7a56c8: 0x2463007c  addiu       $v1, $v1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a56c4) {
            ctx->pc = 0x7A5690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5690;
        }
    }
    ctx->pc = 0x7A56CCu;
label_7a56cc:
    // 0x7a56cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a56ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a56d0: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A56D0u;
    {
        const bool branch_taken_0x7a56d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x7a56d0) {
            ctx->pc = 0x7A56E4u;
            goto label_7a56e4;
        }
    }
    ctx->pc = 0x7A56D8u;
    // 0x7a56d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7a56d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7a56dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7A56DCu;
    {
        const bool branch_taken_0x7a56dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A56E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A56DCu;
        // 0x7a56e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a56dc) {
            ctx->pc = 0x7A56F0u;
            goto label_7a56f0;
        }
    }
    ctx->pc = 0x7A56E4u;
label_7a56e4:
    // 0x7a56e4: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x7A56E4u;
    SET_GPR_U32(ctx, 31, 0x7A56ECu);
    ctx->pc = 0x7A56E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A56E4u;
    // 0x7a56e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x7A56E4u, 0x7A56ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A56ECu;
label_7a56ec:
    // 0x7a56ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7a56ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a56f0:
    // 0x7a56f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a56f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a56f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a56f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a56f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A56F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A56FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A56F8u;
        // 0x7a56fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A56F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5700u;
}
