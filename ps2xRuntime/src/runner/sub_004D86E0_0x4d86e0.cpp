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

// Function: sub_004D86E0
// Address: 0x4d86e0 - 0x4d8b68
void sub_004D86E0_0x4d86e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D86E0_0x4d86e0");
#endif

    switch (ctx->pc) {
        case 0x4d8738u: goto label_4d8738;
        case 0x4d8744u: goto label_4d8744;
        case 0x4d8778u: goto label_4d8778;
        case 0x4d879cu: goto label_4d879c;
        case 0x4d87b4u: goto label_4d87b4;
        case 0x4d87d0u: goto label_4d87d0;
        case 0x4d87e8u: goto label_4d87e8;
        case 0x4d87fcu: goto label_4d87fc;
        case 0x4d882cu: goto label_4d882c;
        case 0x4d8840u: goto label_4d8840;
        case 0x4d8858u: goto label_4d8858;
        case 0x4d8880u: goto label_4d8880;
        case 0x4d8890u: goto label_4d8890;
        case 0x4d88c0u: goto label_4d88c0;
        case 0x4d88ecu: goto label_4d88ec;
        case 0x4d8910u: goto label_4d8910;
        case 0x4d8920u: goto label_4d8920;
        case 0x4d8948u: goto label_4d8948;
        case 0x4d895cu: goto label_4d895c;
        case 0x4d896cu: goto label_4d896c;
        case 0x4d8980u: goto label_4d8980;
        case 0x4d898cu: goto label_4d898c;
        case 0x4d8998u: goto label_4d8998;
        case 0x4d89b8u: goto label_4d89b8;
        case 0x4d89c8u: goto label_4d89c8;
        case 0x4d8a08u: goto label_4d8a08;
        case 0x4d8a28u: goto label_4d8a28;
        case 0x4d8a48u: goto label_4d8a48;
        case 0x4d8a84u: goto label_4d8a84;
        case 0x4d8a8cu: goto label_4d8a8c;
        case 0x4d8af8u: goto label_4d8af8;
        case 0x4d8b08u: goto label_4d8b08;
        default: break;
    }

    ctx->pc = 0x4d86e0u;

    // 0x4d86e0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x4d86e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x4d86e4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x4d86e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x4d86e8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x4d86e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x4d86ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4d86ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d86f0: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x4d86f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x4d86f4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4d86f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d86f8: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x4d86f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x4d86fc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4d86fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8700: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x4d8700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x4d8704: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4d8704u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8708: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x4d8708u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d870c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x4d870cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x4d8710: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x4d8710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x4d8714: 0x26be0150  addiu       $fp, $s5, 0x150
    ctx->pc = 0x4d8714u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 336));
    // 0x4d8718: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x4d8718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x4d871c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x4d871cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x4d8720: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4d8720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4d8724: 0xe7b70118  swc1        $f23, 0x118($sp)
    ctx->pc = 0x4d8724u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x4d8728: 0xe7b60110  swc1        $f22, 0x110($sp)
    ctx->pc = 0x4d8728u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x4d872c: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x4d872cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x4d8730: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D8730u;
    SET_GPR_U32(ctx, 31, 0x4D8738u);
    ctx->pc = 0x4D8734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8730u;
    // 0x4d8734: 0xe7b40100  swc1        $f20, 0x100($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D8730u, 0x4D8738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8738u;
label_4d8738:
    // 0x4d8738: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d8738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d873c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D873Cu;
    SET_GPR_U32(ctx, 31, 0x4D8744u);
    ctx->pc = 0x4D8740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D873Cu;
    // 0x4d8740: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D873Cu, 0x4D8744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8744u;
label_4d8744:
    // 0x4d8744: 0xc6c20028  lwc1        $f2, 0x28($s6)
    ctx->pc = 0x4d8744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d8748: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4d8748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4d874c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4d874cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8750: 0xe6620000  swc1        $f2, 0x0($s3)
    ctx->pc = 0x4d8750u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x4d8754: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x4d8754u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4d8758: 0xc6c0002c  lwc1        $f0, 0x2C($s6)
    ctx->pc = 0x4d8758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d875c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x4d875cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4d8760: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x4d8760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x4d8764: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x4d8764u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4d8768: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4d8768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d876c: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4d876cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4d8770: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D8770u;
    SET_GPR_U32(ctx, 31, 0x4D8778u);
    ctx->pc = 0x4D8774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8770u;
    // 0x4d8774: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D8770u, 0x4D8778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8778u;
