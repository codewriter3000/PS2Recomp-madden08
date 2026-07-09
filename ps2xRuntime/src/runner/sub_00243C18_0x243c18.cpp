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

// Function: sub_00243C18
// Address: 0x243c18 - 0x243dc8
void sub_00243C18_0x243c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243C18_0x243c18");
#endif

    switch (ctx->pc) {
        case 0x243c5cu: goto label_243c5c;
        case 0x243c7cu: goto label_243c7c;
        case 0x243c84u: goto label_243c84;
        case 0x243c98u: goto label_243c98;
        case 0x243ca8u: goto label_243ca8;
        case 0x243cb0u: goto label_243cb0;
        case 0x243cc4u: goto label_243cc4;
        case 0x243cccu: goto label_243ccc;
        case 0x243ce8u: goto label_243ce8;
        case 0x243d00u: goto label_243d00;
        case 0x243d10u: goto label_243d10;
        case 0x243d34u: goto label_243d34;
        case 0x243d48u: goto label_243d48;
        case 0x243d6cu: goto label_243d6c;
        case 0x243d84u: goto label_243d84;
        case 0x243d8cu: goto label_243d8c;
        case 0x243d98u: goto label_243d98;
        default: break;
    }

    ctx->pc = 0x243c18u;

    // 0x243c18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x243c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x243c1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x243c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243c20: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x243c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x243c24: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x243c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x243c28: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x243c28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243c2c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x243c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x243c30: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x243c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x243c34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x243c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243c38: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x243c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x243c3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x243c3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243c40: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x243c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x243c44: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x243c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x243c48: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x243c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x243c4c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x243c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x243c50: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x243c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x243c54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x243C54u;
    SET_GPR_U32(ctx, 31, 0x243C5Cu);
    ctx->pc = 0x243C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243C54u;
    // 0x243c58: 0x24137fff  addiu       $s3, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x243C54u, 0x243C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243C5Cu;
label_243c5c:
    // 0x243c5c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x243c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x243c60: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x243c60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x243c64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x243c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x243c68: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x243c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x243c6c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x243c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x243c70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x243c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243c74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x243C74u;
    SET_GPR_U32(ctx, 31, 0x243C7Cu);
    ctx->pc = 0x243C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243C74u;
    // 0x243c78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x243C74u, 0x243C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243C7Cu;
label_243c7c:
    // 0x243c7c: 0xc0910a6  jal         func_244298
    ctx->pc = 0x243C7Cu;
    SET_GPR_U32(ctx, 31, 0x243C84u);
    ctx->pc = 0x243C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243C7Cu;
    // 0x243c80: 0xafb30020  sw          $s3, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244298u, 0x243C7Cu, 0x243C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243C84u;
label_243c84:
    // 0x243c84: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243c84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243c88: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x243c88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243c8c: 0x24a5ec50  addiu       $a1, $a1, -0x13B0
    ctx->pc = 0x243c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962256));
    // 0x243c90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243C90u;
    SET_GPR_U32(ctx, 31, 0x243C98u);
    ctx->pc = 0x243C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243C90u;
    // 0x243c94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243C90u, 0x243C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243C98u;
label_243c98:
    // 0x243c98: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243c98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243c9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243ca0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243CA0u;
    SET_GPR_U32(ctx, 31, 0x243CA8u);
    ctx->pc = 0x243CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243CA0u;
    // 0x243ca4: 0x24a5ec80  addiu       $a1, $a1, -0x1380 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243CA0u, 0x243CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243CA8u;
label_243ca8:
    // 0x243ca8: 0xc090ec6  jal         func_243B18
    ctx->pc = 0x243CA8u;
    SET_GPR_U32(ctx, 31, 0x243CB0u);
    ctx->pc = 0x243CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243CA8u;
    // 0x243cac: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243B18u, 0x243CA8u, 0x243CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243CB0u;
label_243cb0:
    // 0x243cb0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243cb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243cb8: 0x24a5ecb0  addiu       $a1, $a1, -0x1350
    ctx->pc = 0x243cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962352));
    // 0x243cbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243CBCu;
    SET_GPR_U32(ctx, 31, 0x243CC4u);
    ctx->pc = 0x243CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243CBCu;
    // 0x243cc0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243CBCu, 0x243CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243CC4u;
label_243cc4:
    // 0x243cc4: 0xc090ede  jal         func_243B78
    ctx->pc = 0x243CC4u;
    SET_GPR_U32(ctx, 31, 0x243CCCu);
    ctx->pc = 0x243B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243B78u, 0x243CC4u, 0x243CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243CCCu;
