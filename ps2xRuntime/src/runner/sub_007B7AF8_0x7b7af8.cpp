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

// Function: sub_007B7AF8
// Address: 0x7b7af8 - 0x7b7bc0
void sub_007B7AF8_0x7b7af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B7AF8_0x7b7af8");
#endif

    switch (ctx->pc) {
        case 0x7b7b34u: goto label_7b7b34;
        case 0x7b7b4cu: goto label_7b7b4c;
        case 0x7b7b5cu: goto label_7b7b5c;
        case 0x7b7b78u: goto label_7b7b78;
        case 0x7b7b8cu: goto label_7b7b8c;
        case 0x7b7ba0u: goto label_7b7ba0;
        default: break;
    }

    ctx->pc = 0x7b7af8u;

    // 0x7b7af8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7b7af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7b7afc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7b7afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7b7b00: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7b7b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7b7b04: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x7b7b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x7b7b08: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7b7b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7b7b0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7b7b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7b10: 0x904300b8  lbu         $v1, 0xB8($v0)
    ctx->pc = 0x7b7b10u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9000B8u));
    // 0x7b7b14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b7b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7b18: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7b7b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7b7b1c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x7b7b1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x7b7b20: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x7b7b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x7b7b24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b7b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7b28: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x7b7b28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7b7b2c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7B7B2Cu;
    SET_GPR_U32(ctx, 31, 0x7B7B34u);
    ctx->pc = 0x7B7B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7B2Cu;
    // 0x7b7b30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B7B2Cu, 0x7B7B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7B34u;
label_7b7b34:
    // 0x7b7b34: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7b7b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7b7b38: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7b7b38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7b3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b7b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7b40: 0x24a5f290  addiu       $a1, $a1, -0xD70
    ctx->pc = 0x7b7b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963856));
    // 0x7b7b44: 0xc1ed99c  jal         func_7B6670
    ctx->pc = 0x7B7B44u;
    SET_GPR_U32(ctx, 31, 0x7B7B4Cu);
    ctx->pc = 0x7B7B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7B44u;
    // 0x7b7b48: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6670u, 0x7B7B44u, 0x7B7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7B4Cu;
label_7b7b4c:
    // 0x7b7b4c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7b7b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7b7b50: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7b7b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7b54: 0xc1edcbc  jal         func_7B72F0
    ctx->pc = 0x7B7B54u;
    SET_GPR_U32(ctx, 31, 0x7B7B5Cu);
    ctx->pc = 0x7B7B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7B54u;
    // 0x7b7b58: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B72F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B72F0u, 0x7B7B54u, 0x7B7B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7B5Cu;
label_7b7b5c:
    // 0x7b7b5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b7b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7b60: 0x601000c  bgez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x7B7B60u;
    {
        const bool branch_taken_0x7b7b60 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7B7B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7B60u;
        // 0x7b7b64: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7b60) {
            ctx->pc = 0x7B7B94u;
            goto label_7b7b94;
        }
    }
    ctx->pc = 0x7B7B68u;
    // 0x7b7b68: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7b7b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7b7b6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7b7b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7b70: 0xc1edcbc  jal         func_7B72F0
    ctx->pc = 0x7B7B70u;
    SET_GPR_U32(ctx, 31, 0x7B7B78u);
    ctx->pc = 0x7B7B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7B70u;
    // 0x7b7b74: 0x24060202  addiu       $a2, $zero, 0x202 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B72F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B72F0u, 0x7B7B70u, 0x7B7B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7B78u;
label_7b7b78:
    // 0x7b7b78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b7b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7b7c: 0x6010005  bgez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B7B7Cu;
    {
        const bool branch_taken_0x7b7b7c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7B7B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7B7Cu;
        // 0x7b7b80: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7b7c) {
            ctx->pc = 0x7B7B94u;
            goto label_7b7b94;
        }
    }
    ctx->pc = 0x7B7B84u;
    // 0x7b7b84: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7B7B84u;
    SET_GPR_U32(ctx, 31, 0x7B7B8Cu);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7B7B84u, 0x7B7B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7B8Cu;
label_7b7b8c:
    // 0x7b7b8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7b7b8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7b90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b7b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b7b94:
    // 0x7b7b94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b7b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7b98: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B7B98u;
    SET_GPR_U32(ctx, 31, 0x7B7BA0u);
    ctx->pc = 0x7B7B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7B98u;
    // 0x7b7b9c: 0x52800b  movn        $s0, $v0, $s2 (Delay Slot)
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B7B98u, 0x7B7BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7BA0u;
label_7b7ba0:
    // 0x7b7ba0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b7ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7ba4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7b7ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7b7ba8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7b7ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7b7bac: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7b7bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7b7bb0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x7b7bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7b7bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B7BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B7BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7BB4u;
        // 0x7b7bb8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B7BBCu;
    // 0x7b7bbc: 0x0  nop
    ctx->pc = 0x7b7bbcu;
    // NOP
}