label_4d8778:
    // 0x4d8778: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4d8778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4d877c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d877cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d8780: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d8780u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d8784: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D8784u;
    {
        const bool branch_taken_0x4d8784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D8788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8784u;
        // 0x4d8788: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8784) {
            ctx->pc = 0x4D87A0u;
            goto label_4d87a0;
        }
    }
    ctx->pc = 0x4D878Cu;
    // 0x4d878c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4d878cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d8790: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x4d8790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4d8794: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D8794u;
    SET_GPR_U32(ctx, 31, 0x4D879Cu);
    ctx->pc = 0x4D8798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8794u;
    // 0x4d8798: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D8794u, 0x4D879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D879Cu;
label_4d879c:
    // 0x4d879c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d879cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4d87a0:
    // 0x4d87a0: 0x26a601b0  addiu       $a2, $s5, 0x1B0
    ctx->pc = 0x4d87a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x4d87a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4d87a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d87a8: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4d87a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d87ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D87ACu;
    SET_GPR_U32(ctx, 31, 0x4D87B4u);
    ctx->pc = 0x4D87B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D87ACu;
    // 0x4d87b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D87ACu, 0x4D87B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D87B4u;
label_4d87b4:
    // 0x4d87b4: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d87b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4d87b8: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4d87b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4d87bc: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4d87bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4d87c0: 0x5444001d  bnel        $v0, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4D87C0u;
    {
        const bool branch_taken_0x4d87c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x4d87c0) {
            ctx->pc = 0x4D87C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D87C0u;
            // 0x4d87c4: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8838u;
            goto label_4d8838;
        }
    }
    ctx->pc = 0x4D87C8u;
    // 0x4d87c8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4D87C8u;
    SET_GPR_U32(ctx, 31, 0x4D87D0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4D87C8u, 0x4D87D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D87D0u;
label_4d87d0:
    // 0x4d87d0: 0x10510018  beq         $v0, $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4D87D0u;
    {
        const bool branch_taken_0x4d87d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4D87D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D87D0u;
        // 0x4d87d4: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d87d0) {
            ctx->pc = 0x4D8834u;
            goto label_4d8834;
        }
    }
    ctx->pc = 0x4D87D8u;
    // 0x4d87d8: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x4d87d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d87dc: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x4d87dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d87e0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D87E0u;
    SET_GPR_U32(ctx, 31, 0x4D87E8u);
    ctx->pc = 0x4D87E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D87E0u;
    // 0x4d87e4: 0x26300150  addiu       $s0, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D87E0u, 0x4D87E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D87E8u;
label_4d87e8:
    // 0x4d87e8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d87e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d87ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d87ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d87f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4d87f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d87f4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D87F4u;
    SET_GPR_U32(ctx, 31, 0x4D87FCu);
    ctx->pc = 0x4D87F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D87F4u;
    // 0x4d87f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D87F4u, 0x4D87FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D87FCu;
label_4d87fc:
    // 0x4d87fc: 0x96220150  lhu         $v0, 0x150($s1)
    ctx->pc = 0x4d87fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x4d8800: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x4d8800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4d8804: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4d8804u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4d8808: 0x104000c6  beqz        $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x4D8808u;
    {
        const bool branch_taken_0x4d8808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8808u;
        // 0x4d880c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8808) {
            ctx->pc = 0x4D8B24u;
            goto label_4d8b24;
        }
    }
    ctx->pc = 0x4D8810u;
    // 0x4d8810: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4d8810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8814: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4d8814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8818: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4d8818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d881c: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x4d881cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4d8820: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x4d8820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8824: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D8824u;
    SET_GPR_U32(ctx, 31, 0x4D882Cu);
    ctx->pc = 0x4D8828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8824u;
    // 0x4d8828: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D8824u, 0x4D882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D882Cu;
label_4d882c:
    // 0x4d882c: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x4D882Cu;
    {
        const bool branch_taken_0x4d882c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D882Cu;
        // 0x4d8830: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d882c) {
            ctx->pc = 0x4D8B28u;
            goto label_4d8b28;
        }
    }
    ctx->pc = 0x4D8834u;
