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

// Function: sub_004FD178
// Address: 0x4fd178 - 0x4fd240
void sub_004FD178_0x4fd178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FD178_0x4fd178");
#endif

    switch (ctx->pc) {
        case 0x4fd19cu: goto label_4fd19c;
        case 0x4fd1acu: goto label_4fd1ac;
        case 0x4fd1c0u: goto label_4fd1c0;
        case 0x4fd1e0u: goto label_4fd1e0;
        case 0x4fd1f8u: goto label_4fd1f8;
        case 0x4fd214u: goto label_4fd214;
        default: break;
    }

    ctx->pc = 0x4fd178u;

    // 0x4fd178: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4fd178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4fd17c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4fd17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4fd180: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4fd180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4fd184: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4fd184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd188: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4fd188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4fd18c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fd18cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fd190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fd194: 0xc13fdb6  jal         func_4FF6D8
    ctx->pc = 0x4FD194u;
    SET_GPR_U32(ctx, 31, 0x4FD19Cu);
    ctx->pc = 0x4FD198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD194u;
    // 0x4fd198: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FF6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF6D8u, 0x4FD194u, 0x4FD19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD19Cu;
label_4fd19c:
    // 0x4fd19c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4FD19Cu;
    {
        const bool branch_taken_0x4fd19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fd19c) {
            ctx->pc = 0x4FD1D8u;
            goto label_4fd1d8;
        }
    }
    ctx->pc = 0x4FD1A4u;
    // 0x4fd1a4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4FD1A4u;
    SET_GPR_U32(ctx, 31, 0x4FD1ACu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4FD1A4u, 0x4FD1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD1ACu;
label_4fd1ac:
    // 0x4fd1ac: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x4fd1acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x4fd1b0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4FD1B0u;
    {
        const bool branch_taken_0x4fd1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD1B0u;
        // 0x4fd1b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd1b0) {
            ctx->pc = 0x4FD220u;
            goto label_4fd220;
        }
    }
    ctx->pc = 0x4FD1B8u;
    // 0x4fd1b8: 0xc13eef2  jal         func_4FBBC8
    ctx->pc = 0x4FD1B8u;
    SET_GPR_U32(ctx, 31, 0x4FD1C0u);
    ctx->pc = 0x4FD1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD1B8u;
    // 0x4fd1bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FBBC8u, 0x4FD1B8u, 0x4FD1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD1C0u;
label_4fd1c0:
    // 0x4fd1c0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4FD1C0u;
    {
        const bool branch_taken_0x4fd1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD1C0u;
        // 0x4fd1c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd1c0) {
            ctx->pc = 0x4FD220u;
            goto label_4fd220;
        }
    }
    ctx->pc = 0x4FD1C8u;
    // 0x4fd1c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4fd1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4fd1cc: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4fd1ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4fd1d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4FD1D0u;
    {
        const bool branch_taken_0x4fd1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD1D0u;
        // 0x4fd1d4: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd1d0) {
            ctx->pc = 0x4FD20Cu;
            goto label_4fd20c;
        }
    }
    ctx->pc = 0x4FD1D8u;
label_4fd1d8:
    // 0x4fd1d8: 0xc13fdb6  jal         func_4FF6D8
    ctx->pc = 0x4FD1D8u;
    SET_GPR_U32(ctx, 31, 0x4FD1E0u);
    ctx->pc = 0x4FF6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF6D8u, 0x4FD1D8u, 0x4FD1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD1E0u;
label_4fd1e0:
    // 0x4fd1e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4fd1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4fd1e4: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4FD1E4u;
    {
        const bool branch_taken_0x4fd1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FD1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD1E4u;
        // 0x4fd1e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd1e4) {
            ctx->pc = 0x4FD21Cu;
            goto label_4fd21c;
        }
    }
    ctx->pc = 0x4FD1ECu;
    // 0x4fd1ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fd1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd1f0: 0xc13eef2  jal         func_4FBBC8
    ctx->pc = 0x4FD1F0u;
    SET_GPR_U32(ctx, 31, 0x4FD1F8u);
    ctx->pc = 0x4FD1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD1F0u;
    // 0x4fd1f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FBBC8u, 0x4FD1F0u, 0x4FD1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD1F8u;
label_4fd1f8:
    // 0x4fd1f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FD1F8u;
    {
        const bool branch_taken_0x4fd1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD1F8u;
        // 0x4fd1fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd1f8) {
            ctx->pc = 0x4FD220u;
            goto label_4fd220;
        }
    }
    ctx->pc = 0x4FD200u;
    // 0x4fd200: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4fd200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4fd204: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4fd204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4fd208: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x4fd208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4fd20c:
    // 0x4fd20c: 0xc13cf50  jal         func_4F3D40
    ctx->pc = 0x4FD20Cu;
    SET_GPR_U32(ctx, 31, 0x4FD214u);
    ctx->pc = 0x4FD210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD20Cu;
    // 0x4fd210: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F3D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F3D40u, 0x4FD20Cu, 0x4FD214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD214u;
label_4fd214:
    // 0x4fd214: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4FD214u;
    {
        const bool branch_taken_0x4fd214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD214u;
        // 0x4fd218: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd214) {
            ctx->pc = 0x4FD224u;
            goto label_4fd224;
        }
    }
    ctx->pc = 0x4FD21Cu;
label_4fd21c:
    // 0x4fd21c: 0xa2020056  sb          $v0, 0x56($s0)
    ctx->pc = 0x4fd21cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 86), (uint8_t)GPR_U32(ctx, 2));
label_4fd220:
    // 0x4fd220: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4fd220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4fd224:
    // 0x4fd224: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4fd224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fd228: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4fd228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fd22c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4fd22cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fd230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fd230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fd234: 0x3e00008  jr          $ra
    ctx->pc = 0x4FD234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FD238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD234u;
        // 0x4fd238: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FD23Cu;
    // 0x4fd23c: 0x0  nop
    ctx->pc = 0x4fd23cu;
    // NOP
}
