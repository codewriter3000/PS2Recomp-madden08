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

// Function: FUN_00356900
// Address: 0x356900 - 0x356950
void FUN_00356900_0x356900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00356900_0x356900");
#endif

    switch (ctx->pc) {
        case 0x356900u: goto label_356900;
        case 0x356904u: goto label_356904;
        case 0x356908u: goto label_356908;
        case 0x35690cu: goto label_35690c;
        case 0x356910u: goto label_356910;
        case 0x356914u: goto label_356914;
        case 0x356918u: goto label_356918;
        case 0x35691cu: goto label_35691c;
        case 0x356920u: goto label_356920;
        case 0x356924u: goto label_356924;
        case 0x356928u: goto label_356928;
        case 0x35692cu: goto label_35692c;
        case 0x356930u: goto label_356930;
        case 0x356934u: goto label_356934;
        case 0x356938u: goto label_356938;
        case 0x35693cu: goto label_35693c;
        case 0x356940u: goto label_356940;
        case 0x356944u: goto label_356944;
        case 0x356948u: goto label_356948;
        case 0x35694cu: goto label_35694c;
        default: break;
    }

    ctx->pc = 0x356900u;

label_356900:
    // 0x356900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x356900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_356904:
    // 0x356904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x356904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_356908:
    // 0x356908: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x356908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35690c:
    // 0x35690c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x35690cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_356910:
    // 0x356910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x356910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_356914:
    // 0x356914: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x356914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_356918:
    // 0x356918: 0xae0200fc  sw          $v0, 0xFC($s0)
    ctx->pc = 0x356918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 2));
label_35691c:
    // 0x35691c: 0x8e0700f0  lw          $a3, 0xF0($s0)
    ctx->pc = 0x35691cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
label_356920:
    // 0x356920: 0x8e0500f4  lw          $a1, 0xF4($s0)
    ctx->pc = 0x356920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
label_356924:
    // 0x356924: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x356924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_356928:
    // 0x356928: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x356928u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35692c:
    // 0x35692c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35692cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_356930:
    // 0x356930: 0x60f809  jalr        $v1
label_356934:
    if (ctx->pc == 0x356934u) {
        ctx->pc = 0x356934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356930u;
        // 0x356934: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356938u;
        goto label_356938;
    }
    ctx->pc = 0x356930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x356938u);
        ctx->pc = 0x356934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356930u;
        // 0x356934: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356930u, 0x356938u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x356938u;
label_356938:
    // 0x356938: 0xae0000f4  sw          $zero, 0xF4($s0)
    ctx->pc = 0x356938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 0));
label_35693c:
    // 0x35693c: 0xae0000f0  sw          $zero, 0xF0($s0)
    ctx->pc = 0x35693cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 0));
label_356940:
    // 0x356940: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x356940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_356944:
    // 0x356944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x356944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_356948:
    // 0x356948: 0x3e00008  jr          $ra
label_35694c:
    if (ctx->pc == 0x35694Cu) {
        ctx->pc = 0x35694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356948u;
        // 0x35694c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x356950u;
        goto label_fallthrough_0x356948;
    }
    ctx->pc = 0x356948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x356948u;
        // 0x35694c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x356948:
    ctx->pc = 0x356950u;
}
