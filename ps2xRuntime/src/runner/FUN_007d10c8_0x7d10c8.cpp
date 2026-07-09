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

// Function: FUN_007d10c8
// Address: 0x7d10c8 - 0x7d1180
void FUN_007d10c8_0x7d10c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d10c8_0x7d10c8");
#endif

    switch (ctx->pc) {
        case 0x7d1100u: goto label_7d1100;
        case 0x7d1144u: goto label_7d1144;
        case 0x7d1160u: goto label_7d1160;
        default: break;
    }

    ctx->pc = 0x7d10c8u;

    // 0x7d10c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d10c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d10cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7d10ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7d10d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d10d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d10d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7d10d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7d10d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7d10d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7d10dc: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x7d10dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x7d10e0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x7d10e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7d10e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7d10e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d10e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d10e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d10ec: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7d10ecu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7d10f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7d10f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d10f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7D10F4u;
    {
        const bool branch_taken_0x7d10f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D10F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D10F4u;
        // 0x7d10f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d10f4) {
            ctx->pc = 0x7D1108u;
            goto label_7d1108;
        }
    }
    ctx->pc = 0x7D10FCu;
    // 0x7d10fc: 0x0  nop
    ctx->pc = 0x7d10fcu;
    // NOP
label_7d1100:
    // 0x7d1100: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x7d1100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7d1104: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x7d1104u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_7d1108:
    // 0x7d1108: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7d1108u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d110c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7d110cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d1110: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D1110u;
    {
        const bool branch_taken_0x7d1110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1110u;
        // 0x7d1114: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1110) {
            ctx->pc = 0x7D1148u;
            goto label_7d1148;
        }
    }
    ctx->pc = 0x7D1118u;
    // 0x7d1118: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x7d1118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7d111c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7d111cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d1120: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x7d1120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d1124: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x7d1124u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d1128: 0x0  nop
    ctx->pc = 0x7d1128u;
    // NOP
    // 0x7d112c: 0x4500fff4  bc1f        . + 4 + (-0xC << 2)
    ctx->pc = 0x7D112Cu;
    {
        const bool branch_taken_0x7d112c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7D1130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D112Cu;
        // 0x7d1130: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d112c) {
            ctx->pc = 0x7D1100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d1100;
        }
    }
    ctx->pc = 0x7D1134u;
    // 0x7d1134: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d1134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1138: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7d1138u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7d113c: 0xc1f437c  jal         func_7D0DF0
    ctx->pc = 0x7D113Cu;
    SET_GPR_U32(ctx, 31, 0x7D1144u);
    ctx->pc = 0x7D1140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D113Cu;
    // 0x7d1140: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0DF0u, 0x7D113Cu, 0x7D1144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1144u;
label_7d1144:
    // 0x7d1144: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d1144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d1148:
    // 0x7d1148: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D1148u;
    {
        const bool branch_taken_0x7d1148 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1148u;
        // 0x7d114c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1148) {
            ctx->pc = 0x7D1164u;
            goto label_7d1164;
        }
    }
    ctx->pc = 0x7D1150u;
    // 0x7d1150: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d1150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1154: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7d1154u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7d1158: 0xc1f43a4  jal         func_7D0E90
    ctx->pc = 0x7D1158u;
    SET_GPR_U32(ctx, 31, 0x7D1160u);
    ctx->pc = 0x7D115Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1158u;
    // 0x7d115c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0E90u, 0x7D1158u, 0x7D1160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1160u;
label_7d1160:
    // 0x7d1160: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d1160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d1164:
    // 0x7d1164: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7d1164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d1168: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7d1168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d116c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7d116cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d1170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d1174: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7d1174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7d1178: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1178u;
        // 0x7d117c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1180u;
}
