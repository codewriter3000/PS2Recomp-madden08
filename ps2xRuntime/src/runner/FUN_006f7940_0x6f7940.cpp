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

// Function: FUN_006f7940
// Address: 0x6f7940 - 0x6f79d0
void FUN_006f7940_0x6f7940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f7940_0x6f7940");
#endif

    switch (ctx->pc) {
        case 0x6f79acu: goto label_6f79ac;
        default: break;
    }

    ctx->pc = 0x6f7940u;

    // 0x6f7940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f7940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f7944: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x6f7944u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x6f7948: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f7948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f794c: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x6f794cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7950: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f7950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6f7954: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f7954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f7958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f795c: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x6f795cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x6f7960: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x6f7960u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6f7964: 0x14460014  bne         $v0, $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x6F7964u;
    {
        const bool branch_taken_0x6f7964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x6F7968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7964u;
        // 0x6f7968: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7964) {
            ctx->pc = 0x6F79B8u;
            goto label_6f79b8;
        }
    }
    ctx->pc = 0x6F796Cu;
    // 0x6f796c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6f796cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6f7970: 0x14470012  bne         $v0, $a3, . + 4 + (0x12 << 2)
    ctx->pc = 0x6F7970u;
    {
        const bool branch_taken_0x6f7970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x6F7974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7970u;
        // 0x6f7974: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7970) {
            ctx->pc = 0x6F79BCu;
            goto label_6f79bc;
        }
    }
    ctx->pc = 0x6F7978u;
    // 0x6f7978: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x6f7978u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6f797c: 0x109102a  slt         $v0, $t0, $t1
    ctx->pc = 0x6f797cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x6f7980: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6F7980u;
    {
        const bool branch_taken_0x6f7980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7980u;
        // 0x6f7984: 0x69102a  slt         $v0, $v1, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7980) {
            ctx->pc = 0x6F79B8u;
            goto label_6f79b8;
        }
    }
    ctx->pc = 0x6F7988u;
    // 0x6f7988: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6F7988u;
    {
        const bool branch_taken_0x6f7988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7988u;
        // 0x6f798c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7988) {
            ctx->pc = 0x6F79BCu;
            goto label_6f79bc;
        }
    }
    ctx->pc = 0x6F7990u;
    // 0x6f7990: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6f7990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6f7994: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x6f7994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6f7998: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6f7998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6f799c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F799Cu;
    {
        const bool branch_taken_0x6f799c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F79A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F799Cu;
        // 0x6f79a0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f799c) {
            ctx->pc = 0x6F79B8u;
            goto label_6f79b8;
        }
    }
    ctx->pc = 0x6F79A4u;
    // 0x6f79a4: 0xc1bdd98  jal         func_6F7660
    ctx->pc = 0x6F79A4u;
    SET_GPR_U32(ctx, 31, 0x6F79ACu);
    ctx->pc = 0x6F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7660u, 0x6F79A4u, 0x6F79ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F79ACu;
label_6f79ac:
    // 0x6f79ac: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x6f79acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6f79b0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6f79b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6f79b4: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x6f79b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_6f79b8:
    // 0x6f79b8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6f79b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6f79bc:
    // 0x6f79bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f79bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f79c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f79c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f79c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f79c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f79c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F79C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F79CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F79C8u;
        // 0x6f79cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F79C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F79D0u;
}