label_4d8834:
    // 0x4d8834: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d8834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
label_4d8838:
    // 0x4d8838: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D8838u;
    SET_GPR_U32(ctx, 31, 0x4D8840u);
    ctx->pc = 0x4D883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8838u;
    // 0x4d883c: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D8838u, 0x4D8840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8840u;
label_4d8840:
    // 0x4d8840: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4d8840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4d8844: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d8844u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d8848: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4D8848u;
    {
        const bool branch_taken_0x4d8848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D884Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8848u;
        // 0x4d884c: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8848) {
            ctx->pc = 0x4D8898u;
            goto label_4d8898;
        }
    }
    ctx->pc = 0x4D8850u;
    // 0x4d8850: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D8850u;
    SET_GPR_U32(ctx, 31, 0x4D8858u);
    ctx->pc = 0x4D8854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8850u;
    // 0x4d8854: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D8850u, 0x4D8858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8858u;
label_4d8858:
    // 0x4d8858: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4d8858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d885c: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4d885cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4d8860: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4d8860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4d8864: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d8864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d8868: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x4d8868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4d886c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4d886cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4d8870: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d8870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8874: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4d8874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8878: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D8878u;
    SET_GPR_U32(ctx, 31, 0x4D8880u);
    ctx->pc = 0x4D887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8878u;
    // 0x4d887c: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D8878u, 0x4D8880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8880u;
label_4d8880:
    // 0x4d8880: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d8880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8884: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4d8884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8888: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D8888u;
    SET_GPR_U32(ctx, 31, 0x4D8890u);
    ctx->pc = 0x4D888Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8888u;
    // 0x4d888c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D8888u, 0x4D8890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8890u;
label_4d8890:
    // 0x4d8890: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x4D8890u;
    {
        const bool branch_taken_0x4d8890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8890u;
        // 0x4d8894: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8890) {
            ctx->pc = 0x4D8B28u;
            goto label_4d8b28;
        }
    }
    ctx->pc = 0x4D8898u;
label_4d8898:
    // 0x4d8898: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4d8898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d889c: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x4d889cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x4d88a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d88a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d88a4: 0x0  nop
    ctx->pc = 0x4d88a4u;
    // NOP
    // 0x4d88a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d88a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d88ac: 0x0  nop
    ctx->pc = 0x4d88acu;
    // NOP
    // 0x4d88b0: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x4D88B0u;
    {
        const bool branch_taken_0x4d88b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D88B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D88B0u;
        // 0x4d88b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d88b0) {
            ctx->pc = 0x4D8934u;
            goto label_4d8934;
        }
    }
    ctx->pc = 0x4D88B8u;
    // 0x4d88b8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D88B8u;
    SET_GPR_U32(ctx, 31, 0x4D88C0u);
    ctx->pc = 0x4D88BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D88B8u;
    // 0x4d88bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D88B8u, 0x4D88C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D88C0u;
label_4d88c0:
    // 0x4d88c0: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4d88c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4d88c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d88c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d88c8: 0x0  nop
    ctx->pc = 0x4d88c8u;
    // NOP
    // 0x4d88cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d88ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d88d0: 0x0  nop
    ctx->pc = 0x4d88d0u;
    // NOP
    // 0x4d88d4: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x4D88D4u;
    {
        const bool branch_taken_0x4d88d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D88D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D88D4u;
        // 0x4d88d8: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d88d4) {
            ctx->pc = 0x4D8930u;
            goto label_4d8930;
        }
    }
    ctx->pc = 0x4D88DCu;
    // 0x4d88dc: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4d88dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4d88e0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d88e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4d88e4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D88E4u;
    SET_GPR_U32(ctx, 31, 0x4D88ECu);
    ctx->pc = 0x4D88E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D88E4u;
    // 0x4d88e8: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D88E4u, 0x4D88ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D88ECu;
label_4d88ec:
    // 0x4d88ec: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4d88ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d88f0: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4d88f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4d88f4: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x4d88f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4d88f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d88f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d88fc: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4d88fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4d8900: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4d8900u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4d8904: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4d8904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8908: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D8908u;
    SET_GPR_U32(ctx, 31, 0x4D8910u);
    ctx->pc = 0x4D890Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8908u;
    // 0x4d890c: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D8908u, 0x4D8910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8910u;
