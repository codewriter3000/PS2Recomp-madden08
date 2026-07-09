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

// Function: sub_00512028
// Address: 0x512028 - 0x512520
void sub_00512028_0x512028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00512028_0x512028");
#endif

    switch (ctx->pc) {
        case 0x512054u: goto label_512054;
        case 0x51206cu: goto label_51206c;
        case 0x51208cu: goto label_51208c;
        case 0x5120b4u: goto label_5120b4;
        case 0x512104u: goto label_512104;
        case 0x5121c8u: goto label_5121c8;
        case 0x512254u: goto label_512254;
        case 0x5122e8u: goto label_5122e8;
        case 0x512318u: goto label_512318;
        case 0x512340u: goto label_512340;
        case 0x51238cu: goto label_51238c;
        case 0x51239cu: goto label_51239c;
        case 0x5123c0u: goto label_5123c0;
        case 0x51242cu: goto label_51242c;
        default: break;
    }

    ctx->pc = 0x512028u;

    // 0x512028: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x512028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51202c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x51202cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x512030: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x512030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x512034: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x512034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512038: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x512038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x51203c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51203cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512040: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x512040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x512044: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x512044u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x512048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51204c: 0xc14466c  jal         func_5119B0
    ctx->pc = 0x51204Cu;
    SET_GPR_U32(ctx, 31, 0x512054u);
    ctx->pc = 0x512050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51204Cu;
    // 0x512050: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5119B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5119B0u, 0x51204Cu, 0x512054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512054u;
label_512054:
    // 0x512054: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x512054u;
    {
        const bool branch_taken_0x512054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512054u;
        // 0x512058: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512054) {
            ctx->pc = 0x5120B8u;
            goto label_5120b8;
        }
    }
    ctx->pc = 0x51205Cu;
    // 0x51205c: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x51205Cu;
    {
        const bool branch_taken_0x51205c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x512060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51205Cu;
        // 0x512060: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51205c) {
            ctx->pc = 0x512074u;
            goto label_512074;
        }
    }
    ctx->pc = 0x512064u;
    // 0x512064: 0xc144696  jal         func_511A58
    ctx->pc = 0x512064u;
    SET_GPR_U32(ctx, 31, 0x51206Cu);
    ctx->pc = 0x512068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512064u;
    // 0x512068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511A58u, 0x512064u, 0x51206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51206Cu;
label_51206c:
    // 0x51206c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x51206cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512070: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x512070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_512074:
    // 0x512074: 0x3a230001  xori        $v1, $s1, 0x1
    ctx->pc = 0x512074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x512078: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x512078u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x51207c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51207cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512080: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x512080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512084: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x512084u;
    SET_GPR_U32(ctx, 31, 0x51208Cu);
    ctx->pc = 0x512088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512084u;
    // 0x512088: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x512084u, 0x51208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51208Cu;
label_51208c:
    // 0x51208c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x51208cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x512090: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x512090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x512094: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x512094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x512098: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x512098u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x51209c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x51209cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5120a0: 0xa3b10001  sb          $s1, 0x1($sp)
    ctx->pc = 0x5120a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x5120a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5120a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5120a8: 0xa3b20002  sb          $s2, 0x2($sp)
    ctx->pc = 0x5120a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x5120ac: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5120ACu;
    SET_GPR_U32(ctx, 31, 0x5120B4u);
    ctx->pc = 0x5120B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5120ACu;
    // 0x5120b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5120ACu, 0x5120B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5120B4u;
label_5120b4:
    // 0x5120b4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5120b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5120b8:
    // 0x5120b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5120b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5120bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5120bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5120c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5120c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5120c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5120c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5120c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5120c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5120cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5120CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5120D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5120CCu;
        // 0x5120d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5120CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5120D4u;
    // 0x5120d4: 0x0  nop
    ctx->pc = 0x5120d4u;
    // NOP
    // 0x5120d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5120d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5120dc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5120dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5120e0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5120e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5120e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5120e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5120e8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5120e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5120ec: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5120ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5120f0: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x5120f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5120f4: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5120F4u;
    {
        const bool branch_taken_0x5120f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5120F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5120F4u;
        // 0x5120f8: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5120f4) {
            ctx->pc = 0x512138u;
            goto label_512138;
        }
    }
    ctx->pc = 0x5120FCu;
    // 0x5120fc: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x5120FCu;
    SET_GPR_U32(ctx, 31, 0x512104u);
    ctx->pc = 0x512100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5120FCu;
    // 0x512100: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x5120FCu, 0x512104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512104u;
