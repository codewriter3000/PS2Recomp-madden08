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

// Function: sub_0032C0E8
// Address: 0x32c0e8 - 0x32c1c0
void sub_0032C0E8_0x32c0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C0E8_0x32c0e8");
#endif

    switch (ctx->pc) {
        case 0x32c124u: goto label_32c124;
        case 0x32c138u: goto label_32c138;
        case 0x32c168u: goto label_32c168;
        default: break;
    }

    ctx->pc = 0x32c0e8u;

    // 0x32c0e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32c0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32c0ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32c0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x32c0f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x32c0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x32c0f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32c0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c0f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32c0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32c0fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x32c0fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c100: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32c100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32c104: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x32c104u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32c108: 0x1a200026  blez        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x32C108u;
    {
        const bool branch_taken_0x32c108 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x32C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C108u;
        // 0x32c10c: 0xae510020  sw          $s1, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c108) {
            ctx->pc = 0x32C1A4u;
            goto label_32c1a4;
        }
    }
    ctx->pc = 0x32C110u;
    // 0x32c110: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x32c110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32c114: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32c114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c118: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x32c118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x32c11c: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x32C11Cu;
    SET_GPR_U32(ctx, 31, 0x32C124u);
    ctx->pc = 0x32C120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C11Cu;
    // 0x32c120: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x32C11Cu, 0x32C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C124u;
label_32c124:
    // 0x32c124: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32c124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c128: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x32C128u;
    {
        const bool branch_taken_0x32c128 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C128u;
        // 0x32c12c: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c128) {
            ctx->pc = 0x32C154u;
            goto label_32c154;
        }
    }
    ctx->pc = 0x32C130u;
    // 0x32c130: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x32c130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x32c134: 0x0  nop
    ctx->pc = 0x32c134u;
    // NOP
label_32c138:
    // 0x32c138: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x32c138u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x32c13c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x32c13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x32c140: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x32c140u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x32c144: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x32c144u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x32c148: 0x0  nop
    ctx->pc = 0x32c148u;
    // NOP
    // 0x32c14c: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x32C14Cu;
    {
        const bool branch_taken_0x32c14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x32C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C14Cu;
        // 0x32c150: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c14c) {
            ctx->pc = 0x32C138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32c138;
        }
    }
    ctx->pc = 0x32C154u;
label_32c154:
    // 0x32c154: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x32c154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x32c158: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x32c158u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c15c: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x32C15Cu;
    {
        const bool branch_taken_0x32c15c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x32C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C15Cu;
        // 0x32c160: 0xae44002c  sw          $a0, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c15c) {
            ctx->pc = 0x32C1A4u;
            goto label_32c1a4;
        }
    }
    ctx->pc = 0x32C164u;
    // 0x32c164: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32c164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32c168:
    // 0x32c168: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x32c168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32c16c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x32c16cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x32c170: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x32c170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x32c174: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x32c174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x32c178: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x32c178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32c17c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x32c17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x32c180: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x32c180u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x32c184: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x32c184u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x32c188: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x32c188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x32c18c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x32c18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x32c190: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x32c190u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x32c194: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x32c194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x32c198: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x32c198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x32c19c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x32C19Cu;
    {
        const bool branch_taken_0x32c19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32C1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C19Cu;
        // 0x32c1a0: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c19c) {
            ctx->pc = 0x32C168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32c168;
        }
    }
    ctx->pc = 0x32C1A4u;
label_32c1a4:
    // 0x32c1a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32c1a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32c1a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32c1a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32c1ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x32c1acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x32C1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C1B4u;
        // 0x32c1b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C1BCu;
    // 0x32c1bc: 0x0  nop
    ctx->pc = 0x32c1bcu;
    // NOP
}
