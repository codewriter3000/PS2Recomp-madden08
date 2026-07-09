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

// Function: sub_0081B9D8
// Address: 0x81b9d8 - 0x81bab0
void sub_0081B9D8_0x81b9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081B9D8_0x81b9d8");
#endif

    switch (ctx->pc) {
        case 0x81b9d8u: goto label_81b9d8;
        case 0x81b9dcu: goto label_81b9dc;
        case 0x81b9e0u: goto label_81b9e0;
        case 0x81b9e4u: goto label_81b9e4;
        case 0x81b9e8u: goto label_81b9e8;
        case 0x81b9ecu: goto label_81b9ec;
        case 0x81b9f0u: goto label_81b9f0;
        case 0x81b9f4u: goto label_81b9f4;
        case 0x81b9f8u: goto label_81b9f8;
        case 0x81b9fcu: goto label_81b9fc;
        case 0x81ba00u: goto label_81ba00;
        case 0x81ba04u: goto label_81ba04;
        case 0x81ba08u: goto label_81ba08;
        case 0x81ba0cu: goto label_81ba0c;
        case 0x81ba10u: goto label_81ba10;
        case 0x81ba14u: goto label_81ba14;
        case 0x81ba18u: goto label_81ba18;
        case 0x81ba1cu: goto label_81ba1c;
        case 0x81ba20u: goto label_81ba20;
        case 0x81ba24u: goto label_81ba24;
        case 0x81ba28u: goto label_81ba28;
        case 0x81ba2cu: goto label_81ba2c;
        case 0x81ba30u: goto label_81ba30;
        case 0x81ba34u: goto label_81ba34;
        case 0x81ba38u: goto label_81ba38;
        case 0x81ba3cu: goto label_81ba3c;
        case 0x81ba40u: goto label_81ba40;
        case 0x81ba44u: goto label_81ba44;
        case 0x81ba48u: goto label_81ba48;
        case 0x81ba4cu: goto label_81ba4c;
        case 0x81ba50u: goto label_81ba50;
        case 0x81ba54u: goto label_81ba54;
        case 0x81ba58u: goto label_81ba58;
        case 0x81ba5cu: goto label_81ba5c;
        case 0x81ba60u: goto label_81ba60;
        case 0x81ba64u: goto label_81ba64;
        case 0x81ba68u: goto label_81ba68;
        case 0x81ba6cu: goto label_81ba6c;
        case 0x81ba70u: goto label_81ba70;
        case 0x81ba74u: goto label_81ba74;
        case 0x81ba78u: goto label_81ba78;
        case 0x81ba7cu: goto label_81ba7c;
        case 0x81ba80u: goto label_81ba80;
        case 0x81ba84u: goto label_81ba84;
        case 0x81ba88u: goto label_81ba88;
        case 0x81ba8cu: goto label_81ba8c;
        case 0x81ba90u: goto label_81ba90;
        case 0x81ba94u: goto label_81ba94;
        case 0x81ba98u: goto label_81ba98;
        case 0x81ba9cu: goto label_81ba9c;
        case 0x81baa0u: goto label_81baa0;
        case 0x81baa4u: goto label_81baa4;
        case 0x81baa8u: goto label_81baa8;
        case 0x81baacu: goto label_81baac;
        default: break;
    }

    ctx->pc = 0x81b9d8u;

label_81b9d8:
    // 0x81b9d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x81b9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_81b9dc:
    // 0x81b9dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81b9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_81b9e0:
    // 0x81b9e0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x81b9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_81b9e4:
    // 0x81b9e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x81b9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_81b9e8:
    // 0x81b9e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x81b9e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_81b9ec:
    // 0x81b9ec: 0x8c43e088  lw          $v1, -0x1F78($v0)
    ctx->pc = 0x81b9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959240)));
label_81b9f0:
    // 0x81b9f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x81b9f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_81b9f4:
    // 0x81b9f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x81b9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_81b9f8:
    // 0x81b9f8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
label_81b9fc:
    if (ctx->pc == 0x81B9FCu) {
        ctx->pc = 0x81B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B9F8u;
        // 0x81b9fc: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81BA00u;
        goto label_81ba00;
    }
    ctx->pc = 0x81B9F8u;
    {
        const bool branch_taken_0x81b9f8 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x81B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B9F8u;
        // 0x81b9fc: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b9f8) {
            ctx->pc = 0x81BA08u;
            goto label_81ba08;
        }
    }
    ctx->pc = 0x81BA00u;
label_81ba00:
    // 0x81ba00: 0xc206eac  jal         func_81BAB0
label_81ba04:
    if (ctx->pc == 0x81BA04u) {
        ctx->pc = 0x81BA08u;
        goto label_81ba08;
    }
    ctx->pc = 0x81BA00u;
    SET_GPR_U32(ctx, 31, 0x81BA08u);
    ctx->pc = 0x81BAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BAB0u, 0x81BA00u, 0x81BA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BA08u;
label_81ba08:
    // 0x81ba08: 0xc2092e2  jal         func_824B88
label_81ba0c:
    if (ctx->pc == 0x81BA0Cu) {
        ctx->pc = 0x81BA10u;
        goto label_81ba10;
    }
    ctx->pc = 0x81BA08u;
    SET_GPR_U32(ctx, 31, 0x81BA10u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x81BA08u, 0x81BA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BA10u;
label_81ba10:
    // 0x81ba10: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x81ba10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
label_81ba14:
    // 0x81ba14: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x81ba14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_81ba18:
    // 0x81ba18: 0x8cb14e08  lw          $s1, 0x4E08($a1)
    ctx->pc = 0x81ba18u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 19976)));