label_512104:
    // 0x512104: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x512104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x512108: 0xa220000c  sb          $zero, 0xC($s1)
    ctx->pc = 0x512108u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x51210c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x51210cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x512110: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x512110u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x512114: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x512114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x512118: 0xc6000150  lwc1        $f0, 0x150($s0)
    ctx->pc = 0x512118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51211c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x51211cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x512120: 0x0  nop
    ctx->pc = 0x512120u;
    // NOP
    // 0x512124: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x512124u;
    {
        const bool branch_taken_0x512124 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x512128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512124u;
        // 0x512128: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512124) {
            ctx->pc = 0x512130u;
            goto label_512130;
        }
    }
    ctx->pc = 0x51212Cu;
    // 0x51212c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51212cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_512130:
    // 0x512130: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x512130u;
    {
        const bool branch_taken_0x512130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512130u;
        // 0x512134: 0xa222000d  sb          $v0, 0xD($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512130) {
            ctx->pc = 0x51214Cu;
            goto label_51214c;
        }
    }
    ctx->pc = 0x512138u;
label_512138:
    // 0x512138: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x512138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51213c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x51213cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x512140: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x512140u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x512144: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x512144u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x512148: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x512148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
label_51214c:
    // 0x51214c: 0xa220000e  sb          $zero, 0xE($s1)
    ctx->pc = 0x51214cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x512150: 0x96020bae  lhu         $v0, 0xBAE($s0)
    ctx->pc = 0x512150u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2990)));
    // 0x512154: 0x24430023  addiu       $v1, $v0, 0x23
    ctx->pc = 0x512154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 35));
    // 0x512158: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x512158u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x51215c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x51215cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x512160: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x512160u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x512164: 0x28620100  slti        $v0, $v1, 0x100
    ctx->pc = 0x512164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x512168: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x512168u;
    {
        const bool branch_taken_0x512168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512168u;
        // 0x51216c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512168) {
            ctx->pc = 0x512174u;
            goto label_512174;
        }
    }
    ctx->pc = 0x512170u;
    // 0x512170: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x512170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_512174:
    // 0x512174: 0x96030ba4  lhu         $v1, 0xBA4($s0)
    ctx->pc = 0x512174u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2980)));
    // 0x512178: 0xa6040bae  sh          $a0, 0xBAE($s0)
    ctx->pc = 0x512178u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 4));
    // 0x51217c: 0x2462ffec  addiu       $v0, $v1, -0x14
    ctx->pc = 0x51217cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x512180: 0xa623000a  sh          $v1, 0xA($s1)
    ctx->pc = 0x512180u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x512184: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x512184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x512188: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x512188u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x51218c: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x51218Cu;
    {
        const bool branch_taken_0x51218c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x512190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51218Cu;
        // 0x512190: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51218c) {
            ctx->pc = 0x512198u;
            goto label_512198;
        }
    }
    ctx->pc = 0x512194u;
    // 0x512194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x512194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_512198:
    // 0x512198: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x512198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51219c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x51219cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x5121a0: 0x8e06020c  lw          $a2, 0x20C($s0)
    ctx->pc = 0x5121a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x5121a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5121a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5121a8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5121a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5121ac: 0xa6040ba4  sh          $a0, 0xBA4($s0)
    ctx->pc = 0x5121acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2980), (uint16_t)GPR_U32(ctx, 4));
    // 0x5121b0: 0xa2050214  sb          $a1, 0x214($s0)
    ctx->pc = 0x5121b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x5121b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5121b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5121b8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5121b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5121bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5121bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5121c0: 0xc1864c0  jal         func_619300
    ctx->pc = 0x5121C0u;
    SET_GPR_U32(ctx, 31, 0x5121C8u);
    ctx->pc = 0x5121C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5121C0u;
    // 0x5121c4: 0xae060210  sw          $a2, 0x210($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x5121C0u, 0x5121C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5121C8u;
