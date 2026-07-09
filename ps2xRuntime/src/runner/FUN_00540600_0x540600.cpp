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

// Function: FUN_00540600
// Address: 0x540600 - 0x540708
void FUN_00540600_0x540600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00540600_0x540600");
#endif

    switch (ctx->pc) {
        case 0x540678u: goto label_540678;
        case 0x540690u: goto label_540690;
        case 0x5406a8u: goto label_5406a8;
        default: break;
    }

    ctx->pc = 0x540600u;

    // 0x540600: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x540600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x540604: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x540604u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x540608: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x540608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x54060c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x54060cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x540610: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x540610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x540614: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x540614u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x540618: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x540618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x54061c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54061cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540620: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x540620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x540624: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x540624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540628: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x540628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x54062c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x54062cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540630: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x540630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x540634: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x540634u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x540638: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x540638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x54063c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x54063cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540640: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x540640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x540644: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x540644u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540648: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x540648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x54064c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x54064cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540650: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x540650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x540654: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x540654u;
    {
        const bool branch_taken_0x540654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x540658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540654u;
        // 0x540658: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540654) {
            ctx->pc = 0x5406B8u;
            goto label_5406b8;
        }
    }
    ctx->pc = 0x54065Cu;
    // 0x54065c: 0x2cc2000b  sltiu       $v0, $a2, 0xB
    ctx->pc = 0x54065cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x540660: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x540660u;
    {
        const bool branch_taken_0x540660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x540660) {
            ctx->pc = 0x5406B8u;
            goto label_5406b8;
        }
    }
    ctx->pc = 0x540668u;
    // 0x540668: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x540668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54066c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x54066Cu;
    {
        const bool branch_taken_0x54066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x540670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54066Cu;
        // 0x540670: 0x3415ffff  ori         $s5, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54066c) {
            ctx->pc = 0x54067Cu;
            goto label_54067c;
        }
    }
    ctx->pc = 0x540674u;
    // 0x540674: 0x0  nop
    ctx->pc = 0x540674u;
    // NOP
label_540678:
    // 0x540678: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x540678u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_54067c:
    // 0x54067c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x54067cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x540680: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x540680u;
    {
        const bool branch_taken_0x540680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x540684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540680u;
        // 0x540684: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540680) {
            ctx->pc = 0x5406B8u;
            goto label_5406b8;
        }
    }
    ctx->pc = 0x540688u;
    // 0x540688: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x540688u;
    SET_GPR_U32(ctx, 31, 0x540690u);
    ctx->pc = 0x54068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x540688u;
    // 0x54068c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x540688u, 0x540690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540690u;
label_540690:
    // 0x540690: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x540690u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540694: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x540694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540698: 0x26450bfc  addiu       $a1, $s2, 0xBFC
    ctx->pc = 0x540698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 3068));
    // 0x54069c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x54069cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5406a0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5406A0u;
    SET_GPR_U32(ctx, 31, 0x5406A8u);
    ctx->pc = 0x5406A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5406A0u;
    // 0x5406a4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5406A0u, 0x5406A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5406A8u;
label_5406a8:
    // 0x5406a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5406a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5406ac: 0x1075fff2  beq         $v1, $s5, . + 4 + (-0xE << 2)
    ctx->pc = 0x5406ACu;
    {
        const bool branch_taken_0x5406ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x5406B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5406ACu;
        // 0x5406b0: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5406ac) {
            ctx->pc = 0x540678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_540678;
        }
    }
    ctx->pc = 0x5406B4u;
    // 0x5406b4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5406b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5406b8:
    // 0x5406b8: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x5406B8u;
    {
        const bool branch_taken_0x5406b8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5406BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5406B8u;
        // 0x5406bc: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5406b8) {
            ctx->pc = 0x5406D8u;
            goto label_5406d8;
        }
    }
    ctx->pc = 0x5406C0u;
    // 0x5406c0: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5406C0u;
    {
        const bool branch_taken_0x5406c0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x5406c0) {
            ctx->pc = 0x5406C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5406C0u;
            // 0x5406c4: 0xaec30000  sw          $v1, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5406C8u;
            goto label_5406c8;
        }
    }
    ctx->pc = 0x5406C8u;
label_5406c8:
    // 0x5406c8: 0x56e00001  bnel        $s7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5406C8u;
    {
        const bool branch_taken_0x5406c8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x5406c8) {
            ctx->pc = 0x5406CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5406C8u;
            // 0x5406cc: 0xa2f00000  sb          $s0, 0x0($s7) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5406D0u;
            goto label_5406d0;
        }
    }
    ctx->pc = 0x5406D0u;
label_5406d0:
    // 0x5406d0: 0x240f02d  daddu       $fp, $s2, $zero
    ctx->pc = 0x5406d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5406d4: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x5406d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_5406d8:
    // 0x5406d8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5406d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5406dc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5406dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5406e0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5406e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5406e4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5406e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5406e8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5406e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5406ec: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5406ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5406f0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5406f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5406f4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5406f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5406f8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5406f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5406fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5406fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x540700: 0x3e00008  jr          $ra
    ctx->pc = 0x540700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540700u;
        // 0x540704: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540708u;
}
