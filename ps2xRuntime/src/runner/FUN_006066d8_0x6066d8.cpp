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

// Function: FUN_006066d8
// Address: 0x6066d8 - 0x6068e0
void FUN_006066d8_0x6066d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006066d8_0x6066d8");
#endif

    switch (ctx->pc) {
        case 0x60674cu: goto label_60674c;
        case 0x606760u: goto label_606760;
        case 0x60678cu: goto label_60678c;
        case 0x60679cu: goto label_60679c;
        case 0x6067a4u: goto label_6067a4;
        case 0x6067bcu: goto label_6067bc;
        case 0x6067ccu: goto label_6067cc;
        case 0x6067d8u: goto label_6067d8;
        case 0x6067e8u: goto label_6067e8;
        case 0x606808u: goto label_606808;
        case 0x606810u: goto label_606810;
        case 0x606818u: goto label_606818;
        case 0x606848u: goto label_606848;
        default: break;
    }

    ctx->pc = 0x6066d8u;

    // 0x6066d8: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x6066d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x6066dc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x6066dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6066e0: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x6066e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x6066e4: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x6066e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x6066e8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6066e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6066ec: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x6066ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x6066f0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6066f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6066f4: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x6066f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x6066f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6066f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6066fc: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x6066fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x606700: 0x26650404  addiu       $a1, $s3, 0x404
    ctx->pc = 0x606700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1028));
    // 0x606704: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x606704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x606708: 0x26720400  addiu       $s2, $s3, 0x400
    ctx->pc = 0x606708u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x60670c: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x60670cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x606710: 0x26b40400  addiu       $s4, $s5, 0x400
    ctx->pc = 0x606710u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 1024));
    // 0x606714: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x606714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x606718: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x606718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60671c: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x60671cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x606720: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x606720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x606724: 0x8e670400  lw          $a3, 0x400($s3)
    ctx->pc = 0x606724u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
    // 0x606728: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x606728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x60672c: 0x8ea30400  lw          $v1, 0x400($s5)
    ctx->pc = 0x60672cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1024)));
    // 0x606730: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x606730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x606734: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x606734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x606738: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x606738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x60673c: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x60673cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x606740: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x606740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x606744: 0xc14df54  jal         func_537D50
    ctx->pc = 0x606744u;
    SET_GPR_U32(ctx, 31, 0x60674Cu);
    ctx->pc = 0x606748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606744u;
    // 0x606748: 0xae680400  sw          $t0, 0x400($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 1024), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x606744u, 0x60674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60674Cu;
label_60674c:
    // 0x60674c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x60674cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x606750: 0x26a50404  addiu       $a1, $s5, 0x404
    ctx->pc = 0x606750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1028));
    // 0x606754: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x606754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606758: 0xc14df54  jal         func_537D50
    ctx->pc = 0x606758u;
    SET_GPR_U32(ctx, 31, 0x606760u);
    ctx->pc = 0x60675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606758u;
    // 0x60675c: 0xaea20400  sw          $v0, 0x400($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 1024), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x606758u, 0x606760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606760u;
label_606760:
    // 0x606760: 0x8e6201c8  lw          $v0, 0x1C8($s3)
    ctx->pc = 0x606760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    // 0x606764: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x606764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x606768: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x606768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x60676c: 0x27b000c0  addiu       $s0, $sp, 0xC0
    ctx->pc = 0x60676cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x606770: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x606770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x606774: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x606774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x606778: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x606778u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60677c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x60677cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x606780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x606780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606784: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x606784u;
    SET_GPR_U32(ctx, 31, 0x60678Cu);
    ctx->pc = 0x606788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606784u;
    // 0x606788: 0x452824  and         $a1, $v0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x606784u, 0x60678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60678Cu;
label_60678c:
    // 0x60678c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60678cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606790: 0x266601b0  addiu       $a2, $s3, 0x1B0
    ctx->pc = 0x606790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x606794: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x606794u;
    SET_GPR_U32(ctx, 31, 0x60679Cu);
    ctx->pc = 0x606798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606794u;
    // 0x606798: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x606794u, 0x60679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60679Cu;