label_5121c8:
    // 0x5121c8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5121c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5121cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5121ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5121d0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5121d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5121d4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5121d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5121d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5121D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5121DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5121D8u;
        // 0x5121dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5121D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5121E0u;
    // 0x5121e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5121e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5121e4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5121e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5121e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5121e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5121ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5121ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5121f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5121f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5121f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5121f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5121f8: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5121f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5121fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5121fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x512200: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x512200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x512204: 0x9223000c  lbu         $v1, 0xC($s1)
    ctx->pc = 0x512204u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x512208: 0x10670010  beq         $v1, $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x512208u;
    {
        const bool branch_taken_0x512208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x51220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512208u;
        // 0x51220c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512208) {
            ctx->pc = 0x51224Cu;
            goto label_51224c;
        }
    }
    ctx->pc = 0x512210u;
    // 0x512210: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x512210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x512214: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x512214u;
    {
        const bool branch_taken_0x512214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512214u;
        // 0x512218: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512214) {
            ctx->pc = 0x51222Cu;
            goto label_51222c;
        }
    }
    ctx->pc = 0x51221Cu;
    // 0x51221c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x51221Cu;
    {
        const bool branch_taken_0x51221c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x512220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51221Cu;
        // 0x512220: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51221c) {
            ctx->pc = 0x51223Cu;
            goto label_51223c;
        }
    }
    ctx->pc = 0x512224u;
    // 0x512224: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x512224u;
    {
        const bool branch_taken_0x512224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512224u;
        // 0x512228: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512224) {
            ctx->pc = 0x5123C8u;
            goto label_5123c8;
        }
    }
    ctx->pc = 0x51222Cu;
label_51222c:
    // 0x51222c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x51222Cu;
    {
        const bool branch_taken_0x51222c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x512230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51222Cu;
        // 0x512230: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51222c) {
            ctx->pc = 0x512278u;
            goto label_512278;
        }
    }
    ctx->pc = 0x512234u;
    // 0x512234: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x512234u;
    {
        const bool branch_taken_0x512234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512234u;
        // 0x512238: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512234) {
            ctx->pc = 0x5123C8u;
            goto label_5123c8;
        }
    }
    ctx->pc = 0x51223Cu;
label_51223c:
    // 0x51223c: 0x8e02020c  lw          $v0, 0x20C($s0)
    ctx->pc = 0x51223cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x512240: 0xa2070214  sb          $a3, 0x214($s0)
    ctx->pc = 0x512240u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 7));
    // 0x512244: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x512244u;
    {
        const bool branch_taken_0x512244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512244u;
        // 0x512248: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512244) {
            ctx->pc = 0x5123C0u;
            goto label_5123c0;
        }
    }
    ctx->pc = 0x51224Cu;
label_51224c:
    // 0x51224c: 0xc144644  jal         func_511910
    ctx->pc = 0x51224Cu;
    SET_GPR_U32(ctx, 31, 0x512254u);
    ctx->pc = 0x512250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51224Cu;
    // 0x512250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511910u, 0x51224Cu, 0x512254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512254u;
label_512254:
    // 0x512254: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x512254u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x512258: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x512258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51225c: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x51225cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x512260: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x512260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x512264: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x512264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x512268: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x512268u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51226c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x51226cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x512270: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x512270u;
    {
        const bool branch_taken_0x512270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512270u;
        // 0x512274: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512270) {
            ctx->pc = 0x5122DCu;
            goto label_5122dc;
        }
    }
    ctx->pc = 0x512278u;
