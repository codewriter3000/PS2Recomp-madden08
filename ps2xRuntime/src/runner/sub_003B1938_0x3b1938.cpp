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

// Function: sub_003B1938
// Address: 0x3b1938 - 0x3b19a0
void sub_003B1938_0x3b1938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1938_0x3b1938");
#endif

    switch (ctx->pc) {
        case 0x3b196cu: goto label_3b196c;
        case 0x3b1988u: goto label_3b1988;
        default: break;
    }

    ctx->pc = 0x3b1938u;

    // 0x3b1938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b1938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b193c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b193cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b1940: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b1940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b1944: 0x24421ab8  addiu       $v0, $v0, 0x1AB8
    ctx->pc = 0x3b1944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6840));
    // 0x3b1948: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b1948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b194c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b194cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1954: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3b1954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3b1958: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3b1958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3b195c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B195Cu;
    {
        const bool branch_taken_0x3b195c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B195Cu;
        // 0x3b1960: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b195c) {
            ctx->pc = 0x3B196Cu;
            goto label_3b196c;
        }
    }
    ctx->pc = 0x3B1964u;
    // 0x3b1964: 0xc0ec680  jal         func_3B1A00
    ctx->pc = 0x3B1964u;
    SET_GPR_U32(ctx, 31, 0x3B196Cu);
    ctx->pc = 0x3B1A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1A00u, 0x3B1964u, 0x3B196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B196Cu;
label_3b196c:
    // 0x3b196c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b196cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b1970: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3b1970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3b1974: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3b1974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3b1978: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B1978u;
    {
        const bool branch_taken_0x3b1978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1978u;
        // 0x3b197c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1978) {
            ctx->pc = 0x3B1988u;
            goto label_3b1988;
        }
    }
    ctx->pc = 0x3B1980u;
    // 0x3b1980: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3B1980u;
    SET_GPR_U32(ctx, 31, 0x3B1988u);
    ctx->pc = 0x3B1984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1980u;
    // 0x3b1984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B1980u, 0x3B1988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1988u;
label_3b1988:
    // 0x3b1988: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b1988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b198c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b198cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b1990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1994: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1994u;
        // 0x3b1998: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B199Cu;
    // 0x3b199c: 0x0  nop
    ctx->pc = 0x3b199cu;
    // NOP
}
