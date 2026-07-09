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

// Function: sub_00459460
// Address: 0x459460 - 0x4594e0
void sub_00459460_0x459460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459460_0x459460");
#endif

    switch (ctx->pc) {
        case 0x459480u: goto label_459480;
        default: break;
    }

    ctx->pc = 0x459460u;

    // 0x459460: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x459460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x459464: 0x2ce20020  sltiu       $v0, $a3, 0x20
    ctx->pc = 0x459464u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x459468: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x459468u;
    {
        const bool branch_taken_0x459468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459468u;
        // 0x45946c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459468) {
            ctx->pc = 0x4594D4u;
            goto label_4594d4;
        }
    }
    ctx->pc = 0x459470u;
    // 0x459470: 0xe23804  sllv        $a3, $v0, $a3
    ctx->pc = 0x459470u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 7) & 0x1F));
    // 0x459474: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x459474u;
    {
        const bool branch_taken_0x459474 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x459478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459474u;
        // 0x459478: 0x240a0080  addiu       $t2, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459474) {
            ctx->pc = 0x4594D4u;
            goto label_4594d4;
        }
    }
    ctx->pc = 0x45947Cu;
    // 0x45947c: 0x3409ff7f  ori         $t1, $zero, 0xFF7F
    ctx->pc = 0x45947cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65407);
label_459480:
    // 0x459480: 0x30c40007  andi        $a0, $a2, 0x7
    ctx->pc = 0x459480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x459484: 0xe81024  and         $v0, $a3, $t0
    ctx->pc = 0x459484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 8));
    // 0x459488: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x459488u;
    {
        const bool branch_taken_0x459488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459488u;
        // 0x45948c: 0x618c2  srl         $v1, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459488) {
            ctx->pc = 0x4594ACu;
            goto label_4594ac;
        }
    }
    ctx->pc = 0x459490u;
    // 0x459490: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x459490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x459494: 0x8a1807  srav        $v1, $t2, $a0
    ctx->pc = 0x459494u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 10), GPR_U32(ctx, 4) & 0x1F));
    // 0x459498: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x459498u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x45949c: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x45949cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x4594a0: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x4594a0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x4594a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4594A4u;
    {
        const bool branch_taken_0x4594a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4594A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4594A4u;
        // 0x4594a8: 0x641825  or          $v1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4594a4) {
            ctx->pc = 0x4594C4u;
            goto label_4594c4;
        }
    }
    ctx->pc = 0x4594ACu;
label_4594ac:
    // 0x4594ac: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x4594acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x4594b0: 0x891807  srav        $v1, $t1, $a0
    ctx->pc = 0x4594b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 9), GPR_U32(ctx, 4) & 0x1F));
    // 0x4594b4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4594b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4594b8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x4594b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x4594bc: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x4594bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x4594c0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4594c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_4594c4:
    // 0x4594c4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x4594c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4594c8: 0x73842  srl         $a3, $a3, 1
    ctx->pc = 0x4594c8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x4594cc: 0x14e0ffec  bnez        $a3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x4594CCu;
    {
        const bool branch_taken_0x4594cc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x4594D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4594CCu;
        // 0x4594d0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4594cc) {
            ctx->pc = 0x459480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_459480;
        }
    }
    ctx->pc = 0x4594D4u;
label_4594d4:
    // 0x4594d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4594D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4594D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4594DCu;
    // 0x4594dc: 0x0  nop
    ctx->pc = 0x4594dcu;
    // NOP
}
