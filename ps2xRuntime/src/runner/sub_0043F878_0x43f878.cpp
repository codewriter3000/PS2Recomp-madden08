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

// Function: sub_0043F878
// Address: 0x43f878 - 0x43f928
void sub_0043F878_0x43f878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043F878_0x43f878");
#endif

    switch (ctx->pc) {
        case 0x43f8a8u: goto label_43f8a8;
        case 0x43f8c0u: goto label_43f8c0;
        case 0x43f8dcu: goto label_43f8dc;
        default: break;
    }

    ctx->pc = 0x43f878u;

    // 0x43f878: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x43f878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x43f87c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x43f87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x43f880: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x43f880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x43f884: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x43f884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f888: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x43f888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x43f88c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x43f88cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f890: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x43f890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x43f894: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x43f894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x43f898: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x43f898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x43f89c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43f89cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43f8a0: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x43F8A0u;
    SET_GPR_U32(ctx, 31, 0x43F8A8u);
    ctx->pc = 0x43F8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F8A0u;
    // 0x43f8a4: 0x3c140011  lui         $s4, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x43F8A0u, 0x43F8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F8A8u;
label_43f8a8:
    // 0x43f8a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x43f8a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f8ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43f8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x43f8b0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x43f8b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f8b4: 0x2442a0c0  addiu       $v0, $v0, -0x5F40
    ctx->pc = 0x43f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942912));
    // 0x43f8b8: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x43f8b8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88A0C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88A0C4u, _value); } while (0);
    // 0x43f8bc: 0x0  nop
    ctx->pc = 0x43f8bcu;
    // NOP
label_43f8c0:
    // 0x43f8c0: 0x1620000e  bnez        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x43F8C0u;
    {
        const bool branch_taken_0x43f8c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x43F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F8C0u;
        // 0x43f8c4: 0x26b0a0c0  addiu       $s0, $s5, -0x5F40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f8c0) {
            ctx->pc = 0x43F8FCu;
            goto label_43f8fc;
        }
    }
    ctx->pc = 0x43F8C8u;
    // 0x43f8c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43f8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f8cc: 0x2685ce60  addiu       $a1, $s4, -0x31A0
    ctx->pc = 0x43f8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954592));
    // 0x43f8d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x43f8d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f8d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43F8D4u;
    SET_GPR_U32(ctx, 31, 0x43F8DCu);
    ctx->pc = 0x43F8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F8D4u;
    // 0x43f8d8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43F8D4u, 0x43F8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F8DCu;
label_43f8dc:
    // 0x43f8dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x43f8dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f8e0: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x43F8E0u;
    {
        const bool branch_taken_0x43f8e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x43F8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F8E0u;
        // 0x43f8e4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f8e0) {
            ctx->pc = 0x43F8FCu;
            goto label_43f8fc;
        }
    }
    ctx->pc = 0x43F8E8u;
    // 0x43f8e8: 0x1453fff5  bne         $v0, $s3, . + 4 + (-0xB << 2)
    ctx->pc = 0x43F8E8u;
    {
        const bool branch_taken_0x43f8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x43f8e8) {
            ctx->pc = 0x43F8C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43f8c0;
        }
    }
    ctx->pc = 0x43F8F0u;
    // 0x43f8f0: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x43f8f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43f8f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x43f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x43f8f8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x43f8f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_43f8fc:
    // 0x43f8fc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x43f8fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43f900: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x43f900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x43f904: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x43f904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x43f908: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x43f908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43f90c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x43f90cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43f910: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x43f910u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43f914: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x43f914u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43f918: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43f918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43f91c: 0x3e00008  jr          $ra
    ctx->pc = 0x43F91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F91Cu;
        // 0x43f920: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43F91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43F924u;
    // 0x43f924: 0x0  nop
    ctx->pc = 0x43f924u;
    // NOP
}