label_4d8910:
    // 0x4d8910: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4d8910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8914: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d8914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8918: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D8918u;
    SET_GPR_U32(ctx, 31, 0x4D8920u);
    ctx->pc = 0x4D891Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8918u;
    // 0x4d891c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D8918u, 0x4D8920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8920u;
label_4d8920:
    // 0x4d8920: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4d8920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8924: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x4d8924u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x4d8928: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x4D8928u;
    {
        const bool branch_taken_0x4d8928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8928u;
        // 0x4d892c: 0xe6600004  swc1        $f0, 0x4($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8928) {
            ctx->pc = 0x4D8B24u;
            goto label_4d8b24;
        }
    }
    ctx->pc = 0x4D8930u;
label_4d8930:
    // 0x4d8930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d8930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d8934:
    // 0x4d8934: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x4d8934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d8938: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x4d8938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d893c: 0xa7c00036  sh          $zero, 0x36($fp)
    ctx->pc = 0x4d893cu;
    WRITE16(ADD32(GPR_U32(ctx, 30), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x4d8940: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D8940u;
    SET_GPR_U32(ctx, 31, 0x4D8948u);
    ctx->pc = 0x4D8944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8940u;
    // 0x4d8944: 0xa3c20033  sb          $v0, 0x33($fp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 30), 51), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D8940u, 0x4D8948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8948u;
label_4d8948:
    // 0x4d8948: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d8948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4d894c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d894cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d8950: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4d8950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8954: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D8954u;
    SET_GPR_U32(ctx, 31, 0x4D895Cu);
    ctx->pc = 0x4D8958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8954u;
    // 0x4d8958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D8954u, 0x4D895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D895Cu;
label_4d895c:
    // 0x4d895c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d895cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8960: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d8960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8964: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D8964u;
    SET_GPR_U32(ctx, 31, 0x4D896Cu);
    ctx->pc = 0x4D8968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8964u;
    // 0x4d8968: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D8964u, 0x4D896Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D896Cu;
label_4d896c:
    // 0x4d896c: 0x27b40040  addiu       $s4, $sp, 0x40
    ctx->pc = 0x4d896cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4d8970: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d8970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8974: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d8974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8978: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D8978u;
    SET_GPR_U32(ctx, 31, 0x4D8980u);
    ctx->pc = 0x4D897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8978u;
    // 0x4d897c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D8978u, 0x4D8980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8980u;
label_4d8980:
    // 0x4d8980: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x4d8980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d8984: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D8984u;
    SET_GPR_U32(ctx, 31, 0x4D898Cu);
    ctx->pc = 0x4D8988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8984u;
    // 0x4d8988: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D8984u, 0x4D898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D898Cu;
label_4d898c:
    // 0x4d898c: 0x8ea501d0  lw          $a1, 0x1D0($s5)
    ctx->pc = 0x4d898cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    // 0x4d8990: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D8990u;
    SET_GPR_U32(ctx, 31, 0x4D8998u);
    ctx->pc = 0x4D8994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8990u;
    // 0x4d8994: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D8990u, 0x4D8998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8998u;
label_4d8998:
    // 0x4d8998: 0x3c030047  lui         $v1, 0x47
    ctx->pc = 0x4d8998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)71 << 16));
    // 0x4d899c: 0x34631c72  ori         $v1, $v1, 0x1C72
    ctx->pc = 0x4d899cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7282);
    // 0x4d89a0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d89a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d89a4: 0x10600060  beqz        $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x4D89A4u;
    {
        const bool branch_taken_0x4d89a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D89A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D89A4u;
        // 0x4d89a8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d89a4) {
            ctx->pc = 0x4D8B28u;
            goto label_4d8b28;
        }
    }
    ctx->pc = 0x4D89ACu;
    // 0x4d89ac: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d89acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d89b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D89B0u;
    SET_GPR_U32(ctx, 31, 0x4D89B8u);
    ctx->pc = 0x4D89B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D89B0u;
    // 0x4d89b4: 0x8ea501d0  lw          $a1, 0x1D0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D89B0u, 0x4D89B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D89B8u;
