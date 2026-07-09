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

// Function: FUN_0035ecd0
// Address: 0x35ecd0 - 0x35edfc
void FUN_0035ecd0_0x35ecd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035ecd0_0x35ecd0");
#endif

    switch (ctx->pc) {
        case 0x35ed1cu: goto label_35ed1c;
        case 0x35ed34u: goto label_35ed34;
        case 0x35ed54u: goto label_35ed54;
        case 0x35ed64u: goto label_35ed64;
        case 0x35ed6cu: goto label_35ed6c;
        case 0x35ed80u: goto label_35ed80;
        case 0x35ed98u: goto label_35ed98;
        case 0x35eda4u: goto label_35eda4;
        case 0x35edb4u: goto label_35edb4;
        case 0x35edccu: goto label_35edcc;
        default: break;
    }

    ctx->pc = 0x35ecd0u;

    // 0x35ecd0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x35ecd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x35ecd4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x35ecd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x35ecd8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x35ecd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x35ecdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35ecdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ece0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x35ece0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x35ece4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x35ece4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ece8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x35ece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x35ecec: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x35ececu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ecf0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x35ecf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x35ecf4: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x35ecf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ecf8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x35ecf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x35ecfc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x35ecfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed00: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x35ed00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x35ed04: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x35ed04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed08: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x35ed08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x35ed0c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x35ed0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x35ed10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35ed10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35ed14: 0xc0d78f8  jal         func_35E3E0
    ctx->pc = 0x35ED14u;
    SET_GPR_U32(ctx, 31, 0x35ED1Cu);
    ctx->pc = 0x35ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED14u;
    // 0x35ed18: 0x100f02d  daddu       $fp, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E3E0u, 0x35ED14u, 0x35ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED1Cu;
label_35ed1c:
    // 0x35ed1c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x35ed1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed20: 0x1260002a  beqz        $s3, . + 4 + (0x2A << 2)
    ctx->pc = 0x35ED20u;
    {
        const bool branch_taken_0x35ed20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35ED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED20u;
        // 0x35ed24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ed20) {
            ctx->pc = 0x35EDCCu;
            goto label_35edcc;
        }
    }
    ctx->pc = 0x35ED28u;
    // 0x35ed28: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35ed28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed2c: 0xc0d7932  jal         func_35E4C8
    ctx->pc = 0x35ED2Cu;
    SET_GPR_U32(ctx, 31, 0x35ED34u);
    ctx->pc = 0x35ED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED2Cu;
    // 0x35ed30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E4C8u, 0x35ED2Cu, 0x35ED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED34u;
label_35ed34:
    // 0x35ed34: 0x26110040  addiu       $s1, $s0, 0x40
    ctx->pc = 0x35ed34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x35ed38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35ed38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed3c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x35ed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x35ed40: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x35ed40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x35ed44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x35ED44u;
    {
        const bool branch_taken_0x35ed44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ed44) {
            ctx->pc = 0x35ED5Cu;
            goto label_35ed5c;
        }
    }
    ctx->pc = 0x35ED4Cu;
    // 0x35ed4c: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x35ED4Cu;
    SET_GPR_U32(ctx, 31, 0x35ED54u);
    ctx->pc = 0x35ED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED4Cu;
    // 0x35ed50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35ED4Cu, 0x35ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED54u;
label_35ed54:
    // 0x35ed54: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x35ED54u;
    {
        const bool branch_taken_0x35ed54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35ED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ED54u;
        // 0x35ed58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ed54) {
            ctx->pc = 0x35EDB4u;
            goto label_35edb4;
        }
    }
    ctx->pc = 0x35ED5Cu;
label_35ed5c:
    // 0x35ed5c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x35ED5Cu;
    SET_GPR_U32(ctx, 31, 0x35ED64u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35ED5Cu, 0x35ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED64u;
label_35ed64:
    // 0x35ed64: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x35ED64u;
    SET_GPR_U32(ctx, 31, 0x35ED6Cu);
    ctx->pc = 0x35ED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED64u;
    // 0x35ed68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35ED64u, 0x35ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED6Cu;
label_35ed6c:
    // 0x35ed6c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35ed6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed70: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x35ed70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x35ed74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35ed74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed78: 0xc115ce6  jal         func_457398
    ctx->pc = 0x35ED78u;
    SET_GPR_U32(ctx, 31, 0x35ED80u);
    ctx->pc = 0x35ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED78u;
    // 0x35ed7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35ED78u, 0x35ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED80u;
label_35ed80:
    // 0x35ed80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35ed80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x35ed84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed88: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x35ed88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed8c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x35ed8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed90: 0xc0d7760  jal         func_35DD80
    ctx->pc = 0x35ED90u;
    SET_GPR_U32(ctx, 31, 0x35ED98u);
    ctx->pc = 0x35ED94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED90u;
    // 0x35ed94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DD80u, 0x35ED90u, 0x35ED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ED98u;
label_35ed98:
    // 0x35ed98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35ed98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ed9c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x35ED9Cu;
    SET_GPR_U32(ctx, 31, 0x35EDA4u);
    ctx->pc = 0x35EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35ED9Cu;
    // 0x35eda0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35ED9Cu, 0x35EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EDA4u;
label_35eda4:
    // 0x35eda4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35eda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35eda8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35eda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35edac: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x35EDACu;
    SET_GPR_U32(ctx, 31, 0x35EDB4u);
    ctx->pc = 0x35EDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EDACu;
    // 0x35edb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35EDACu, 0x35EDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EDB4u;
label_35edb4:
    // 0x35edb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35edb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35edb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x35edb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35edbc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x35edbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35edc0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x35edc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35edc4: 0xc0d77fc  jal         func_35DFF0
    ctx->pc = 0x35EDC4u;
    SET_GPR_U32(ctx, 31, 0x35EDCCu);
    ctx->pc = 0x35EDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EDC4u;
    // 0x35edc8: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DFF0u, 0x35EDC4u, 0x35EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EDCCu;
label_35edcc:
    // 0x35edcc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x35edccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x35edd0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x35edd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x35edd4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x35edd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x35edd8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x35edd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x35eddc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x35eddcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x35ede0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x35ede0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35ede4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x35ede4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35ede8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x35ede8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35edec: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x35edecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35edf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35edf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35edf4: 0x3e00008  jr          $ra
    ctx->pc = 0x35EDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EDF4u;
        // 0x35edf8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35EDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35EDFCu;
}