label_81ba1c:
    // 0x81ba1c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81ba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_81ba20:
    // 0x81ba20: 0xac904e10  sw          $s0, 0x4E10($a0)
    ctx->pc = 0x81ba20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 19984), GPR_U32(ctx, 16));
label_81ba24:
    // 0x81ba24: 0xacb24e08  sw          $s2, 0x4E08($a1)
    ctx->pc = 0x81ba24u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 19976), GPR_U32(ctx, 18));
label_81ba28:
    // 0x81ba28: 0xac7c4e0c  sw          $gp, 0x4E0C($v1)
    ctx->pc = 0x81ba28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 19980), GPR_U32(ctx, 28));
label_81ba2c:
    // 0x81ba2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_81ba30:
    if (ctx->pc == 0x81BA30u) {
        ctx->pc = 0x81BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA2Cu;
        // 0x81ba30: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81BA34u;
        goto label_81ba34;
    }
    ctx->pc = 0x81BA2Cu;
    {
        const bool branch_taken_0x81ba2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA2Cu;
        // 0x81ba30: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ba2c) {
            ctx->pc = 0x81BA40u;
            goto label_81ba40;
        }
    }
    ctx->pc = 0x81BA34u;
label_81ba34:
    // 0x81ba34: 0xc2092f6  jal         func_824BD8
label_81ba38:
    if (ctx->pc == 0x81BA38u) {
        ctx->pc = 0x81BA3Cu;
        goto label_81ba3c;
    }
    ctx->pc = 0x81BA34u;
    SET_GPR_U32(ctx, 31, 0x81BA3Cu);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x81BA34u, 0x81BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BA3Cu;
label_81ba3c:
    // 0x81ba3c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x81ba3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_81ba40:
    // 0x81ba40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x81ba40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_81ba44:
    // 0x81ba44: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x81ba44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_81ba48:
    // 0x81ba48: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x81ba48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_81ba4c:
    // 0x81ba4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81ba4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_81ba50:
    // 0x81ba50: 0x3e00008  jr          $ra
label_81ba54:
    if (ctx->pc == 0x81BA54u) {
        ctx->pc = 0x81BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA50u;
        // 0x81ba54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81BA58u;
        goto label_81ba58;
    }
    ctx->pc = 0x81BA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA50u;
        // 0x81ba54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81BA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81BA58u;
label_81ba58:
    // 0x81ba58: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_81ba5c:
    // 0x81ba5c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81ba5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_81ba60:
    // 0x81ba60: 0x8c454e08  lw          $a1, 0x4E08($v0)
    ctx->pc = 0x81ba60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19976)));
label_81ba64:
    // 0x81ba64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81ba64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_81ba68:
    // 0x81ba68: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_81ba6c:
    if (ctx->pc == 0x81BA6Cu) {
        ctx->pc = 0x81BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA68u;
        // 0x81ba6c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81BA70u;
        goto label_81ba70;
    }
    ctx->pc = 0x81BA68u;
    {
        const bool branch_taken_0x81ba68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA68u;
        // 0x81ba6c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ba68) {
            ctx->pc = 0x81BA9Cu;
            goto label_81ba9c;
        }
    }
    ctx->pc = 0x81BA70u;
label_81ba70:
    // 0x81ba70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81ba70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_81ba74:
    // 0x81ba74: 0x8c43e064  lw          $v1, -0x1F9C($v0)
    ctx->pc = 0x81ba74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959204)));
label_81ba78:
    // 0x81ba78: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_81ba7c:
    if (ctx->pc == 0x81BA7Cu) {
        ctx->pc = 0x81BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA78u;
        // 0x81ba7c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81BA80u;
        goto label_81ba80;
    }
    ctx->pc = 0x81BA78u;
    {
        const bool branch_taken_0x81ba78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x81BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA78u;
        // 0x81ba7c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ba78) {
            ctx->pc = 0x81BAA0u;
            goto label_81baa0;
        }
    }
    ctx->pc = 0x81BA80u;
label_81ba80:
    // 0x81ba80: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_81ba84:
    // 0x81ba84: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x81ba84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_81ba88:
    // 0x81ba88: 0x8c5c4e0c  lw          $gp, 0x4E0C($v0)
    ctx->pc = 0x81ba88u;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19980)));
label_81ba8c:
    // 0x81ba8c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81ba8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_81ba90:
    // 0x81ba90: 0xa0f809  jalr        $a1
label_81ba94:
    if (ctx->pc == 0x81BA94u) {
        ctx->pc = 0x81BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA90u;
        // 0x81ba94: 0x8c644e10  lw          $a0, 0x4E10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 19984)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81BA98u;
        goto label_81ba98;
    }
    ctx->pc = 0x81BA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x81BA98u);
        ctx->pc = 0x81BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BA90u;
        // 0x81ba94: 0x8c644e10  lw          $a0, 0x4E10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 19984)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81BA90u, 0x81BA98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x81BA98u;
label_81ba98:
    // 0x81ba98: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x81ba98u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_81ba9c:
    // 0x81ba9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x81ba9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_81baa0:
    // 0x81baa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81baa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_81baa4:
    // 0x81baa4: 0x3e00008  jr          $ra
label_81baa8:
    if (ctx->pc == 0x81BAA8u) {
        ctx->pc = 0x81BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BAA4u;
        // 0x81baa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81BAACu;
        goto label_81baac;
    }
    ctx->pc = 0x81BAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BAA4u;
        // 0x81baa8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81BAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81BAACu;
label_81baac:
    // 0x81baac: 0x0  nop
    ctx->pc = 0x81baacu;
    // NOP
}
