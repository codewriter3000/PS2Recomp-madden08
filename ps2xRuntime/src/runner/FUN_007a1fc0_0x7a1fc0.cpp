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

// Function: FUN_007a1fc0
// Address: 0x7a1fc0 - 0x7a20c8
void FUN_007a1fc0_0x7a1fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a1fc0_0x7a1fc0");
#endif

    switch (ctx->pc) {
        case 0x7a2020u: goto label_7a2020;
        case 0x7a2088u: goto label_7a2088;
        default: break;
    }

    ctx->pc = 0x7a1fc0u;

    // 0x7a1fc0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7a1fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7a1fc4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a1fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a1fc8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7a1fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7a1fcc: 0x24630ae8  addiu       $v1, $v1, 0xAE8
    ctx->pc = 0x7a1fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2792));
    // 0x7a1fd0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7a1fd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1fd4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7a1fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7a1fd8: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x7a1fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x7a1fdc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7a1fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7a1fe0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7a1fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7a1fe4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x7a1fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a1fe8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7a1fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7a1fec: 0x24640040  addiu       $a0, $v1, 0x40
    ctx->pc = 0x7a1fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x7a1ff0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7a1ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7a1ff4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a1ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a1ff8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7a1ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7a1ffc: 0x24770048  addiu       $s7, $v1, 0x48
    ctx->pc = 0x7a1ffcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
    // 0x7a2000: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7a2000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7a2004: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7a2004u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a2008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a200c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x7a200cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2010: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7a2010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2014: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x7a2014u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a2018: 0x90b60047  lbu         $s6, 0x47($a1)
    ctx->pc = 0x7a2018u;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 71)));
    // 0x7a201c: 0x94b50044  lhu         $s5, 0x44($a1)
    ctx->pc = 0x7a201cu;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
label_7a2020:
    // 0x7a2020: 0x5214001a  beql        $s0, $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x7A2020u;
    {
        const bool branch_taken_0x7a2020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        if (branch_taken_0x7a2020) {
            ctx->pc = 0x7A2024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2020u;
            // 0x7a2024: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A208Cu;
            goto label_7a208c;
        }
    }
    ctx->pc = 0x7A2028u;
    // 0x7a2028: 0x92220046  lbu         $v0, 0x46($s1)
    ctx->pc = 0x7a2028u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x7a202c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7A202Cu;
    {
        const bool branch_taken_0x7a202c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A202Cu;
        // 0x7a2030: 0x102900  sll         $a1, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a202c) {
            ctx->pc = 0x7A2088u;
            goto label_7a2088;
        }
    }
    ctx->pc = 0x7A2034u;
    // 0x7a2034: 0x92220047  lbu         $v0, 0x47($s1)
    ctx->pc = 0x7a2034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 71)));
    // 0x7a2038: 0x54560014  bnel        $v0, $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x7A2038u;
    {
        const bool branch_taken_0x7a2038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x7a2038) {
            ctx->pc = 0x7A203Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2038u;
            // 0x7a203c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A208Cu;
            goto label_7a208c;
        }
    }
    ctx->pc = 0x7A2040u;
    // 0x7a2040: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x7a2040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7a2044: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x7a2044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7a2048: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A2048u;
    {
        const bool branch_taken_0x7a2048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2048u;
        // 0x7a204c: 0x96240044  lhu         $a0, 0x44($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2048) {
            ctx->pc = 0x7A2064u;
            goto label_7a2064;
        }
    }
    ctx->pc = 0x7A2050u;
    // 0x7a2050: 0x5472000e  bnel        $v1, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x7A2050u;
    {
        const bool branch_taken_0x7a2050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x7a2050) {
            ctx->pc = 0x7A2054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2050u;
            // 0x7a2054: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A208Cu;
            goto label_7a208c;
        }
    }
    ctx->pc = 0x7A2058u;
    // 0x7a2058: 0x95102b  sltu        $v0, $a0, $s5
    ctx->pc = 0x7a2058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x7a205c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7A205Cu;
    {
        const bool branch_taken_0x7a205c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a205c) {
            ctx->pc = 0x7A2060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A205Cu;
            // 0x7a2060: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A208Cu;
            goto label_7a208c;
        }
    }
    ctx->pc = 0x7A2064u;
label_7a2064:
    // 0x7a2064: 0xb71021  addu        $v0, $a1, $s7
    ctx->pc = 0x7a2064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x7a2068: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7a2068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a206c: 0x9083000a  lbu         $v1, 0xA($a0)
    ctx->pc = 0x7a206cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x7a2070: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x7a2070u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x7a2074: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7a2074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7a2078: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A2078u;
    {
        const bool branch_taken_0x7a2078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a2078) {
            ctx->pc = 0x7A207Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A2078u;
            // 0x7a207c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A208Cu;
            goto label_7a208c;
        }
    }
    ctx->pc = 0x7A2080u;
    // 0x7a2080: 0xc1e87c4  jal         func_7A1F10
    ctx->pc = 0x7A2080u;
    SET_GPR_U32(ctx, 31, 0x7A2088u);
    ctx->pc = 0x7A2084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2080u;
    // 0x7a2084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1F10u, 0x7A2080u, 0x7A2088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2088u;
label_7a2088:
    // 0x7a2088: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7a2088u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7a208c:
    // 0x7a208c: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x7a208cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x7a2090: 0x2a020010  slti        $v0, $s0, 0x10
    ctx->pc = 0x7a2090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x7a2094: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x7A2094u;
    {
        const bool branch_taken_0x7a2094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A2098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2094u;
        // 0x7a2098: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2094) {
            ctx->pc = 0x7A2020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a2020;
        }
    }
    ctx->pc = 0x7A209Cu;
    // 0x7a209c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7a209cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a20a0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7a20a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a20a4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7a20a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a20a8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7a20a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a20ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7a20acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a20b0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7a20b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a20b4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7a20b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a20b8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7a20b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a20bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a20bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a20c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A20C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A20C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A20C0u;
        // 0x7a20c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A20C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A20C8u;
}
