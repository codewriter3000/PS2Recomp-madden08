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

// Function: FUN_00436640
// Address: 0x436640 - 0x4366f8
void FUN_00436640_0x436640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00436640_0x436640");
#endif

    switch (ctx->pc) {
        case 0x436680u: goto label_436680;
        case 0x4366ecu: goto label_4366ec;
        default: break;
    }

    ctx->pc = 0x436640u;

    // 0x436640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x436640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x436644: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x436644u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436648: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x436648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43664c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x43664cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x436650: 0x24848b38  addiu       $a0, $a0, -0x74C8
    ctx->pc = 0x436650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937400));
    // 0x436654: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x436658: 0x95070016  lhu         $a3, 0x16($t0)
    ctx->pc = 0x436658u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 22)));
    // 0x43665c: 0x24a58a58  addiu       $a1, $a1, -0x75A8
    ctx->pc = 0x43665cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937176));
    // 0x436660: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x436660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436664: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x436664u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x436668: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x436668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x43666c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x43666cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x436670: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x436670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436674: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x436674u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x436678: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x436678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x43667c: 0x0  nop
    ctx->pc = 0x43667cu;
    // NOP
label_436680:
    // 0x436680: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x436680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x436684: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x436684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x436688: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x436688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x43668c: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x43668cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x436690: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x436690u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x436694: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x436694u;
    {
        const bool branch_taken_0x436694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x436698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436694u;
        // 0x436698: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436694) {
            ctx->pc = 0x436680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_436680;
        }
    }
    ctx->pc = 0x43669Cu;
    // 0x43669c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x43669cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4366a0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4366a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4366a4: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x4366a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4366a8: 0x24428a98  addiu       $v0, $v0, -0x7568
    ctx->pc = 0x4366a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937240));
    // 0x4366ac: 0x3c014033  lui         $at, 0x4033
    ctx->pc = 0x4366acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16435 << 16));
    // 0x4366b0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4366b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4366b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4366b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4366b8: 0x25040070  addiu       $a0, $t0, 0x70
    ctx->pc = 0x4366b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 112));
    // 0x4366bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4366bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4366c0: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x4366c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4366c4: 0xc4c10028  lwc1        $f1, 0x28($a2)
    ctx->pc = 0x4366c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4366c8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x4366c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4366cc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x4366ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4366d0: 0xe5010024  swc1        $f1, 0x24($t0)
    ctx->pc = 0x4366d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 36), bits); }
    // 0x4366d4: 0xc4e0002c  lwc1        $f0, 0x2C($a3)
    ctx->pc = 0x4366d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4366d8: 0xe5000028  swc1        $f0, 0x28($t0)
    ctx->pc = 0x4366d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 40), bits); }
    // 0x4366dc: 0xc4410030  lwc1        $f1, 0x30($v0)
    ctx->pc = 0x4366dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4366e0: 0xe502006c  swc1        $f2, 0x6C($t0)
    ctx->pc = 0x4366e0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 108), bits); }
    // 0x4366e4: 0xc10d940  jal         func_436500
    ctx->pc = 0x4366E4u;
    SET_GPR_U32(ctx, 31, 0x4366ECu);
    ctx->pc = 0x4366E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4366E4u;
    // 0x4366e8: 0xe501002c  swc1        $f1, 0x2C($t0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 44), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x436500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436500u, 0x4366E4u, 0x4366ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4366ECu;
label_4366ec:
    // 0x4366ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4366ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4366f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4366F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4366F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4366F0u;
        // 0x4366f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4366F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4366F8u;
}
