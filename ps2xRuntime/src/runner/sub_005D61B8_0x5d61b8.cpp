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

// Function: sub_005D61B8
// Address: 0x5d61b8 - 0x5d6320
void sub_005D61B8_0x5d61b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D61B8_0x5d61b8");
#endif

    switch (ctx->pc) {
        case 0x5d6204u: goto label_5d6204;
        case 0x5d621cu: goto label_5d621c;
        case 0x5d6234u: goto label_5d6234;
        case 0x5d626cu: goto label_5d626c;
        case 0x5d6298u: goto label_5d6298;
        case 0x5d62acu: goto label_5d62ac;
        case 0x5d62d4u: goto label_5d62d4;
        case 0x5d62e4u: goto label_5d62e4;
        default: break;
    }

    ctx->pc = 0x5d61b8u;

    // 0x5d61b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5d61b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5d61bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5d61bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5d61c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5d61c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d61c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5d61c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5d61c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5d61c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5d61cc: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x5d61ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x5d61d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d61d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d61d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5d61d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d61d8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5d61d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5d61dc: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5D61DCu;
    {
        const bool branch_taken_0x5d61dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D61E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D61DCu;
        // 0x5d61e0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d61dc) {
            ctx->pc = 0x5D626Cu;
            goto label_5d626c;
        }
    }
    ctx->pc = 0x5D61E4u;
    // 0x5d61e4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d61e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d61e8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x5d61e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5d61ec: 0x24a5cf38  addiu       $a1, $a1, -0x30C8
    ctx->pc = 0x5d61ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954808));
    // 0x5d61f0: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x5d61f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x5d61f4: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x5d61f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x5d61f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d61f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d61fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D61FCu;
    SET_GPR_U32(ctx, 31, 0x5D6204u);
    ctx->pc = 0x5D6200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D61FCu;
    // 0x5d6200: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D61FCu, 0x5D6204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6204u;
label_5d6204:
    // 0x5d6204: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x5d6204u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5d6208: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d6208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d620c: 0x24a5cf60  addiu       $a1, $a1, -0x30A0
    ctx->pc = 0x5d620cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954848));
    // 0x5d6210: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5d6210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6214: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D6214u;
    SET_GPR_U32(ctx, 31, 0x5D621Cu);
    ctx->pc = 0x5D6218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6214u;
    // 0x5d6218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D6214u, 0x5D621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D621Cu;
label_5d621c:
    // 0x5d621c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x5d621cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5d6220: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d6220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d6224: 0x24a5cf98  addiu       $a1, $a1, -0x3068
    ctx->pc = 0x5d6224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954904));
    // 0x5d6228: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x5d6228u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x5d622c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D622Cu;
    SET_GPR_U32(ctx, 31, 0x5D6234u);
    ctx->pc = 0x5D6230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D622Cu;
    // 0x5d6230: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D622Cu, 0x5D6234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6234u;
label_5d6234:
    // 0x5d6234: 0x97a60000  lhu         $a2, 0x0($sp)
    ctx->pc = 0x5d6234u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d6238: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d6238u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5d623c: 0x97a70002  lhu         $a3, 0x2($sp)
    ctx->pc = 0x5d623cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x5d6240: 0x24a5cfd0  addiu       $a1, $a1, -0x3030
    ctx->pc = 0x5d6240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954960));
    // 0x5d6244: 0x2263023  subu        $a2, $s1, $a2
    ctx->pc = 0x5d6244u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x5d6248: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x5d6248u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5d624c: 0x2473823  subu        $a3, $s2, $a3
    ctx->pc = 0x5d624cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x5d6250: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x5d6250u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x5d6254: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x5d6254u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x5d6258: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x5d6258u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x5d625c: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x5d625cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x5d6260: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5d6260u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6264: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D6264u;
    SET_GPR_U32(ctx, 31, 0x5D626Cu);
    ctx->pc = 0x5D6268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6264u;
    // 0x5d6268: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D6264u, 0x5D626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D626Cu;
label_5d626c:
    // 0x5d626c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5d626cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d6270: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5d6270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d6274: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5d6274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d6278: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d6278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d627c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D627Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D6280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D627Cu;
        // 0x5d6280: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D627Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D6284u;
    // 0x5d6284: 0x0  nop
    ctx->pc = 0x5d6284u;
    // NOP
    // 0x5d6288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d6288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d628c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d628cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d6290: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5D6290u;
    SET_GPR_U32(ctx, 31, 0x5D6298u);
    ctx->pc = 0x5D6294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6290u;
    // 0x5d6294: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5D6290u, 0x5D6298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6298u;
label_5d6298:
    // 0x5d6298: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5d6298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5d629c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5d629cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5d62a0: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5d62a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5d62a4: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5D62A4u;
    SET_GPR_U32(ctx, 31, 0x5D62ACu);
    ctx->pc = 0x5D62A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D62A4u;
    // 0x5d62a8: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5D62A4u, 0x5D62ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D62ACu;
label_5d62ac:
    // 0x5d62ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d62acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d62b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d62b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d62b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D62B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D62B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D62B4u;
        // 0x5d62b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D62B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D62BCu;
    // 0x5d62bc: 0x0  nop
    ctx->pc = 0x5d62bcu;
    // NOP
    // 0x5d62c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5d62c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5d62c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d62c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d62c8: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x5d62c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x5d62cc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5D62CCu;
    SET_GPR_U32(ctx, 31, 0x5D62D4u);
    ctx->pc = 0x5D62D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D62CCu;
    // 0x5d62d0: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5D62CCu, 0x5D62D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D62D4u;
label_5d62d4:
    // 0x5d62d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d62d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d62d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d62d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d62dc: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x5D62DCu;
    SET_GPR_U32(ctx, 31, 0x5D62E4u);
    ctx->pc = 0x5D62E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D62DCu;
    // 0x5d62e0: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x5D62DCu, 0x5D62E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D62E4u;
label_5d62e4:
    // 0x5d62e4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x5d62e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d62e8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5d62e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5d62ec: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D62ECu;
    {
        const bool branch_taken_0x5d62ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D62F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D62ECu;
        // 0x5d62f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d62ec) {
            ctx->pc = 0x5D6308u;
            goto label_5d6308;
        }
    }
    ctx->pc = 0x5D62F4u;
    // 0x5d62f4: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x5d62f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x5d62f8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5d62f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5d62fc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D62FCu;
    {
        const bool branch_taken_0x5d62fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D6300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D62FCu;
        // 0x5d6300: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d62fc) {
            ctx->pc = 0x5D6308u;
            goto label_5d6308;
        }
    }
    ctx->pc = 0x5D6304u;
    // 0x5d6304: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d6304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d6308:
    // 0x5d6308: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d6308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d630c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D630Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D630Cu;
        // 0x5d6310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D630Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D6314u;
    // 0x5d6314: 0x0  nop
    ctx->pc = 0x5d6314u;
    // NOP
    // 0x5d6318: 0x3e00008  jr          $ra
    ctx->pc = 0x5D6318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D6318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D6320u;
}