label_243ccc:
    // 0x243ccc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243cd0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x243cd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243cd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x243cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243cd8: 0x24a5ecd8  addiu       $a1, $a1, -0x1328
    ctx->pc = 0x243cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962392));
    // 0x243cdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x243cdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243ce0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243CE0u;
    SET_GPR_U32(ctx, 31, 0x243CE8u);
    ctx->pc = 0x243CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243CE0u;
    // 0x243ce4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243CE0u, 0x243CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243CE8u;
label_243ce8:
    // 0x243ce8: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x243ce8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243cec: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x243CECu;
    {
        const bool branch_taken_0x243cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x243CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243CECu;
        // 0x243cf0: 0x3c160015  lui         $s6, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243cec) {
            ctx->pc = 0x243D58u;
            goto label_243d58;
        }
    }
    ctx->pc = 0x243CF4u;
    // 0x243cf4: 0x3c150015  lui         $s5, 0x15
    ctx->pc = 0x243cf4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)21 << 16));
    // 0x243cf8: 0x3c140015  lui         $s4, 0x15
    ctx->pc = 0x243cf8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)21 << 16));
    // 0x243cfc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x243cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_243d00:
    // 0x243d00: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x243d00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x243d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243d08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243D08u;
    SET_GPR_U32(ctx, 31, 0x243D10u);
    ctx->pc = 0x243D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243D08u;
    // 0x243d0c: 0x26c5ec30  addiu       $a1, $s6, -0x13D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294962224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243D08u, 0x243D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243D10u;
label_243d10:
    // 0x243d10: 0x2718021  addu        $s0, $s3, $s1
    ctx->pc = 0x243d10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x243d14: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x243d14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243d18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x243d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x243d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243d20: 0x26a5ed00  addiu       $a1, $s5, -0x1300
    ctx->pc = 0x243d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294962432));
    // 0x243d24: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x243d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243d28: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x243d28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243d2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243D2Cu;
    SET_GPR_U32(ctx, 31, 0x243D34u);
    ctx->pc = 0x243D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243D2Cu;
    // 0x243d30: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243D2Cu, 0x243D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243D34u;
label_243d34:
    // 0x243d34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x243d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243d38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x243d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243d3c: 0x2685ed30  addiu       $a1, $s4, -0x12D0
    ctx->pc = 0x243d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294962480));
    // 0x243d40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243D40u;
    SET_GPR_U32(ctx, 31, 0x243D48u);
    ctx->pc = 0x243D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243D40u;
    // 0x243d44: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243D40u, 0x243D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243D48u;
label_243d48:
    // 0x243d48: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x243d48u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243d4c: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x243d4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x243d50: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x243D50u;
    {
        const bool branch_taken_0x243d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x243D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D50u;
        // 0x243d54: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243d50) {
            ctx->pc = 0x243D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_243d00;
        }
    }
    ctx->pc = 0x243D58u;
label_243d58:
    // 0x243d58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x243d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243d5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x243D5Cu;
    {
        const bool branch_taken_0x243d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x243D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243D5Cu;
        // 0x243d60: 0x8f87e1d8  lw          $a3, -0x1E28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243d5c) {
            ctx->pc = 0x243D70u;
            goto label_243d70;
        }
    }
    ctx->pc = 0x243D64u;
    // 0x243d64: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x243D64u;
    SET_GPR_U32(ctx, 31, 0x243D6Cu);
    ctx->pc = 0x243D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243D64u;
    // 0x243d68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x243D64u, 0x243D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243D6Cu;
label_243d6c:
    // 0x243d6c: 0x8f87e1d8  lw          $a3, -0x1E28($gp)
    ctx->pc = 0x243d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959576)));
label_243d70:
    // 0x243d70: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x243d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x243d74: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x243d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243d78: 0x24a5ed68  addiu       $a1, $a1, -0x1298
    ctx->pc = 0x243d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962536));
    // 0x243d7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x243D7Cu;
    SET_GPR_U32(ctx, 31, 0x243D84u);
    ctx->pc = 0x243D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243D7Cu;
    // 0x243d80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x243D7Cu, 0x243D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243D84u;
label_243d84:
    // 0x243d84: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x243D84u;
    SET_GPR_U32(ctx, 31, 0x243D8Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x243D84u, 0x243D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243D8Cu;
label_243d8c:
    // 0x243d8c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x243d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243d90: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x243D90u;
    SET_GPR_U32(ctx, 31, 0x243D98u);
    ctx->pc = 0x243D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243D90u;
    // 0x243d94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x243D90u, 0x243D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243D98u;
label_243d98:
    // 0x243d98: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x243d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x243d9c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x243d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x243da0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x243da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x243da4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x243da4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x243da8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x243da8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x243dac: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x243dacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x243db0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x243db0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x243db4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x243db4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x243db8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x243db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x243dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x243DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243DBCu;
        // 0x243dc0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243DC4u;
    // 0x243dc4: 0x0  nop
    ctx->pc = 0x243dc4u;
    // NOP
}
