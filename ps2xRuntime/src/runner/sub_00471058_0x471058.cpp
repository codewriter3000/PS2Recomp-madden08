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

// Function: sub_00471058
// Address: 0x471058 - 0x471120
void sub_00471058_0x471058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471058_0x471058");
#endif

    switch (ctx->pc) {
        case 0x47107cu: goto label_47107c;
        case 0x4710c0u: goto label_4710c0;
        default: break;
    }

    ctx->pc = 0x471058u;

    // 0x471058: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x471058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47105c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47105cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x471060: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x471060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x471064: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x471064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471068: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x471068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47106c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x47106cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x471070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x471074: 0xc11c366  jal         func_470D98
    ctx->pc = 0x471074u;
    SET_GPR_U32(ctx, 31, 0x47107Cu);
    ctx->pc = 0x471078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471074u;
    // 0x471078: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x471074u, 0x47107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47107Cu;
label_47107c:
    // 0x47107c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47107cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471080: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x471080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x471084: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x471084u;
    {
        const bool branch_taken_0x471084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x471088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471084u;
        // 0x471088: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471084) {
            ctx->pc = 0x471100u;
            goto label_471100;
        }
    }
    ctx->pc = 0x47108Cu;
    // 0x47108c: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x47108cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x471090: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x471090u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x471094: 0x24633600  addiu       $v1, $v1, 0x3600
    ctx->pc = 0x471094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13824));
    // 0x471098: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x471098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x47109c: 0x90420018  lbu         $v0, 0x18($v0)
    ctx->pc = 0x47109cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x4710a0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4710A0u;
    {
        const bool branch_taken_0x4710a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4710A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4710A0u;
        // 0x4710a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4710a0) {
            ctx->pc = 0x471100u;
            goto label_471100;
        }
    }
    ctx->pc = 0x4710A8u;
    // 0x4710a8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4710a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4710ac: 0x24690020  addiu       $t1, $v1, 0x20
    ctx->pc = 0x4710acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x4710b0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4710b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4710b4: 0x2468001c  addiu       $t0, $v1, 0x1C
    ctx->pc = 0x4710b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
    // 0x4710b8: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x4710b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x4710bc: 0x0  nop
    ctx->pc = 0x4710bcu;
    // NOP
label_4710c0:
    // 0x4710c0: 0x472021  addu        $a0, $v0, $a3
    ctx->pc = 0x4710c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x4710c4: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x4710c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x4710c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4710c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4710cc: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x4710CCu;
    {
        const bool branch_taken_0x4710cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4710D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4710CCu;
        // 0x4710d0: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4710cc) {
            ctx->pc = 0x4710F0u;
            goto label_4710f0;
        }
    }
    ctx->pc = 0x4710D4u;
    // 0x4710d4: 0x891021  addu        $v0, $a0, $t1
    ctx->pc = 0x4710d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x4710d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4710d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4710dc: 0x14710004  bne         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4710DCu;
    {
        const bool branch_taken_0x4710dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x4710E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4710DCu;
        // 0x4710e0: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4710dc) {
            ctx->pc = 0x4710F0u;
            goto label_4710f0;
        }
    }
    ctx->pc = 0x4710E4u;
    // 0x4710e4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4710e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4710e8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4710e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4710ec: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x4710ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_4710f0:
    // 0x4710f0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x4710f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4710f4: 0xa6182b  sltu        $v1, $a1, $a2
    ctx->pc = 0x4710f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x4710f8: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x4710F8u;
    {
        const bool branch_taken_0x4710f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4710FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4710F8u;
        // 0x4710fc: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4710f8) {
            ctx->pc = 0x4710C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4710c0;
        }
    }
    ctx->pc = 0x471100u;
label_471100:
    // 0x471100: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x471100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471104: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x471104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x471108: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x471108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47110c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x47110cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x471110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x471110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471114: 0x3e00008  jr          $ra
    ctx->pc = 0x471114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471114u;
        // 0x471118: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47111Cu;
    // 0x47111c: 0x0  nop
    ctx->pc = 0x47111cu;
    // NOP
}
