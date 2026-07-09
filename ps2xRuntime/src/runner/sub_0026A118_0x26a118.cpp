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

// Function: sub_0026A118
// Address: 0x26a118 - 0x26a238
void sub_0026A118_0x26a118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A118_0x26a118");
#endif

    switch (ctx->pc) {
        case 0x26a17cu: goto label_26a17c;
        case 0x26a194u: goto label_26a194;
        case 0x26a1acu: goto label_26a1ac;
        case 0x26a1c0u: goto label_26a1c0;
        case 0x26a1c8u: goto label_26a1c8;
        case 0x26a1ecu: goto label_26a1ec;
        case 0x26a200u: goto label_26a200;
        default: break;
    }

    ctx->pc = 0x26a118u;

    // 0x26a118: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x26a118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x26a11c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x26a11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x26a120: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x26a120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x26a124: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x26a124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a128: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x26a128u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a12c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x26a12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x26a130: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x26a130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x26a134: 0x21e1023  subu        $v0, $s0, $fp
    ctx->pc = 0x26a134u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x26a138: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x26a138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x26a13c: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x26a13cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26a140: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x26a140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x26a144: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x26a144u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a148: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x26a148u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x26a14c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x26a14cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a150: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x26a150u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a154: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x26a154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x26a158: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x26a158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x26a15c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x26a15cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x26a160: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x26a160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x26a164: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x26a164u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x26a168: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26a16c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26a16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a170: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26a170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a174: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x26A174u;
    SET_GPR_U32(ctx, 31, 0x26A17Cu);
    ctx->pc = 0x26A178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A174u;
    // 0x26a178: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x26A174u, 0x26A17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A17Cu;
label_26a17c:
    // 0x26a17c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x26a17cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a180: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x26a180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a184: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26a184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a188: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x26a188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a18c: 0xc0b0d2c  jal         func_2C34B0
    ctx->pc = 0x26A18Cu;
    SET_GPR_U32(ctx, 31, 0x26A194u);
    ctx->pc = 0x26A190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A18Cu;
    // 0x26a190: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C34B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C34B0u, 0x26A18Cu, 0x26A194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A194u;
label_26a194:
    // 0x26a194: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26a194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a198: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26a198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a19c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x26a19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a1a0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26a1a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a1a4: 0xc0b0d2c  jal         func_2C34B0
    ctx->pc = 0x26A1A4u;
    SET_GPR_U32(ctx, 31, 0x26A1ACu);
    ctx->pc = 0x26A1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A1A4u;
    // 0x26a1a8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C34B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C34B0u, 0x26A1A4u, 0x26A1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A1ACu;
label_26a1ac:
    // 0x26a1ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a1b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26a1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a1b4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x26a1b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a1b8: 0xc1b0c80  jal         func_6C3200
    ctx->pc = 0x26A1B8u;
    SET_GPR_U32(ctx, 31, 0x26A1C0u);
    ctx->pc = 0x26A1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A1B8u;
    // 0x26a1bc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3200u, 0x26A1B8u, 0x26A1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A1C0u;
label_26a1c0:
    // 0x26a1c0: 0x1a60000d  blez        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x26A1C0u;
    {
        const bool branch_taken_0x26a1c0 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x26A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A1C0u;
        // 0x26a1c4: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a1c0) {
            ctx->pc = 0x26A1F8u;
            goto label_26a1f8;
        }
    }
    ctx->pc = 0x26A1C8u;
label_26a1c8:
    // 0x26a1c8: 0x3d23821  addu        $a3, $fp, $s2
    ctx->pc = 0x26a1c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
    // 0x26a1cc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x26a1ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26a1d0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x26a1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a1d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26a1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a1d8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x26a1d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a1dc: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x26a1dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a1e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26a1e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26a1e4: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26A1E4u;
    SET_GPR_U32(ctx, 31, 0x26A1ECu);
    ctx->pc = 0x26A1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A1E4u;
    // 0x26a1e8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26A1E4u, 0x26A1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A1ECu;
label_26a1ec:
    // 0x26a1ec: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x26a1ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x26a1f0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x26A1F0u;
    {
        const bool branch_taken_0x26a1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A1F0u;
        // 0x26a1f4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a1f0) {
            ctx->pc = 0x26A1C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26a1c8;
        }
    }
    ctx->pc = 0x26A1F8u;
label_26a1f8:
    // 0x26a1f8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x26A1F8u;
    SET_GPR_U32(ctx, 31, 0x26A200u);
    ctx->pc = 0x26A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A1F8u;
    // 0x26a1fc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x26A1F8u, 0x26A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A200u;
label_26a200:
    // 0x26a200: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x26a200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26a204: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x26a204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26a208: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x26a208u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26a20c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x26a20cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26a210: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x26a210u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26a214: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x26a214u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26a218: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x26a218u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26a21c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x26a21cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a220: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x26a220u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a228: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x26a228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26a22c: 0x3e00008  jr          $ra
    ctx->pc = 0x26A22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A22Cu;
        // 0x26a230: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A234u;
    // 0x26a234: 0x0  nop
    ctx->pc = 0x26a234u;
    // NOP
}