label_60679c:
    // 0x60679c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60679Cu;
    SET_GPR_U32(ctx, 31, 0x6067A4u);
    ctx->pc = 0x6067A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60679Cu;
    // 0x6067a0: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60679Cu, 0x6067A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6067A4u;
label_6067a4:
    // 0x6067a4: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6067A4u;
    {
        const bool branch_taken_0x6067a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6067A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6067A4u;
        // 0x6067a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6067a4) {
            ctx->pc = 0x6067C4u;
            goto label_6067c4;
        }
    }
    ctx->pc = 0x6067ACu;
    // 0x6067ac: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x6067acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x6067b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6067b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6067b4: 0xc15dcbc  jal         func_5772F0
    ctx->pc = 0x6067B4u;
    SET_GPR_U32(ctx, 31, 0x6067BCu);
    ctx->pc = 0x6067B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6067B4u;
    // 0x6067b8: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5772F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5772F0u, 0x6067B4u, 0x6067BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6067BCu;
label_6067bc:
    // 0x6067bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6067BCu;
    {
        const bool branch_taken_0x6067bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6067C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6067BCu;
        // 0x6067c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6067bc) {
            ctx->pc = 0x6067D0u;
            goto label_6067d0;
        }
    }
    ctx->pc = 0x6067C4u;
label_6067c4:
    // 0x6067c4: 0xc17f2c4  jal         func_5FCB10
    ctx->pc = 0x6067C4u;
    SET_GPR_U32(ctx, 31, 0x6067CCu);
    ctx->pc = 0x5FCB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FCB10u, 0x6067C4u, 0x6067CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6067CCu;
label_6067cc:
    // 0x6067cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6067ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6067d0:
    // 0x6067d0: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x6067D0u;
    SET_GPR_U32(ctx, 31, 0x6067D8u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x6067D0u, 0x6067D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6067D8u;
label_6067d8:
    // 0x6067d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6067D8u;
    {
        const bool branch_taken_0x6067d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6067d8) {
            ctx->pc = 0x6067F0u;
            goto label_6067f0;
        }
    }
    ctx->pc = 0x6067E0u;
    // 0x6067e0: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x6067E0u;
    SET_GPR_U32(ctx, 31, 0x6067E8u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x6067E0u, 0x6067E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6067E8u;
label_6067e8:
    // 0x6067e8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x6067e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x6067ec: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x6067ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_6067f0:
    // 0x6067f0: 0x12200026  beqz        $s1, . + 4 + (0x26 << 2)
    ctx->pc = 0x6067F0u;
    {
        const bool branch_taken_0x6067f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6067F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6067F0u;
        // 0x6067f4: 0x241e0009  addiu       $fp, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6067f0) {
            ctx->pc = 0x60688Cu;
            goto label_60688c;
        }
    }
    ctx->pc = 0x6067F8u;
    // 0x6067f8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6067f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6067fc: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x6067fcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x606800: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x606800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606804: 0x0  nop
    ctx->pc = 0x606804u;
    // NOP
label_606808:
    // 0x606808: 0x26960001  addiu       $s6, $s4, 0x1
    ctx->pc = 0x606808u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x60680c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x60680cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_606810:
    // 0x606810: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x606810u;
    SET_GPR_U32(ctx, 31, 0x606818u);
    ctx->pc = 0x606814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606810u;
    // 0x606814: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x606810u, 0x606818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606818u;
