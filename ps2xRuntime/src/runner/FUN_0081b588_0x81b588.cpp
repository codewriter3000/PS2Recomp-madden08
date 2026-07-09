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

// Function: FUN_0081b588
// Address: 0x81b588 - 0x81b628
void FUN_0081b588_0x81b588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081b588_0x81b588");
#endif

    switch (ctx->pc) {
        case 0x81b5dcu: goto label_81b5dc;
        case 0x81b604u: goto label_81b604;
        default: break;
    }

    ctx->pc = 0x81b588u;

    // 0x81b588: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81b588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81b58c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x81b58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x81b590: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x81b590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x81b594: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81b594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x81b598: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x81b598u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x81b59c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x81b59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x81b5a0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x81b5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x81b5a4: 0xae03e0a0  sw          $v1, -0x1F60($s0)
    ctx->pc = 0x81b5a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x88E0A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88E0A0u, _value); } while (0);
    // 0x81b5a8: 0x8e02e0a0  lw          $v0, -0x1F60($s0)
    ctx->pc = 0x81b5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88E0A0u));
    // 0x81b5ac: 0xac82e0a4  sw          $v0, -0x1F5C($a0)
    ctx->pc = 0x81b5acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88E0A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88E0A4u, _value); } while (0);
    // 0x81b5b0: 0x8e03e0a0  lw          $v1, -0x1F60($s0)
    ctx->pc = 0x81b5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88E0A0u));
    // 0x81b5b4: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x81B5B4u;
    {
        const bool branch_taken_0x81b5b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x81B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B5B4u;
        // 0x81b5b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b5b4) {
            ctx->pc = 0x81B5D0u;
            goto label_81b5d0;
        }
    }
    ctx->pc = 0x81B5BCu;
    // 0x81b5bc: 0xae00e0a0  sw          $zero, -0x1F60($s0)
    ctx->pc = 0x81b5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294959264), GPR_U32(ctx, 0));
    // 0x81b5c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81b5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81b5c4: 0xac40e074  sw          $zero, -0x1F8C($v0)
    ctx->pc = 0x81b5c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88E074u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88E074u, _value); } while (0);
    // 0x81b5c8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x81B5C8u;
    {
        const bool branch_taken_0x81b5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B5C8u;
        // 0x81b5cc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b5c8) {
            ctx->pc = 0x81B61Cu;
            goto label_81b61c;
        }
    }
    ctx->pc = 0x81B5D0u;
label_81b5d0:
    // 0x81b5d0: 0x8c44e068  lw          $a0, -0x1F98($v0)
    ctx->pc = 0x81b5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959208)));
    // 0x81b5d4: 0xc207df4  jal         func_81F7D0
    ctx->pc = 0x81B5D4u;
    SET_GPR_U32(ctx, 31, 0x81B5DCu);
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x81B5D4u, 0x81B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B5DCu;
label_81b5dc:
    // 0x81b5dc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x81b5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x81b5e0: 0x8c62e054  lw          $v0, -0x1FAC($v1)
    ctx->pc = 0x81b5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88E054u));
    // 0x81b5e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x81B5E4u;
    {
        const bool branch_taken_0x81b5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B5E4u;
        // 0x81b5e8: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b5e4) {
            ctx->pc = 0x81B60Cu;
            goto label_81b60c;
        }
    }
    ctx->pc = 0x81B5ECu;
    // 0x81b5ec: 0x8c434e00  lw          $v1, 0x4E00($v0)
    ctx->pc = 0x81b5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19968)));
    // 0x81b5f0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x81B5F0u;
    {
        const bool branch_taken_0x81b5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B5F0u;
        // 0x81b5f4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b5f0) {
            ctx->pc = 0x81B60Cu;
            goto label_81b60c;
        }
    }
    ctx->pc = 0x81B5F8u;
    // 0x81b5f8: 0x8c44e060  lw          $a0, -0x1FA0($v0)
    ctx->pc = 0x81b5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
    // 0x81b5fc: 0xc207df4  jal         func_81F7D0
    ctx->pc = 0x81B5FCu;
    SET_GPR_U32(ctx, 31, 0x81B604u);
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x81B5FCu, 0x81B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B604u;
label_81b604:
    // 0x81b604: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x81B604u;
    {
        const bool branch_taken_0x81b604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x81b604) {
            ctx->pc = 0x81B614u;
            goto label_81b614;
        }
    }
    ctx->pc = 0x81B60Cu;
label_81b60c:
    // 0x81b60c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81b610: 0xac40e074  sw          $zero, -0x1F8C($v0)
    ctx->pc = 0x81b610u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88E074u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88E074u, _value); } while (0);
label_81b614:
    // 0x81b614: 0xae00e0a0  sw          $zero, -0x1F60($s0)
    ctx->pc = 0x81b614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294959264), GPR_U32(ctx, 0));
    // 0x81b618: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x81b618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_81b61c:
    // 0x81b61c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81b61cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81b620: 0x3e00008  jr          $ra
    ctx->pc = 0x81B620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B620u;
        // 0x81b624: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B628u;
}
