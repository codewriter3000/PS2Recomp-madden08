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

// Function: sub_00405E08
// Address: 0x405e08 - 0x405f18
void sub_00405E08_0x405e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00405E08_0x405e08");
#endif

    switch (ctx->pc) {
        case 0x405e50u: goto label_405e50;
        case 0x405e68u: goto label_405e68;
        case 0x405e84u: goto label_405e84;
        case 0x405e9cu: goto label_405e9c;
        case 0x405eb4u: goto label_405eb4;
        case 0x405eccu: goto label_405ecc;
        case 0x405ee8u: goto label_405ee8;
        default: break;
    }

    ctx->pc = 0x405e08u;

    // 0x405e08: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x405e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x405e0c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x405e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x405e10: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x405e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x405e14: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x405e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405e18: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x405e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x405e1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x405e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405e20: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x405e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x405e24: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x405e24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405e28: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x405e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x405e2c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x405e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x405e30: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x405e30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405e34: 0x82820000  lb          $v0, 0x0($s4)
    ctx->pc = 0x405e34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x405e38: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x405E38u;
    {
        const bool branch_taken_0x405e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405E38u;
        // 0x405e3c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405e38) {
            ctx->pc = 0x405EF0u;
            goto label_405ef0;
        }
    }
    ctx->pc = 0x405E40u;
    // 0x405e40: 0x26240a60  addiu       $a0, $s1, 0xA60
    ctx->pc = 0x405e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2656));
    // 0x405e44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x405e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405e48: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x405E48u;
    SET_GPR_U32(ctx, 31, 0x405E50u);
    ctx->pc = 0x405E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405E48u;
    // 0x405e4c: 0x24060333  addiu       $a2, $zero, 0x333 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 819));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x405E48u, 0x405E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405E50u;
label_405e50:
    // 0x405e50: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x405e50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405e54: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x405e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405e58: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x405e58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405e5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x405e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405e60: 0xc100f56  jal         func_403D58
    ctx->pc = 0x405E60u;
    SET_GPR_U32(ctx, 31, 0x405E68u);
    ctx->pc = 0x405E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405E60u;
    // 0x405e64: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D58u, 0x405E60u, 0x405E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405E68u;
label_405e68:
    // 0x405e68: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405e68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405e6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405e70: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x405e70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x405e74: 0x24c632d0  addiu       $a2, $a2, 0x32D0
    ctx->pc = 0x405e74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13008));
    // 0x405e78: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x405e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x405e7c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x405E7Cu;
    SET_GPR_U32(ctx, 31, 0x405E84u);
    ctx->pc = 0x405E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405E7Cu;
    // 0x405e80: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x405E7Cu, 0x405E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405E84u;
label_405e84:
    // 0x405e84: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405e84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405e88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405e8c: 0x24c63258  addiu       $a2, $a2, 0x3258
    ctx->pc = 0x405e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12888));
    // 0x405e90: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x405e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x405e94: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405E94u;
    SET_GPR_U32(ctx, 31, 0x405E9Cu);
    ctx->pc = 0x405E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405E94u;
    // 0x405e98: 0x26270744  addiu       $a3, $s1, 0x744 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405E94u, 0x405E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405E9Cu;
label_405e9c:
    // 0x405e9c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405ea0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405ea4: 0x24c63248  addiu       $a2, $a2, 0x3248
    ctx->pc = 0x405ea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12872));
    // 0x405ea8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x405ea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405eac: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405EACu;
    SET_GPR_U32(ctx, 31, 0x405EB4u);
    ctx->pc = 0x405EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405EACu;
    // 0x405eb0: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405EACu, 0x405EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405EB4u;
label_405eb4:
    // 0x405eb4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405eb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405ebc: 0x24c63358  addiu       $a2, $a2, 0x3358
    ctx->pc = 0x405ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13144));
    // 0x405ec0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x405ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x405ec4: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x405EC4u;
    SET_GPR_U32(ctx, 31, 0x405ECCu);
    ctx->pc = 0x405EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405EC4u;
    // 0x405ec8: 0x24070014  addiu       $a3, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x405EC4u, 0x405ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405ECCu;
label_405ecc:
    // 0x405ecc: 0x2403270f  addiu       $v1, $zero, 0x270F
    ctx->pc = 0x405eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    // 0x405ed0: 0x3c055553  lui         $a1, 0x5553
    ctx->pc = 0x405ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21843 << 16));
    // 0x405ed4: 0xae230a5c  sw          $v1, 0xA5C($s1)
    ctx->pc = 0x405ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2652), GPR_U32(ctx, 3));
    // 0x405ed8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x405ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405edc: 0x34a54348  ori         $a1, $a1, 0x4348
    ctx->pc = 0x405edcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17224);
    // 0x405ee0: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x405EE0u;
    SET_GPR_U32(ctx, 31, 0x405EE8u);
    ctx->pc = 0x405EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405EE0u;
    // 0x405ee4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x405EE0u, 0x405EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405EE8u;
label_405ee8:
    // 0x405ee8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x405EE8u;
    {
        const bool branch_taken_0x405ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x405EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405EE8u;
        // 0x405eec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405ee8) {
            ctx->pc = 0x405EF4u;
            goto label_405ef4;
        }
    }
    ctx->pc = 0x405EF0u;
label_405ef0:
    // 0x405ef0: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x405ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_405ef4:
    // 0x405ef4: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x405ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x405ef8: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x405ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x405efc: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x405efcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x405f00: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x405f00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x405f04: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x405f04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x405f08: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x405f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x405f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x405F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x405F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405F0Cu;
        // 0x405f10: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x405F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x405F14u;
    // 0x405f14: 0x0  nop
    ctx->pc = 0x405f14u;
    // NOP
}