label_512278:
    // 0x512278: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x512278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51227c: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x51227cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x512280: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x512280u;
    {
        const bool branch_taken_0x512280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512280u;
        // 0x512284: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512280) {
            ctx->pc = 0x5122F0u;
            goto label_5122f0;
        }
    }
    ctx->pc = 0x512288u;
    // 0x512288: 0x96230008  lhu         $v1, 0x8($s1)
    ctx->pc = 0x512288u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x51228c: 0x8e0601c8  lw          $a2, 0x1C8($s0)
    ctx->pc = 0x51228cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x512290: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x512290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x512294: 0xa6030bae  sh          $v1, 0xBAE($s0)
    ctx->pc = 0x512294u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 3));
    // 0x512298: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x512298u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51229c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x51229cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5122a0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5122a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5122a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5122a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5122a8: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x5122a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x5122ac: 0x9623000a  lhu         $v1, 0xA($s1)
    ctx->pc = 0x5122acu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x5122b0: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x5122b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5122b4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5122b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5122b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5122b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5122bc: 0xae06020c  sw          $a2, 0x20C($s0)
    ctx->pc = 0x5122bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 6));
    // 0x5122c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5122c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5122c4: 0xae060210  sw          $a2, 0x210($s0)
    ctx->pc = 0x5122c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 6));
    // 0x5122c8: 0xa6030ba4  sh          $v1, 0xBA4($s0)
    ctx->pc = 0x5122c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2980), (uint16_t)GPR_U32(ctx, 3));
    // 0x5122cc: 0xa2070214  sb          $a3, 0x214($s0)
    ctx->pc = 0x5122ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 7));
    // 0x5122d0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x5122d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5122d4: 0xa2000215  sb          $zero, 0x215($s0)
    ctx->pc = 0x5122d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x5122d8: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5122d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_5122dc:
    // 0x5122dc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5122dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5122e0: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x5122E0u;
    SET_GPR_U32(ctx, 31, 0x5122E8u);
    ctx->pc = 0x5122E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5122E0u;
    // 0x5122e4: 0x90470000  lbu         $a3, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x5122E0u, 0x5122E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5122E8u;
label_5122e8:
    // 0x5122e8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x5122E8u;
    {
        const bool branch_taken_0x5122e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5122ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5122E8u;
        // 0x5122ec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5122e8) {
            ctx->pc = 0x5123C4u;
            goto label_5123c4;
        }
    }
    ctx->pc = 0x5122F0u;
label_5122f0:
    // 0x5122f0: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x5122f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5122f4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5122F4u;
    {
        const bool branch_taken_0x5122f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5122F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5122F4u;
        // 0x5122f8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5122f4) {
            ctx->pc = 0x51234Cu;
            goto label_51234c;
        }
    }
    ctx->pc = 0x5122FCu;
    // 0x5122fc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5122fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x512300: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x512300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x512304: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x512304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512308: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x512308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51230c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51230cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512310: 0xc185da0  jal         func_617680
    ctx->pc = 0x512310u;
    SET_GPR_U32(ctx, 31, 0x512318u);
    ctx->pc = 0x512314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512310u;
    // 0x512314: 0xa227000e  sb          $a3, 0xE($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x512310u, 0x512318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512318u;
label_512318:
    // 0x512318: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x512318u;
    {
        const bool branch_taken_0x512318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512318u;
        // 0x51231c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512318) {
            ctx->pc = 0x5123C4u;
            goto label_5123c4;
        }
    }
    ctx->pc = 0x512320u;
    // 0x512320: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x512320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x512324: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x512324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x512328: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x512328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x51232c: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x51232cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x512330: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x512330u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x512334: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x512334u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512338: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x512338u;
    SET_GPR_U32(ctx, 31, 0x512340u);
    ctx->pc = 0x51233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512338u;
    // 0x51233c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x512338u, 0x512340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512340u;
label_512340:
    // 0x512340: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x512340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x512344: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x512344u;
    {
        const bool branch_taken_0x512344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512344u;
        // 0x512348: 0xa222000f  sb          $v0, 0xF($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512344) {
            ctx->pc = 0x5123C0u;
            goto label_5123c0;
        }
    }
    ctx->pc = 0x51234Cu;
label_51234c:
    // 0x51234c: 0x8222000f  lb          $v0, 0xF($s1)
    ctx->pc = 0x51234cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
    // 0x512350: 0x1840001b  blez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x512350u;
    {
        const bool branch_taken_0x512350 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x512354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512350u;
        // 0x512354: 0x9223000f  lbu         $v1, 0xF($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512350) {
            ctx->pc = 0x5123C0u;
            goto label_5123c0;
        }
    }
    ctx->pc = 0x512358u;
    // 0x512358: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x512358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x51235c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x51235cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512360: 0xa222000f  sb          $v0, 0xF($s1)
    ctx->pc = 0x512360u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 2));
    // 0x512364: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x512364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x512368: 0x1c400015  bgtz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x512368u;
    {
        const bool branch_taken_0x512368 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x51236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512368u;
        // 0x51236c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512368) {
            ctx->pc = 0x5123C0u;
            goto label_5123c0;
        }
    }
    ctx->pc = 0x512370u;
    // 0x512370: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x512370u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x512374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x512374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512378: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x512378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51237c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x51237cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x512380: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x512380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x512384: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x512384u;
    SET_GPR_U32(ctx, 31, 0x51238Cu);
    ctx->pc = 0x512388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512384u;
    // 0x512388: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x512384u, 0x51238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51238Cu;
