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

// Function: sub_007840C0
// Address: 0x7840c0 - 0x7841a0
void sub_007840C0_0x7840c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007840C0_0x7840c0");
#endif

    switch (ctx->pc) {
        case 0x7840c0u: goto label_7840c0;
        case 0x7840c4u: goto label_7840c4;
        case 0x7840c8u: goto label_7840c8;
        case 0x7840ccu: goto label_7840cc;
        case 0x7840d0u: goto label_7840d0;
        case 0x7840d4u: goto label_7840d4;
        case 0x7840d8u: goto label_7840d8;
        case 0x7840dcu: goto label_7840dc;
        case 0x7840e0u: goto label_7840e0;
        case 0x7840e4u: goto label_7840e4;
        case 0x7840e8u: goto label_7840e8;
        case 0x7840ecu: goto label_7840ec;
        case 0x7840f0u: goto label_7840f0;
        case 0x7840f4u: goto label_7840f4;
        case 0x7840f8u: goto label_7840f8;
        case 0x7840fcu: goto label_7840fc;
        case 0x784100u: goto label_784100;
        case 0x784104u: goto label_784104;
        case 0x784108u: goto label_784108;
        case 0x78410cu: goto label_78410c;
        case 0x784110u: goto label_784110;
        case 0x784114u: goto label_784114;
        case 0x784118u: goto label_784118;
        case 0x78411cu: goto label_78411c;
        case 0x784120u: goto label_784120;
        case 0x784124u: goto label_784124;
        case 0x784128u: goto label_784128;
        case 0x78412cu: goto label_78412c;
        case 0x784130u: goto label_784130;
        case 0x784134u: goto label_784134;
        case 0x784138u: goto label_784138;
        case 0x78413cu: goto label_78413c;
        case 0x784140u: goto label_784140;
        case 0x784144u: goto label_784144;
        case 0x784148u: goto label_784148;
        case 0x78414cu: goto label_78414c;
        case 0x784150u: goto label_784150;
        case 0x784154u: goto label_784154;
        case 0x784158u: goto label_784158;
        case 0x78415cu: goto label_78415c;
        case 0x784160u: goto label_784160;
        case 0x784164u: goto label_784164;
        case 0x784168u: goto label_784168;
        case 0x78416cu: goto label_78416c;
        case 0x784170u: goto label_784170;
        case 0x784174u: goto label_784174;
        case 0x784178u: goto label_784178;
        case 0x78417cu: goto label_78417c;
        case 0x784180u: goto label_784180;
        case 0x784184u: goto label_784184;
        case 0x784188u: goto label_784188;
        case 0x78418cu: goto label_78418c;
        case 0x784190u: goto label_784190;
        case 0x784194u: goto label_784194;
        case 0x784198u: goto label_784198;
        case 0x78419cu: goto label_78419c;
        default: break;
    }

    ctx->pc = 0x7840c0u;

label_7840c0:
    // 0x7840c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7840c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7840c4:
    // 0x7840c4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7840c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7840c8:
    // 0x7840c8: 0x8c43a50c  lw          $v1, -0x5AF4($v0)
    ctx->pc = 0x7840c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_7840cc:
    // 0x7840cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7840ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7840d0:
    // 0x7840d0: 0x60f809  jalr        $v1
label_7840d4:
    if (ctx->pc == 0x7840D4u) {
        ctx->pc = 0x7840D8u;
        goto label_7840d8;
    }
    ctx->pc = 0x7840D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7840D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7840D0u, 0x7840D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7840D8u;
label_7840d8:
    // 0x7840d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7840d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7840dc:
    // 0x7840dc: 0x3e00008  jr          $ra
label_7840e0:
    if (ctx->pc == 0x7840E0u) {
        ctx->pc = 0x7840E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7840DCu;
        // 0x7840e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7840E4u;
        goto label_7840e4;
    }
    ctx->pc = 0x7840DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7840E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7840DCu;
        // 0x7840e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7840DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7840E4u;
label_7840e4:
    // 0x7840e4: 0x0  nop
    ctx->pc = 0x7840e4u;
    // NOP
label_7840e8:
    // 0x7840e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7840e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7840ec:
    // 0x7840ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x7840ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_7840f0:
    // 0x7840f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7840f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7840f4:
    // 0x7840f4: 0xc1eb932  jal         func_7AE4C8
label_7840f8:
    if (ctx->pc == 0x7840F8u) {
        ctx->pc = 0x7840F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7840F4u;
        // 0x7840f8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7840FCu;
        goto label_7840fc;
    }
    ctx->pc = 0x7840F4u;
    SET_GPR_U32(ctx, 31, 0x7840FCu);
    ctx->pc = 0x7840F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7840F4u;
    // 0x7840f8: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7840F4u, 0x7840FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7840FCu;
