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

// Function: sub_00252E50
// Address: 0x252e50 - 0x252fc0
void sub_00252E50_0x252e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252E50_0x252e50");
#endif

    switch (ctx->pc) {
        case 0x252e9cu: goto label_252e9c;
        case 0x252ec0u: goto label_252ec0;
        case 0x252ef4u: goto label_252ef4;
        case 0x252f40u: goto label_252f40;
        case 0x252f90u: goto label_252f90;
        default: break;
    }

    ctx->pc = 0x252e50u;

    // 0x252e50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x252e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x252e54: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x252e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x252e58: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x252e58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252e5c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x252e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x252e60: 0x3c045259  lui         $a0, 0x5259
    ctx->pc = 0x252e60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21081 << 16));
    // 0x252e64: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x252e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x252e68: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x252e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x252e6c: 0x34845070  ori         $a0, $a0, 0x5070
    ctx->pc = 0x252e6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20592);
    // 0x252e70: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x252e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x252e74: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x252e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x252e78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x252e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x252e7c: 0x3c140015  lui         $s4, 0x15
    ctx->pc = 0x252e7cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)21 << 16));
    // 0x252e80: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x252e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x252e84: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x252e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x252e88: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x252e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x252e8c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x252e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x252e90: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x252e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x252e94: 0xc063156  jal         func_18C558
    ctx->pc = 0x252E94u;
    SET_GPR_U32(ctx, 31, 0x252E9Cu);
    ctx->pc = 0x252E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252E94u;
    // 0x252e98: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x252E94u, 0x252E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252E9Cu;
label_252e9c:
    // 0x252e9c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x252e9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ea0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x252ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x252ea4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x252ea4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ea8: 0x24a53988  addiu       $a1, $a1, 0x3988
    ctx->pc = 0x252ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14728));
    // 0x252eac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252eb0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x252eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252eb4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x252eb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x252eb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252EB8u;
    SET_GPR_U32(ctx, 31, 0x252EC0u);
    ctx->pc = 0x252EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252EB8u;
    // 0x252ebc: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252EB8u, 0x252EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252EC0u;
label_252ec0:
    // 0x252ec0: 0x8f83e6a8  lw          $v1, -0x1958($gp)
    ctx->pc = 0x252ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x252ec4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x252ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x252ec8: 0x27b1000c  addiu       $s1, $sp, 0xC
    ctx->pc = 0x252ec8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x252ecc: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x252eccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x252ed0: 0x8c690014  lw          $t1, 0x14($v1)
    ctx->pc = 0x252ed0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x252ed4: 0x11220013  beq         $t1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x252ED4u;
    {
        const bool branch_taken_0x252ed4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x252ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252ED4u;
        // 0x252ed8: 0x27b00014  addiu       $s0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252ed4) {
            ctx->pc = 0x252F24u;
            goto label_252f24;
        }
    }
    ctx->pc = 0x252EDCu;
    // 0x252edc: 0x268539d0  addiu       $a1, $s4, 0x39D0
    ctx->pc = 0x252edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 14800));
    // 0x252ee0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x252ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ee4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x252ee4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252ee8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252eec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252EECu;
    SET_GPR_U32(ctx, 31, 0x252EF4u);
    ctx->pc = 0x252EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252EECu;
    // 0x252ef0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252EECu, 0x252EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252EF4u;
label_252ef4:
    // 0x252ef4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x252ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x252ef8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x252ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252efc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x252efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252f00: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x252f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x252f04: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x252f04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252f08: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x252f08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x252f0c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x252f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x252f10: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x252f10u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x252f14: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x252f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x252f18: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x252f18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x252f1c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x252f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x252f20: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x252f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_252f24:
    // 0x252f24: 0x268539d0  addiu       $a1, $s4, 0x39D0
    ctx->pc = 0x252f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 14800));
    // 0x252f28: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x252f28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252f2c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x252f2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252f30: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x252f30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252f34: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x252f34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252f38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252F38u;
    SET_GPR_U32(ctx, 31, 0x252F40u);
    ctx->pc = 0x252F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252F38u;
    // 0x252f3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252F38u, 0x252F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252F40u;
label_252f40:
    // 0x252f40: 0x8faa0004  lw          $t2, 0x4($sp)
    ctx->pc = 0x252f40u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x252f44: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x252f44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x252f48: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x252f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x252f4c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x252f4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252f50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x252f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252f54: 0x24a53a28  addiu       $a1, $a1, 0x3A28
    ctx->pc = 0x252f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14888));
    // 0x252f58: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x252f58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x252f5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x252f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252f60: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x252f60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252f64: 0x8fa90014  lw          $t1, 0x14($sp)
    ctx->pc = 0x252f64u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x252f68: 0x1485021  addu        $t2, $t2, $t0
    ctx->pc = 0x252f68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x252f6c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x252f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x252f70: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x252f70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252f74: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x252f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x252f78: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x252f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x252f7c: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x252f7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252f80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x252f80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252f84: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x252f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x252f88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252F88u;
    SET_GPR_U32(ctx, 31, 0x252F90u);
    ctx->pc = 0x252F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252F88u;
    // 0x252f8c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252F88u, 0x252F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252F90u;
label_252f90:
    // 0x252f90: 0x8f83e6a8  lw          $v1, -0x1958($gp)
    ctx->pc = 0x252f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x252f94: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x252f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x252f98: 0xac750014  sw          $s5, 0x14($v1)
    ctx->pc = 0x252f98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 21));
    // 0x252f9c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x252f9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x252fa0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x252fa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x252fa4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x252fa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x252fa8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x252fa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x252fac: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x252facu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x252fb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x252fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x252FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252FB4u;
        // 0x252fb8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252FBCu;
    // 0x252fbc: 0x0  nop
    ctx->pc = 0x252fbcu;
    // NOP
}