label_51238c:
    // 0x51238c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x51238Cu;
    {
        const bool branch_taken_0x51238c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51238c) {
            ctx->pc = 0x512390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51238Cu;
            // 0x512390: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5123A4u;
            goto label_5123a4;
        }
    }
    ctx->pc = 0x512394u;
    // 0x512394: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x512394u;
    SET_GPR_U32(ctx, 31, 0x51239Cu);
    ctx->pc = 0x512398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512394u;
    // 0x512398: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x512394u, 0x51239Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51239Cu;
label_51239c:
    // 0x51239c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x51239cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5123a0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5123a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_5123a4:
    // 0x5123a4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5123a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5123a8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5123a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5123ac: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x5123acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x5123b0: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x5123b0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5123b4: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x5123b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5123b8: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x5123B8u;
    SET_GPR_U32(ctx, 31, 0x5123C0u);
    ctx->pc = 0x5123BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5123B8u;
    // 0x5123bc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x5123B8u, 0x5123C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5123C0u;
label_5123c0:
    // 0x5123c0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5123c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5123c4:
    // 0x5123c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5123c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5123c8:
    // 0x5123c8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5123c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5123cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5123ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5123d0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5123d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5123d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5123d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5123d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5123D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5123DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5123D8u;
        // 0x5123dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5123D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5123E0u;
    // 0x5123e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5123e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5123e4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5123e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5123e8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5123e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5123ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5123ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5123f0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5123f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5123f4: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x5123f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x5123f8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5123f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5123fc: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x5123fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x512400: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x512400u;
    {
        const bool branch_taken_0x512400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x512404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512400u;
        // 0x512404: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512400) {
            ctx->pc = 0x512500u;
            goto label_512500;
        }
    }
    ctx->pc = 0x512408u;
    // 0x512408: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x512408u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x51240c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x51240cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x512410: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x512410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x512414: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x512414u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x512418: 0x18400027  blez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x512418u;
    {
        const bool branch_taken_0x512418 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x51241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512418u;
        // 0x51241c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512418) {
            ctx->pc = 0x5124B8u;
            goto label_5124b8;
        }
    }
    ctx->pc = 0x512420u;
    // 0x512420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x512420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512424: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x512424u;
    SET_GPR_U32(ctx, 31, 0x51242Cu);
    ctx->pc = 0x512428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512424u;
    // 0x512428: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x512424u, 0x51242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51242Cu;
label_51242c:
    // 0x51242c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x51242cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x512430: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x512430u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x512434: 0x0  nop
    ctx->pc = 0x512434u;
    // NOP
    // 0x512438: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x512438u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51243c: 0x0  nop
    ctx->pc = 0x51243cu;
    // NOP
    // 0x512440: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x512440u;
    {
        const bool branch_taken_0x512440 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x512444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512440u;
        // 0x512444: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512440) {
            ctx->pc = 0x512460u;
            goto label_512460;
        }
    }
    ctx->pc = 0x512448u;
    // 0x512448: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x512448u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51244c: 0x0  nop
    ctx->pc = 0x51244cu;
    // NOP
    // 0x512450: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x512450u;
    {
        const bool branch_taken_0x512450 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x512454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512450u;
        // 0x512454: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512450) {
            ctx->pc = 0x512484u;
            goto label_512484;
        }
    }
    ctx->pc = 0x512458u;
    // 0x512458: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x512458u;
    {
        const bool branch_taken_0x512458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512458u;
        // 0x51245c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512458) {
            ctx->pc = 0x512488u;
            goto label_512488;
        }
    }
    ctx->pc = 0x512460u;
