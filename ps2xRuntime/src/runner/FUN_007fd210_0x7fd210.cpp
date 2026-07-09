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

// Function: FUN_007fd210
// Address: 0x7fd210 - 0x7fd2a0
void FUN_007fd210_0x7fd210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fd210_0x7fd210");
#endif

    switch (ctx->pc) {
        case 0x7fd244u: goto label_7fd244;
        case 0x7fd258u: goto label_7fd258;
        default: break;
    }

    ctx->pc = 0x7fd210u;

    // 0x7fd210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7fd210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7fd214: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7fd214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7fd218: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7fd218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7fd21c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7fd21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7fd220: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fd220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd224: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7fd224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7fd228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7fd228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7fd22c: 0x2452d048  addiu       $s2, $v0, -0x2FB8
    ctx->pc = 0x7fd22cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955080));
    // 0x7fd230: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7fd230u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88D04Cu));
    // 0x7fd234: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FD234u;
    {
        const bool branch_taken_0x7fd234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD234u;
        // 0x7fd238: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd234) {
            ctx->pc = 0x7FD24Cu;
            goto label_7fd24c;
        }
    }
    ctx->pc = 0x7FD23Cu;
    // 0x7fd23c: 0xc1fec1c  jal         func_7FB070
    ctx->pc = 0x7FD23Cu;
    SET_GPR_U32(ctx, 31, 0x7FD244u);
    ctx->pc = 0x7FB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB070u, 0x7FD23Cu, 0x7FD244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD244u;
label_7fd244:
    // 0x7fd244: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7fd244u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x7fd248: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7fd248u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_7fd24c:
    // 0x7fd24c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x7FD24Cu;
    {
        const bool branch_taken_0x7fd24c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD24Cu;
        // 0x7fd250: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd24c) {
            ctx->pc = 0x7FD284u;
            goto label_7fd284;
        }
    }
    ctx->pc = 0x7FD254u;
    // 0x7fd254: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7fd254u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fd258:
    // 0x7fd258: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x7fd258u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7fd25c: 0x61602  srl         $v0, $a2, 24
    ctx->pc = 0x7fd25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 24));
    // 0x7fd260: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x7fd260u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x7fd264: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7fd264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7fd268: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x7fd268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x7fd26c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7fd26cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7fd270: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7fd270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7fd274: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x7fd274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7fd278: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7fd278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7fd27c: 0x1600fff6  bnez        $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7FD27Cu;
    {
        const bool branch_taken_0x7fd27c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD27Cu;
        // 0x7fd280: 0x833026  xor         $a2, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd27c) {
            ctx->pc = 0x7FD258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fd258;
        }
    }
    ctx->pc = 0x7FD284u;
label_7fd284:
    // 0x7fd284: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7fd284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fd288: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7fd288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd28c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7fd28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd290: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7fd290u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fd294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7fd294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fd298: 0x3e00008  jr          $ra
    ctx->pc = 0x7FD298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FD29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD298u;
        // 0x7fd29c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FD298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FD2A0u;
}
