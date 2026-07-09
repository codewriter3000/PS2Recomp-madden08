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

// Function: sub_00214FB8
// Address: 0x214fb8 - 0x215030
void sub_00214FB8_0x214fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214FB8_0x214fb8");
#endif

    switch (ctx->pc) {
        case 0x214fdcu: goto label_214fdc;
        case 0x214ff8u: goto label_214ff8;
        default: break;
    }

    ctx->pc = 0x214fb8u;

    // 0x214fb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x214fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x214fbc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x214fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x214fc0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x214fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x214fc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x214fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214fc8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x214fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214fcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x214fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x214fd0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x214fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214fd4: 0xc19471a  jal         func_651C68
    ctx->pc = 0x214FD4u;
    SET_GPR_U32(ctx, 31, 0x214FDCu);
    ctx->pc = 0x214FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214FD4u;
    // 0x214fd8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x214FD4u, 0x214FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214FDCu;
label_214fdc:
    // 0x214fdc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x214fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x214fe0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x214fe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214fe4: 0x24a59d40  addiu       $a1, $a1, -0x62C0
    ctx->pc = 0x214fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942016));
    // 0x214fe8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x214fe8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214fec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x214fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214ff0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x214FF0u;
    SET_GPR_U32(ctx, 31, 0x214FF8u);
    ctx->pc = 0x214FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214FF0u;
    // 0x214ff4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x214FF0u, 0x214FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214FF8u;
label_214ff8:
    // 0x214ff8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x214ff8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214ffc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x214ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215000: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215000u;
    {
        const bool branch_taken_0x215000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x215004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215000u;
        // 0x215004: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215000) {
            ctx->pc = 0x215010u;
            goto label_215010;
        }
    }
    ctx->pc = 0x215008u;
    // 0x215008: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x215008u;
    {
        const bool branch_taken_0x215008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215008u;
        // 0x21500c: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215008) {
            ctx->pc = 0x215014u;
            goto label_215014;
        }
    }
    ctx->pc = 0x215010u;
label_215010:
    // 0x215010: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x215010u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_215014:
    // 0x215014: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x215014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x215018: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x215018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21501c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x21501cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215020: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215024: 0x3e00008  jr          $ra
    ctx->pc = 0x215024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215024u;
        // 0x215028: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21502Cu;
    // 0x21502c: 0x0  nop
    ctx->pc = 0x21502cu;
    // NOP
}
