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

// Function: FUN_001f4668
// Address: 0x1f4668 - 0x1f4778
void FUN_001f4668_0x1f4668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f4668_0x1f4668");
#endif

    switch (ctx->pc) {
        case 0x1f46f4u: goto label_1f46f4;
        case 0x1f4750u: goto label_1f4750;
        case 0x1f4764u: goto label_1f4764;
        default: break;
    }

    ctx->pc = 0x1f4668u;

    // 0x1f4668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f4668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f466c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1f466cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x1f4670: 0x24422e4c  addiu       $v0, $v0, 0x2E4C
    ctx->pc = 0x1f4670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11852));
    // 0x1f4674: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4678: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1f4678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1f467c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f467cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f4680: 0x24a507d0  addiu       $a1, $a1, 0x7D0
    ctx->pc = 0x1f4680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2000));
    // 0x1f4684: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1f4684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1f4688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f468c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f468cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f4690: 0xac202e40  sw          $zero, 0x2E40($at)
    ctx->pc = 0x1f4690u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E40u, _value); } while (0);
    // 0x1f4694: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x1f4694u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x1f4698: 0x24c62e34  addiu       $a2, $a2, 0x2E34
    ctx->pc = 0x1f4698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11828));
    // 0x1f469c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f469cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f46a0: 0xac202e44  sw          $zero, 0x2E44($at)
    ctx->pc = 0x1f46a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E44u, _value); } while (0);
    // 0x1f46a4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x1f46a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x1f46a8: 0x24e72e38  addiu       $a3, $a3, 0x2E38
    ctx->pc = 0x1f46a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11832));
    // 0x1f46ac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f46acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f46b0: 0xac202e48  sw          $zero, 0x2E48($at)
    ctx->pc = 0x1f46b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E48u, _value); } while (0);
    // 0x1f46b4: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x1f46b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x1f46b8: 0x25082e3c  addiu       $t0, $t0, 0x2E3C
    ctx->pc = 0x1f46b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 11836));
    // 0x1f46bc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f46bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f46c0: 0xac202e4c  sw          $zero, 0x2E4C($at)
    ctx->pc = 0x1f46c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E4Cu, _value); } while (0);
    // 0x1f46c4: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x1f46c4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x1f46c8: 0x25292e40  addiu       $t1, $t1, 0x2E40
    ctx->pc = 0x1f46c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 11840));
    // 0x1f46cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f46ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f46d0: 0xac202e34  sw          $zero, 0x2E34($at)
    ctx->pc = 0x1f46d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E34u, _value); } while (0);
    // 0x1f46d4: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x1f46d4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
    // 0x1f46d8: 0x254a2e44  addiu       $t2, $t2, 0x2E44
    ctx->pc = 0x1f46d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 11844));
    // 0x1f46dc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f46dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f46e0: 0xac202e38  sw          $zero, 0x2E38($at)
    ctx->pc = 0x1f46e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912E38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E38u, _value); } while (0);
    // 0x1f46e4: 0x3c0b0091  lui         $t3, 0x91
    ctx->pc = 0x1f46e4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)145 << 16));
    // 0x1f46e8: 0x256b2e48  addiu       $t3, $t3, 0x2E48
    ctx->pc = 0x1f46e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 11848));
    // 0x1f46ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F46ECu;
    SET_GPR_U32(ctx, 31, 0x1F46F4u);
    ctx->pc = 0x1F46F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F46ECu;
    // 0x1f46f0: 0xaf8056cc  sw          $zero, 0x56CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22220), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F46ECu, 0x1F46F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F46F4u;
label_1f46f4:
    // 0x1f46f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f46f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f46f8: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F46F8u;
    {
        const bool branch_taken_0x1f46f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F46F8u;
        // 0x1f46fc: 0x3c054e49  lui         $a1, 0x4E49 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f46f8) {
            ctx->pc = 0x1F4758u;
            goto label_1f4758;
        }
    }
    ctx->pc = 0x1F4700u;
    // 0x1f4700: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1f4700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x1f4704: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1f4704u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x1f4708: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1f4708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f470c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f470cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f4710: 0xc4232e34  lwc1        $f3, 0x2E34($at)
    ctx->pc = 0x1f4710u;
    { uint32_t bits = FAST_READ32(0x912E34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f4714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4718: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f4718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f471c: 0xc4222e38  lwc1        $f2, 0x2E38($at)
    ctx->pc = 0x1f471cu;
    { uint32_t bits = FAST_READ32(0x912E38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f4720: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x1f4720u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x1f4724: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f4724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f4728: 0xc4202e3c  lwc1        $f0, 0x2E3C($at)
    ctx->pc = 0x1f4728u;
    { uint32_t bits = FAST_READ32(0x912E3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f472c: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x1f472cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1f4730: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x1f4730u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1f4734: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1f4734u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f4738: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f4738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f473c: 0xe4232e34  swc1        $f3, 0x2E34($at)
    ctx->pc = 0x1f473cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912E34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E34u, _value); } while (0); }
    // 0x1f4740: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1f4740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1f4744: 0xe4222e38  swc1        $f2, 0x2E38($at)
    ctx->pc = 0x1f4744u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912E38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E38u, _value); } while (0); }
    // 0x1f4748: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1F4748u;
    SET_GPR_U32(ctx, 31, 0x1F4750u);
    ctx->pc = 0x1F474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4748u;
    // 0x1f474c: 0xe78056cc  swc1        $f0, 0x56CC($gp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22220), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1F4748u, 0x1F4750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4750u;
label_1f4750:
    // 0x1f4750: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4750u;
    {
        const bool branch_taken_0x1f4750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4750u;
        // 0x1f4754: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4750) {
            ctx->pc = 0x1F4764u;
            goto label_1f4764;
        }
    }
    ctx->pc = 0x1F4758u;
label_1f4758:
    // 0x1f4758: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f475c: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1F475Cu;
    SET_GPR_U32(ctx, 31, 0x1F4764u);
    ctx->pc = 0x1F4760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F475Cu;
    // 0x1f4760: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1F475Cu, 0x1F4764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4764u;
label_1f4764:
    // 0x1f4764: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f4764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4768: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f4768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f476c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1f476cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4770: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4770u;
        // 0x1f4774: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4778u;
}