label_4d89b8:
    // 0x4d89b8: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4d89b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d89bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d89bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d89c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D89C0u;
    SET_GPR_U32(ctx, 31, 0x4D89C8u);
    ctx->pc = 0x4D89C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D89C0u;
    // 0x4d89c4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D89C0u, 0x4D89C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D89C8u;
label_4d89c8:
    // 0x4d89c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d89c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d89cc: 0x0  nop
    ctx->pc = 0x4d89ccu;
    // NOP
    // 0x4d89d0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d89d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d89d4: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x4d89d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x4d89d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d89d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d89dc: 0x0  nop
    ctx->pc = 0x4d89dcu;
    // NOP
    // 0x4d89e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d89e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d89e4: 0x0  nop
    ctx->pc = 0x4d89e4u;
    // NOP
    // 0x4d89e8: 0x45000049  bc1f        . + 4 + (0x49 << 2)
    ctx->pc = 0x4D89E8u;
    {
        const bool branch_taken_0x4d89e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D89ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D89E8u;
        // 0x4d89ec: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d89e8) {
            ctx->pc = 0x4D8B10u;
            goto label_4d8b10;
        }
    }
    ctx->pc = 0x4D89F0u;
    // 0x4d89f0: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x4d89f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x4d89f4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4d89f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4d89f8: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x4D89F8u;
    {
        const bool branch_taken_0x4d89f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D89FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D89F8u;
        // 0x4d89fc: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d89f8) {
            ctx->pc = 0x4D8B28u;
            goto label_4d8b28;
        }
    }
    ctx->pc = 0x4D8A00u;
    // 0x4d8a00: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D8A00u;
    SET_GPR_U32(ctx, 31, 0x4D8A08u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D8A00u, 0x4D8A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8A08u;
label_4d8a08:
    // 0x4d8a08: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x4d8a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x4d8a0c: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x4d8a0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x4d8a10: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4d8a10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4d8a14: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x4d8a14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4d8a18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d8a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8a1c: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x4d8a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4d8a20: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D8A20u;
    SET_GPR_U32(ctx, 31, 0x4D8A28u);
    ctx->pc = 0x4D8A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8A20u;
    // 0x4d8a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D8A20u, 0x4D8A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8A28u;
label_4d8a28:
    // 0x4d8a28: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4d8a28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4d8a2c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d8a2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4d8a30: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4d8a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4d8a34: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d8a34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d8a38: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d8a38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d8a3c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4d8a3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4d8a40: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D8A40u;
    SET_GPR_U32(ctx, 31, 0x4D8A48u);
    ctx->pc = 0x4D8A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8A40u;
    // 0x4d8a44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D8A40u, 0x4D8A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8A48u;
label_4d8a48:
    // 0x4d8a48: 0x86220b9c  lh          $v0, 0xB9C($s1)
    ctx->pc = 0x4d8a48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2972)));
    // 0x4d8a4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d8a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8a50: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d8a50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d8a54: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4d8a54u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d8a58: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d8a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8a5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d8a5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8a60: 0x0  nop
    ctx->pc = 0x4d8a60u;
    // NOP
    // 0x4d8a64: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d8a64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d8a68: 0x46170842  mul.s       $f1, $f1, $f23
    ctx->pc = 0x4d8a68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x4d8a6c: 0x46160840  add.s       $f1, $f1, $f22
    ctx->pc = 0x4d8a6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[22]);
    // 0x4d8a70: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x4d8a70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x4d8a74: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x4d8a74u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4d8a78: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x4d8a78u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[2];
    // 0x4d8a7c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D8A7Cu;
    SET_GPR_U32(ctx, 31, 0x4D8A84u);
    ctx->pc = 0x4D8A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8A7Cu;
    // 0x4d8a80: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D8A7Cu, 0x4D8A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8A84u;
label_4d8a84:
    // 0x4d8a84: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D8A84u;
    SET_GPR_U32(ctx, 31, 0x4D8A8Cu);
    ctx->pc = 0x4D8A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8A84u;
    // 0x4d8a88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D8A84u, 0x4D8A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8A8Cu;
