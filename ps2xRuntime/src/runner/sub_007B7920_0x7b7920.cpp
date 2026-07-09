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

// Function: sub_007B7920
// Address: 0x7b7920 - 0x7b7a38
void sub_007B7920_0x7b7920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B7920_0x7b7920");
#endif

    switch (ctx->pc) {
        case 0x7b7964u: goto label_7b7964;
        case 0x7b79a8u: goto label_7b79a8;
        case 0x7b79ccu: goto label_7b79cc;
        case 0x7b79e0u: goto label_7b79e0;
        case 0x7b79f0u: goto label_7b79f0;
        case 0x7b7a10u: goto label_7b7a10;
        default: break;
    }

    ctx->pc = 0x7b7920u;

    // 0x7b7920: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7b7920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x7b7924: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7b7924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7b7928: 0x904300b8  lbu         $v1, 0xB8($v0)
    ctx->pc = 0x7b7928u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9000B8u));
    // 0x7b792c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x7b792cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x7b7930: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x7b7930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x7b7934: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7b7934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7938: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x7b7938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x7b793c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7b793cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7940: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7b7940u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7944: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x7b7944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x7b7948: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x7b7948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x7b794c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x7b794cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x7b7950: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x7b7950u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7b7954: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b7954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7958: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x7b7958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x7b795c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7B795Cu;
    SET_GPR_U32(ctx, 31, 0x7B7964u);
    ctx->pc = 0x7B7960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B795Cu;
    // 0x7b7960: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B795Cu, 0x7B7964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7964u;
label_7b7964:
    // 0x7b7964: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7b7964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7968: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x7b7968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7b796c: 0x2c62002a  sltiu       $v0, $v1, 0x2A
    ctx->pc = 0x7b796cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x7b7970: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x7B7970u;
    {
        const bool branch_taken_0x7b7970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7970u;
        // 0x7b7974: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7970) {
            ctx->pc = 0x7B79F8u;
            goto label_7b79f8;
        }
    }
    ctx->pc = 0x7B7978u;
    // 0x7b7978: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7b7978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7b797c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7b797cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7b7980: 0x244200c0  addiu       $v0, $v0, 0xC0
    ctx->pc = 0x7b7980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x7b7984: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b7984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b7988: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b7988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b798c: 0x800008  jr          $a0
    ctx->pc = 0x7B798Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B7994u: goto label_7b7994;
            case 0x7B79B8u: goto label_7b79b8;
            case 0x7B79E8u: goto label_7b79e8;
            case 0x7B79F8u: goto label_7b79f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B798Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B7994u;
label_7b7994:
    // 0x7b7994: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b7994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7998: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7b7998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b799c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7b799cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b79a0: 0xc1ed99c  jal         func_7B6670
    ctx->pc = 0x7B79A0u;
    SET_GPR_U32(ctx, 31, 0x7B79A8u);
    ctx->pc = 0x7B79A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B79A0u;
    // 0x7b79a4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6670u, 0x7B79A0u, 0x7B79A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B79A8u;
label_7b79a8:
    // 0x7b79a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b79a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b79ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7b79acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b79b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B79B0u;
    {
        const bool branch_taken_0x7b79b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B79B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B79B0u;
        // 0x7b79b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b79b0) {
            ctx->pc = 0x7B79C4u;
            goto label_7b79c4;
        }
    }
    ctx->pc = 0x7B79B8u;
label_7b79b8:
    // 0x7b79b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b79b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b79bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b79bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b79c0: 0x24060203  addiu       $a2, $zero, 0x203
    ctx->pc = 0x7b79c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 515));
label_7b79c4:
    // 0x7b79c4: 0xc1edcbc  jal         func_7B72F0
    ctx->pc = 0x7B79C4u;
    SET_GPR_U32(ctx, 31, 0x7B79CCu);
    ctx->pc = 0x7B72F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B72F0u, 0x7B79C4u, 0x7B79CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B79CCu;
label_7b79cc:
    // 0x7b79cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b79ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b79d0: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x7B79D0u;
    {
        const bool branch_taken_0x7b79d0 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7B79D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B79D0u;
        // 0x7b79d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b79d0) {
            ctx->pc = 0x7B7A04u;
            goto label_7b7a04;
        }
    }
    ctx->pc = 0x7B79D8u;
    // 0x7b79d8: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7B79D8u;
    SET_GPR_U32(ctx, 31, 0x7B79E0u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7B79D8u, 0x7B79E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B79E0u;
label_7b79e0:
    // 0x7b79e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B79E0u;
    {
        const bool branch_taken_0x7b79e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B79E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B79E0u;
        // 0x7b79e4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b79e0) {
            ctx->pc = 0x7B7A00u;
            goto label_7b7a00;
        }
    }
    ctx->pc = 0x7B79E8u;
label_7b79e8:
    // 0x7b79e8: 0xc1edeb6  jal         func_7B7AD8
    ctx->pc = 0x7B79E8u;
    SET_GPR_U32(ctx, 31, 0x7B79F0u);
    ctx->pc = 0x7B79ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B79E8u;
    // 0x7b79ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7AD8u, 0x7B79E8u, 0x7B79F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B79F0u;
label_7b79f0:
    // 0x7b79f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B79F0u;
    {
        const bool branch_taken_0x7b79f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B79F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B79F0u;
        // 0x7b79f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b79f0) {
            ctx->pc = 0x7B7A00u;
            goto label_7b7a00;
        }
    }
    ctx->pc = 0x7B79F8u;
label_7b79f8:
    // 0x7b79f8: 0x3c13000a  lui         $s3, 0xA
    ctx->pc = 0x7b79f8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)10 << 16));
    // 0x7b79fc: 0x3673000a  ori         $s3, $s3, 0xA
    ctx->pc = 0x7b79fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)10);
label_7b7a00:
    // 0x7b7a00: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b7a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b7a04:
    // 0x7b7a04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7b7a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7a08: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B7A08u;
    SET_GPR_U32(ctx, 31, 0x7B7A10u);
    ctx->pc = 0x7B7A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7A08u;
    // 0x7b7a0c: 0x53800b  movn        $s0, $v0, $s3 (Delay Slot)
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B7A08u, 0x7B7A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7A10u;
label_7b7a10:
    // 0x7b7a10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b7a10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7a14: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x7b7a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7b7a18: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x7b7a18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7b7a1c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x7b7a1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7b7a20: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x7b7a20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7b7a24: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x7b7a24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7b7a28: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x7b7a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7b7a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B7A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B7A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7A2Cu;
        // 0x7b7a30: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B7A34u;
    // 0x7b7a34: 0x0  nop
    ctx->pc = 0x7b7a34u;
    // NOP
}
