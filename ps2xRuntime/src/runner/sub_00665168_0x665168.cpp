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

// Function: sub_00665168
// Address: 0x665168 - 0x6652b0
void sub_00665168_0x665168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00665168_0x665168");
#endif

    switch (ctx->pc) {
        case 0x6651c8u: goto label_6651c8;
        case 0x6651e8u: goto label_6651e8;
        case 0x6651f8u: goto label_6651f8;
        case 0x665218u: goto label_665218;
        case 0x665238u: goto label_665238;
        case 0x665284u: goto label_665284;
        default: break;
    }

    ctx->pc = 0x665168u;

    // 0x665168: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x665168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x66516c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66516cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x665170: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x665170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x665174: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x665174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x665178: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x665178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x66517c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x66517cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665180: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x665180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665184: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x665184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x665188: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x665188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x66518c: 0x24a512d0  addiu       $a1, $a1, 0x12D0
    ctx->pc = 0x66518cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4816));
    // 0x665190: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x665190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x665194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665198: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x665198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x66519c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x66519cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6651a0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6651a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6651a4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6651a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6651a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6651a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6651ac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6651acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6651b0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6651b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6651b4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6651b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6651b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6651b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6651bc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6651bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6651c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6651C0u;
    SET_GPR_U32(ctx, 31, 0x6651C8u);
    ctx->pc = 0x6651C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6651C0u;
    // 0x6651c4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6651C0u, 0x6651C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6651C8u;
label_6651c8:
    // 0x6651c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6651c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6651cc: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6651CCu;
    {
        const bool branch_taken_0x6651cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6651D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6651CCu;
        // 0x6651d0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6651cc) {
            ctx->pc = 0x665254u;
            goto label_665254;
        }
    }
    ctx->pc = 0x6651D4u;
    // 0x6651d4: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x6651d4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x6651d8: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x6651d8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x6651dc: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x6651dcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x6651e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6651e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6651e4: 0x0  nop
    ctx->pc = 0x6651e4u;
    // NOP
label_6651e8:
    // 0x6651e8: 0x26a510f8  addiu       $a1, $s5, 0x10F8
    ctx->pc = 0x6651e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4344));
    // 0x6651ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6651ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6651f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6651F0u;
    SET_GPR_U32(ctx, 31, 0x6651F8u);
    ctx->pc = 0x6651F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6651F0u;
    // 0x6651f4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6651F0u, 0x6651F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6651F8u;
label_6651f8:
    // 0x6651f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6651f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6651fc: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6651FCu;
    {
        const bool branch_taken_0x6651fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x665200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6651FCu;
        // 0x665200: 0x8fa80010  lw          $t0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6651fc) {
            ctx->pc = 0x665250u;
            goto label_665250;
        }
    }
    ctx->pc = 0x665204u;
    // 0x665204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665208: 0x268512f8  addiu       $a1, $s4, 0x12F8
    ctx->pc = 0x665208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4856));
    // 0x66520c: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x66520cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x665210: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665210u;
    SET_GPR_U32(ctx, 31, 0x665218u);
    ctx->pc = 0x665214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665210u;
    // 0x665214: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665210u, 0x665218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665218u;
label_665218:
    // 0x665218: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x665218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x66521c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x66521Cu;
    {
        const bool branch_taken_0x66521c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x665220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66521Cu;
        // 0x665220: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66521c) {
            ctx->pc = 0x665248u;
            goto label_665248;
        }
    }
    ctx->pc = 0x665224u;
    // 0x665224: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x665224u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x665228: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66522c: 0x26651330  addiu       $a1, $s3, 0x1330
    ctx->pc = 0x66522cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4912));
    // 0x665230: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665230u;
    SET_GPR_U32(ctx, 31, 0x665238u);
    ctx->pc = 0x665234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665230u;
    // 0x665234: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665230u, 0x665238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665238u;
label_665238:
    // 0x665238: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x665238u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x66523c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66523cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665240: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x665240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x665244: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x665244u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
label_665248:
    // 0x665248: 0x1200ffe7  beqz        $s0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x665248u;
    {
        const bool branch_taken_0x665248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66524Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665248u;
        // 0x66524c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665248) {
            ctx->pc = 0x6651E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6651e8;
        }
    }
    ctx->pc = 0x665250u;
label_665250:
    // 0x665250: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x665250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_665254:
    // 0x665254: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x665254u;
    {
        const bool branch_taken_0x665254 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x665258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665254u;
        // 0x665258: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665254) {
            ctx->pc = 0x66526Cu;
            goto label_66526c;
        }
    }
    ctx->pc = 0x66525Cu;
    // 0x66525c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66525Cu;
    {
        const bool branch_taken_0x66525c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x665260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66525Cu;
        // 0x665260: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66525c) {
            ctx->pc = 0x66526Cu;
            goto label_66526c;
        }
    }
    ctx->pc = 0x665264u;
    // 0x665264: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x665264u;
    {
        const bool branch_taken_0x665264 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x665268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665264u;
        // 0x665268: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665264) {
            ctx->pc = 0x665274u;
            goto label_665274;
        }
    }
    ctx->pc = 0x66526Cu;
label_66526c:
    // 0x66526c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x66526cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665270: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x665270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_665274:
    // 0x665274: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x665274u;
    {
        const bool branch_taken_0x665274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x665278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665274u;
        // 0x665278: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665274) {
            ctx->pc = 0x665288u;
            goto label_665288;
        }
    }
    ctx->pc = 0x66527Cu;
    // 0x66527c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x66527Cu;
    SET_GPR_U32(ctx, 31, 0x665284u);
    ctx->pc = 0x665280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66527Cu;
    // 0x665280: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x66527Cu, 0x665284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665284u;
label_665284:
    // 0x665284: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x665284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_665288:
    // 0x665288: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x665288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x66528c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x66528cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x665290: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x665290u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x665294: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x665294u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x665298: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x665298u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66529c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x66529cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6652a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6652a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6652a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6652A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6652A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6652A4u;
        // 0x6652a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6652A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6652ACu;
    // 0x6652ac: 0x0  nop
    ctx->pc = 0x6652acu;
    // NOP
}
