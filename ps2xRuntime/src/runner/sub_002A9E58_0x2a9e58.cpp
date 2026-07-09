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

// Function: sub_002A9E58
// Address: 0x2a9e58 - 0x2a9ee0
void sub_002A9E58_0x2a9e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9E58_0x2a9e58");
#endif

    switch (ctx->pc) {
        case 0x2a9e98u: goto label_2a9e98;
        case 0x2a9eb8u: goto label_2a9eb8;
        default: break;
    }

    ctx->pc = 0x2a9e58u;

    // 0x2a9e58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a9e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a9e5c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2a9e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2a9e60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a9e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a9e64: 0x24c660d0  addiu       $a2, $a2, 0x60D0
    ctx->pc = 0x2a9e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24784));
    // 0x2a9e68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a9e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a9e6c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2a9e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2a9e70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a9e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a9e74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2a9e74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9e78: 0xa4c50004  sh          $a1, 0x4($a2)
    ctx->pc = 0x2a9e78u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x8860D4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8860D4u, _value); } while (0);
    // 0x2a9e7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2a9e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9e80: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9e84: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a9e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a9e88: 0x24a5ed58  addiu       $a1, $a1, -0x12A8
    ctx->pc = 0x2a9e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962520));
    // 0x2a9e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9e90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A9E90u;
    SET_GPR_U32(ctx, 31, 0x2A9E98u);
    ctx->pc = 0x2A9E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9E90u;
    // 0x2a9e94: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A9E90u, 0x2A9E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9E98u;
label_2a9e98:
    // 0x2a9e98: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A9E98u;
    {
        const bool branch_taken_0x2a9e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A9E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9E98u;
        // 0x2a9e9c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9e98) {
            ctx->pc = 0x2A9EC8u;
            goto label_2a9ec8;
        }
    }
    ctx->pc = 0x2A9EA0u;
    // 0x2a9ea0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2a9ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9ea4: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x2a9ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x2a9ea8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A9EA8u;
    {
        const bool branch_taken_0x2a9ea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A9EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9EA8u;
        // 0x2a9eac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9ea8) {
            ctx->pc = 0x2A9EC8u;
            goto label_2a9ec8;
        }
    }
    ctx->pc = 0x2A9EB0u;
    // 0x2a9eb0: 0xc0aa73c  jal         func_2A9CF0
    ctx->pc = 0x2A9EB0u;
    SET_GPR_U32(ctx, 31, 0x2A9EB8u);
    ctx->pc = 0x2A9EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9EB0u;
    // 0x2a9eb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A9CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9CF0u, 0x2A9EB0u, 0x2A9EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9EB8u;
label_2a9eb8:
    // 0x2a9eb8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2a9eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9ebc: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2a9ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2a9ec0: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x2a9ec0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2a9ec4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2a9ec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2a9ec8:
    // 0x2a9ec8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a9ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a9ecc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a9eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a9ed0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a9ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a9ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9ED4u;
        // 0x2a9ed8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9EDCu;
    // 0x2a9edc: 0x0  nop
    ctx->pc = 0x2a9edcu;
    // NOP
}