label_4d8a8c:
    // 0x4d8a8c: 0x86a20b9c  lh          $v0, 0xB9C($s5)
    ctx->pc = 0x4d8a8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2972)));
    // 0x4d8a90: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d8a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4d8a94: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4d8a94u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d8a98: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4d8a98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d8a9c: 0x0  nop
    ctx->pc = 0x4d8a9cu;
    // NOP
    // 0x4d8aa0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d8aa0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4d8aa4: 0x46170842  mul.s       $f1, $f1, $f23
    ctx->pc = 0x4d8aa4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[23]);
    // 0x4d8aa8: 0x46160840  add.s       $f1, $f1, $f22
    ctx->pc = 0x4d8aa8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[22]);
    // 0x4d8aac: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x4d8aacu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x4d8ab0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x4d8ab0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4d8ab4: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4d8ab4u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4d8ab8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4d8ab8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x4d8abc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d8abcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8ac0: 0x0  nop
    ctx->pc = 0x4d8ac0u;
    // NOP
    // 0x4d8ac4: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4D8AC4u;
    {
        const bool branch_taken_0x4d8ac4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D8AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8AC4u;
        // 0x4d8ac8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8ac4) {
            ctx->pc = 0x4D8B28u;
            goto label_4d8b28;
        }
    }
    ctx->pc = 0x4D8ACCu;
    // 0x4d8acc: 0xc6a101b4  lwc1        $f1, 0x1B4($s5)
    ctx->pc = 0x4d8accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8ad0: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4d8ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8ad4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d8ad4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d8ad8: 0x0  nop
    ctx->pc = 0x4d8ad8u;
    // NOP
    // 0x4d8adc: 0x45020013  bc1fl       . + 4 + (0x13 << 2)
    ctx->pc = 0x4D8ADCu;
    {
        const bool branch_taken_0x4d8adc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d8adc) {
            ctx->pc = 0x4D8AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8ADCu;
            // 0x4d8ae0: 0x7bb100e0  lq          $s1, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D8B2Cu;
            goto label_4d8b2c;
        }
    }
    ctx->pc = 0x4D8AE4u;
    // 0x4d8ae4: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x4d8ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4d8ae8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d8ae8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d8aec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d8aecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d8af0: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D8AF0u;
    SET_GPR_U32(ctx, 31, 0x4D8AF8u);
    ctx->pc = 0x4D8AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8AF0u;
    // 0x4d8af4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D8AF0u, 0x4D8AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8AF8u;
label_4d8af8:
    // 0x4d8af8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d8af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8afc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x4d8afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8b00: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D8B00u;
    SET_GPR_U32(ctx, 31, 0x4D8B08u);
    ctx->pc = 0x4D8B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8B00u;
    // 0x4d8b04: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D8B00u, 0x4D8B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8B08u;
label_4d8b08:
    // 0x4d8b08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D8B08u;
    {
        const bool branch_taken_0x4d8b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8B08u;
        // 0x4d8b0c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8b08) {
            ctx->pc = 0x4D8B28u;
            goto label_4d8b28;
        }
    }
    ctx->pc = 0x4D8B10u;
label_4d8b10:
    // 0x4d8b10: 0xc6c00028  lwc1        $f0, 0x28($s6)
    ctx->pc = 0x4d8b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d8b14: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4d8b14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4d8b18: 0xc6c1002c  lwc1        $f1, 0x2C($s6)
    ctx->pc = 0x4d8b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d8b1c: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x4d8b1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4d8b20: 0xa3c00033  sb          $zero, 0x33($fp)
    ctx->pc = 0x4d8b20u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 51), (uint8_t)GPR_U32(ctx, 0));
label_4d8b24:
    // 0x4d8b24: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x4d8b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_4d8b28:
    // 0x4d8b28: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x4d8b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_4d8b2c:
    // 0x4d8b2c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x4d8b2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4d8b30: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x4d8b30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4d8b34: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x4d8b34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d8b38: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x4d8b38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d8b3c: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x4d8b3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d8b40: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x4d8b40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d8b44: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x4d8b44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d8b48: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4d8b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d8b4c: 0xc7b70118  lwc1        $f23, 0x118($sp)
    ctx->pc = 0x4d8b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4d8b50: 0xc7b60110  lwc1        $f22, 0x110($sp)
    ctx->pc = 0x4d8b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4d8b54: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x4d8b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4d8b58: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x4d8b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d8b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D8B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D8B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8B5Cu;
        // 0x4d8b60: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D8B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D8B64u;
    // 0x4d8b64: 0x0  nop
    ctx->pc = 0x4d8b64u;
    // NOP
}