label_606818:
    // 0x606818: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x606818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60681c: 0x12130011  beq         $s0, $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x60681Cu;
    {
        const bool branch_taken_0x60681c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x606820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60681Cu;
        // 0x606820: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60681c) {
            ctx->pc = 0x606864u;
            goto label_606864;
        }
    }
    ctx->pc = 0x606824u;
    // 0x606824: 0x12b3000f  beq         $s5, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x606824u;
    {
        const bool branch_taken_0x606824 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 19));
        ctx->pc = 0x606828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606824u;
        // 0x606828: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606824) {
            ctx->pc = 0x606864u;
            goto label_606864;
        }
    }
    ctx->pc = 0x60682Cu;
    // 0x60682c: 0x8e020400  lw          $v0, 0x400($s0)
    ctx->pc = 0x60682cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x606830: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x606830u;
    {
        const bool branch_taken_0x606830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x606834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606830u;
        // 0x606834: 0x26110400  addiu       $s1, $s0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606830) {
            ctx->pc = 0x606840u;
            goto label_606840;
        }
    }
    ctx->pc = 0x606838u;
    // 0x606838: 0x145e000a  bne         $v0, $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x606838u;
    {
        const bool branch_taken_0x606838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x60683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606838u;
        // 0x60683c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606838) {
            ctx->pc = 0x606864u;
            goto label_606864;
        }
    }
    ctx->pc = 0x606840u;
label_606840:
    // 0x606840: 0xc14df20  jal         func_537C80
    ctx->pc = 0x606840u;
    SET_GPR_U32(ctx, 31, 0x606848u);
    ctx->pc = 0x606844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606840u;
    // 0x606844: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x606840u, 0x606848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606848u;
label_606848:
    // 0x606848: 0x50530004  beql        $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x606848u;
    {
        const bool branch_taken_0x606848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x606848) {
            ctx->pc = 0x60684Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x606848u;
            // 0x60684c: 0xae170400  sw          $s7, 0x400($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 1024), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60685Cu;
            goto label_60685c;
        }
    }
    ctx->pc = 0x606850u;
    // 0x606850: 0x14550004  bne         $v0, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x606850u;
    {
        const bool branch_taken_0x606850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x606854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606850u;
        // 0x606854: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606850) {
            ctx->pc = 0x606864u;
            goto label_606864;
        }
    }
    ctx->pc = 0x606858u;
    // 0x606858: 0xae170400  sw          $s7, 0x400($s0)
    ctx->pc = 0x606858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1024), GPR_U32(ctx, 23));
label_60685c:
    // 0x60685c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x60685cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x606860: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x606860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_606864:
    // 0x606864: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x606864u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x606868: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x606868u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x60686c: 0x5460ffe8  bnel        $v1, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x60686Cu;
    {
        const bool branch_taken_0x60686c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x60686c) {
            ctx->pc = 0x606870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60686Cu;
            // 0x606870: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x606810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_606810;
        }
    }
    ctx->pc = 0x606874u;
    // 0x606874: 0x32d400ff  andi        $s4, $s6, 0xFF
    ctx->pc = 0x606874u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x606878: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x606878u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x60687c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x60687Cu;
    {
        const bool branch_taken_0x60687c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x606880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60687Cu;
        // 0x606880: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60687c) {
            ctx->pc = 0x606808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_606808;
        }
    }
    ctx->pc = 0x606884u;
    // 0x606884: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x606884u;
    {
        const bool branch_taken_0x606884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606884u;
        // 0x606888: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606884) {
            ctx->pc = 0x6068B0u;
            goto label_6068b0;
        }
    }
    ctx->pc = 0x60688Cu;
label_60688c:
    // 0x60688c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x60688cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x606890: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x606890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606894: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x606894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x606898: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x606898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60689c: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x60689cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x6068a0: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x6068a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x6068a4: 0xae460000  sw          $a2, 0x0($s2)
    ctx->pc = 0x6068a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
    // 0x6068a8: 0xae840004  sw          $a0, 0x4($s4)
    ctx->pc = 0x6068a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 4));
    // 0x6068ac: 0xae850000  sw          $a1, 0x0($s4)
    ctx->pc = 0x6068acu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 5));
label_6068b0:
    // 0x6068b0: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x6068b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6068b4: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x6068b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6068b8: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x6068b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6068bc: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x6068bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6068c0: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x6068c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6068c4: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x6068c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6068c8: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x6068c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6068cc: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x6068ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6068d0: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x6068d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6068d4: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x6068d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6068d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6068D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6068DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6068D8u;
        // 0x6068dc: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6068D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6068E0u;
}
