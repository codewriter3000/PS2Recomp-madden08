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

// Function: sub_006527F0
// Address: 0x6527f0 - 0x652860
void sub_006527F0_0x6527f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006527F0_0x6527f0");
#endif

    switch (ctx->pc) {
        case 0x65280cu: goto label_65280c;
        default: break;
    }

    ctx->pc = 0x6527f0u;

    // 0x6527f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6527f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6527f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6527f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6527f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6527f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6527fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6527fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x652800: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x652800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652804: 0xc18e64e  jal         func_639938
    ctx->pc = 0x652804u;
    SET_GPR_U32(ctx, 31, 0x65280Cu);
    ctx->pc = 0x652808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x652804u;
    // 0x652808: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639938u, 0x652804u, 0x65280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65280Cu;
label_65280c:
    // 0x65280c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x65280cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652810: 0x108040  sll         $s0, $s0, 1
    ctx->pc = 0x652810u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x652814: 0x8f82a0a0  lw          $v0, -0x5F60($gp)
    ctx->pc = 0x652814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942880)));
    // 0x652818: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x652818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x65281c: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x65281cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x652820: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x652820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x652824: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x652824u;
    {
        const bool branch_taken_0x652824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x652828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652824u;
        // 0x652828: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x652824) {
            ctx->pc = 0x652848u;
            goto label_652848;
        }
    }
    ctx->pc = 0x65282Cu;
    // 0x65282c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x65282cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x652830: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x652830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x652834: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x652834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x652838: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x652838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x65283c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x65283cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x652840: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x652840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x652844: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x652844u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_652848:
    // 0x652848: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x652848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65284c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x65284cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x652850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x652850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x652854: 0x3e00008  jr          $ra
    ctx->pc = 0x652854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x652858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x652854u;
        // 0x652858: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x652854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65285Cu;
    // 0x65285c: 0x0  nop
    ctx->pc = 0x65285cu;
    // NOP
}