label_512460:
    // 0x512460: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x512460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x512464: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x512464u;
    {
        const bool branch_taken_0x512464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512464u;
        // 0x512468: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512464) {
            ctx->pc = 0x512474u;
            goto label_512474;
        }
    }
    ctx->pc = 0x51246Cu;
    // 0x51246c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x51246Cu;
    {
        const bool branch_taken_0x51246c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51246Cu;
        // 0x512470: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51246c) {
            ctx->pc = 0x512488u;
            goto label_512488;
        }
    }
    ctx->pc = 0x512474u;
label_512474:
    // 0x512474: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x512474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x512478: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x512478u;
    {
        const bool branch_taken_0x512478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x512478) {
            ctx->pc = 0x51247Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x512478u;
            // 0x51247c: 0x9202000d  lbu         $v0, 0xD($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x512490u;
            goto label_512490;
        }
    }
    ctx->pc = 0x512480u;
    // 0x512480: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x512480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_512484:
    // 0x512484: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x512484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_512488:
    // 0x512488: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x512488u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x51248c: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x51248cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_512490:
    // 0x512490: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x512490u;
    {
        const bool branch_taken_0x512490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512490u;
        // 0x512494: 0xc7a10048  lwc1        $f1, 0x48($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x512490) {
            ctx->pc = 0x5124D8u;
            goto label_5124d8;
        }
    }
    ctx->pc = 0x512498u;
    // 0x512498: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x512498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51249c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51249cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5124a0: 0x0  nop
    ctx->pc = 0x5124a0u;
    // NOP
    // 0x5124a4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5124a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5124a8: 0x0  nop
    ctx->pc = 0x5124a8u;
    // NOP
    // 0x5124ac: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5124ACu;
    {
        const bool branch_taken_0x5124ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5124ac) {
            ctx->pc = 0x5124B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5124ACu;
            // 0x5124b0: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5124C0u;
            goto label_5124c0;
        }
    }
    ctx->pc = 0x5124B4u;
    // 0x5124b4: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x5124b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5124b8:
    // 0x5124b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5124B8u;
    {
        const bool branch_taken_0x5124b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5124BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5124B8u;
        // 0x5124bc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5124b8) {
            ctx->pc = 0x5124E4u;
            goto label_5124e4;
        }
    }
    ctx->pc = 0x5124C0u;
label_5124c0:
    // 0x5124c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5124c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5124c4: 0x0  nop
    ctx->pc = 0x5124c4u;
    // NOP
    // 0x5124c8: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5124C8u;
    {
        const bool branch_taken_0x5124c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5124c8) {
            ctx->pc = 0x5124CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5124C8u;
            // 0x5124cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5124E4u;
            goto label_5124e4;
        }
    }
    ctx->pc = 0x5124D0u;
    // 0x5124d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5124D0u;
    {
        const bool branch_taken_0x5124d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5124D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5124D0u;
        // 0x5124d4: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5124d0) {
            ctx->pc = 0x5124E4u;
            goto label_5124e4;
        }
    }
    ctx->pc = 0x5124D8u;
label_5124d8:
    // 0x5124d8: 0x93a20059  lbu         $v0, 0x59($sp)
    ctx->pc = 0x5124d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
    // 0x5124dc: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5124dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5124e0: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x5124e0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5124e4:
    // 0x5124e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5124e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5124e8: 0x56420006  bnel        $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5124E8u;
    {
        const bool branch_taken_0x5124e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5124e8) {
            ctx->pc = 0x5124ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5124E8u;
            // 0x5124ec: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x512504u;
            goto label_512504;
        }
    }
    ctx->pc = 0x5124F0u;
    // 0x5124f0: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5124f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5124f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5124f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5124f8: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x5124f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5124fc: 0xa212000c  sb          $s2, 0xC($s0)
    ctx->pc = 0x5124fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 18));
label_512500:
    // 0x512500: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x512500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_512504:
    // 0x512504: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x512504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512508: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x512508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51250c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x51250cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x512510: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x512510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x512514: 0x3e00008  jr          $ra
    ctx->pc = 0x512514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512514u;
        // 0x512518: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51251Cu;
    // 0x51251c: 0x0  nop
    ctx->pc = 0x51251cu;
    // NOP
}
