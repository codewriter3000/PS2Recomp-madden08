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

// Function: sub_006C1BB0
// Address: 0x6c1bb0 - 0x6c1c48
void sub_006C1BB0_0x6c1bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C1BB0_0x6c1bb0");
#endif

    switch (ctx->pc) {
        case 0x6c1c00u: goto label_6c1c00;
        case 0x6c1c18u: goto label_6c1c18;
        case 0x6c1c28u: goto label_6c1c28;
        default: break;
    }

    ctx->pc = 0x6c1bb0u;

    // 0x6c1bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c1bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c1bb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c1bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c1bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c1bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c1bbc: 0x480001c  bltz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6C1BBCu;
    {
        const bool branch_taken_0x6c1bbc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6C1BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1BBCu;
        // 0x6c1bc0: 0x30b000ff  andi        $s0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1bbc) {
            ctx->pc = 0x6C1C30u;
            goto label_6c1c30;
        }
    }
    ctx->pc = 0x6C1BC4u;
    // 0x6c1bc4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C1BC4u;
    {
        const bool branch_taken_0x6c1bc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1BC4u;
        // 0x6c1bc8: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1bc4) {
            ctx->pc = 0x6C1BE4u;
            goto label_6c1be4;
        }
    }
    ctx->pc = 0x6C1BCCu;
    // 0x6c1bcc: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6c1bccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6c1bd0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6c1bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6c1bd4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6c1bd4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6c1bd8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6c1bd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6c1bdc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C1BDCu;
    {
        const bool branch_taken_0x6c1bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1BDCu;
        // 0x6c1be0: 0x34c64442  ori         $a2, $a2, 0x4442 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17474);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1bdc) {
            ctx->pc = 0x6C1BF8u;
            goto label_6c1bf8;
        }
    }
    ctx->pc = 0x6C1BE4u;
label_6c1be4:
    // 0x6c1be4: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6c1be4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6c1be8: 0x3c065044  lui         $a2, 0x5044
    ctx->pc = 0x6c1be8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20548 << 16));
    // 0x6c1bec: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6c1becu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6c1bf0: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x6c1bf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x6c1bf4: 0x34c64455  ori         $a2, $a2, 0x4455
    ctx->pc = 0x6c1bf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17493);
label_6c1bf8:
    // 0x6c1bf8: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x6C1BF8u;
    SET_GPR_U32(ctx, 31, 0x6C1C00u);
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x6C1BF8u, 0x6C1C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1C00u;
label_6c1c00:
    // 0x6c1c00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c1c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1c04: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x6c1c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6c1c08: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C1C08u;
    {
        const bool branch_taken_0x6c1c08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c1c08) {
            ctx->pc = 0x6C1C20u;
            goto label_6c1c20;
        }
    }
    ctx->pc = 0x6C1C10u;
    // 0x6c1c10: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x6C1C10u;
    SET_GPR_U32(ctx, 31, 0x6C1C18u);
    ctx->pc = 0x6C1C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1C10u;
    // 0x6c1c14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x6C1C10u, 0x6C1C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1C18u;
label_6c1c18:
    // 0x6c1c18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C1C18u;
    {
        const bool branch_taken_0x6c1c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1C18u;
        // 0x6c1c1c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1c18) {
            ctx->pc = 0x6C1C38u;
            goto label_6c1c38;
        }
    }
    ctx->pc = 0x6C1C20u;
label_6c1c20:
    // 0x6c1c20: 0xc1bd422  jal         func_6F5088
    ctx->pc = 0x6C1C20u;
    SET_GPR_U32(ctx, 31, 0x6C1C28u);
    ctx->pc = 0x6C1C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1C20u;
    // 0x6c1c24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x6C1C20u, 0x6C1C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1C28u;
label_6c1c28:
    // 0x6c1c28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C1C28u;
    {
        const bool branch_taken_0x6c1c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1C28u;
        // 0x6c1c2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1c28) {
            ctx->pc = 0x6C1C38u;
            goto label_6c1c38;
        }
    }
    ctx->pc = 0x6C1C30u;
label_6c1c30:
    // 0x6c1c30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6c1c30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1c34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c1c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6c1c38:
    // 0x6c1c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c1c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C1C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1C3Cu;
        // 0x6c1c40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1C44u;
    // 0x6c1c44: 0x0  nop
    ctx->pc = 0x6c1c44u;
    // NOP
}