label_7840fc:
    // 0x7840fc: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x7840fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_784100:
    // 0x784100: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x784100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_784104:
    // 0x784104: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x784104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_784108:
    // 0x784108: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x784108u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78410c:
    // 0x78410c: 0x3e00008  jr          $ra
label_784110:
    if (ctx->pc == 0x784110u) {
        ctx->pc = 0x784110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78410Cu;
        // 0x784110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784114u;
        goto label_784114;
    }
    ctx->pc = 0x78410Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78410Cu;
        // 0x784110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78410Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784114u;
label_784114:
    // 0x784114: 0x0  nop
    ctx->pc = 0x784114u;
    // NOP
label_784118:
    // 0x784118: 0x3e00008  jr          $ra
label_78411c:
    if (ctx->pc == 0x78411Cu) {
        ctx->pc = 0x784120u;
        goto label_784120;
    }
    ctx->pc = 0x784118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784120u;
label_784120:
    // 0x784120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x784120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_784124:
    // 0x784124: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x784124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_784128:
    // 0x784128: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x784128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_78412c:
    // 0x78412c: 0xc1f2002  jal         func_7C8008
label_784130:
    if (ctx->pc == 0x784130u) {
        ctx->pc = 0x784130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78412Cu;
        // 0x784130: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784134u;
        goto label_784134;
    }
    ctx->pc = 0x78412Cu;
    SET_GPR_U32(ctx, 31, 0x784134u);
    ctx->pc = 0x784130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78412Cu;
    // 0x784130: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8008u, 0x78412Cu, 0x784134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784134u;
label_784134:
    // 0x784134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x784134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_784138:
    // 0x784138: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_78413c:
    if (ctx->pc == 0x78413Cu) {
        ctx->pc = 0x78413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784138u;
        // 0x78413c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784140u;
        goto label_784140;
    }
    ctx->pc = 0x784138u;
    {
        const bool branch_taken_0x784138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x78413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784138u;
        // 0x78413c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784138) {
            ctx->pc = 0x78414Cu;
            goto label_78414c;
        }
    }
    ctx->pc = 0x784140u;
label_784140:
    // 0x784140: 0xc1e1030  jal         func_7840C0
label_784144:
    if (ctx->pc == 0x784144u) {
        ctx->pc = 0x784148u;
        goto label_784148;
    }
    ctx->pc = 0x784140u;
    SET_GPR_U32(ctx, 31, 0x784148u);
    ctx->pc = 0x7840C0u;
    goto label_7840c0;
    ctx->pc = 0x784148u;
label_784148:
    // 0x784148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x784148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_78414c:
    // 0x78414c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78414cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_784150:
    // 0x784150: 0xc1eb53a  jal         func_7AD4E8
label_784154:
    if (ctx->pc == 0x784154u) {
        ctx->pc = 0x784154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784150u;
        // 0x784154: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784158u;
        goto label_784158;
    }
    ctx->pc = 0x784150u;
    SET_GPR_U32(ctx, 31, 0x784158u);
    ctx->pc = 0x784154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784150u;
    // 0x784154: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x784150u, 0x784158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784158u;
label_784158:
    // 0x784158: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x784158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_78415c:
    // 0x78415c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78415cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_784160:
    // 0x784160: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x784160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_784164:
    // 0x784164: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x784164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_784168:
    // 0x784168: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x784168u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78416c:
    // 0x78416c: 0x3e00008  jr          $ra
label_784170:
    if (ctx->pc == 0x784170u) {
        ctx->pc = 0x784170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78416Cu;
        // 0x784170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x784174u;
        goto label_784174;
    }
    ctx->pc = 0x78416Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78416Cu;
        // 0x784170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78416Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784174u;
label_784174:
    // 0x784174: 0x0  nop
    ctx->pc = 0x784174u;
    // NOP
label_784178:
    // 0x784178: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x784178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_78417c:
    // 0x78417c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78417cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_784180:
    // 0x784180: 0x8c62a510  lw          $v0, -0x5AF0($v1)
    ctx->pc = 0x784180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944016)));
label_784184:
    // 0x784184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x784184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_784188:
    // 0x784188: 0x40f809  jalr        $v0
label_78418c:
    if (ctx->pc == 0x78418Cu) {
        ctx->pc = 0x784190u;
        goto label_784190;
    }
    ctx->pc = 0x784188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x784190u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784188u, 0x784190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x784190u;
label_784190:
    // 0x784190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x784190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_784194:
    // 0x784194: 0x3e00008  jr          $ra
label_784198:
    if (ctx->pc == 0x784198u) {
        ctx->pc = 0x784198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784194u;
        // 0x784198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78419Cu;
        goto label_78419c;
    }
    ctx->pc = 0x784194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784194u;
        // 0x784198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78419Cu;
label_78419c:
    // 0x78419c: 0x0  nop
    ctx->pc = 0x78419cu;
    // NOP
}
