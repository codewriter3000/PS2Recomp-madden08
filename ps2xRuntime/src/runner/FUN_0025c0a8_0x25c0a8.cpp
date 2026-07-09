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

// Function: FUN_0025c0a8
// Address: 0x25c0a8 - 0x25c250
void FUN_0025c0a8_0x25c0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025c0a8_0x25c0a8");
#endif

    switch (ctx->pc) {
        case 0x25c0e8u: goto label_25c0e8;
        case 0x25c0f0u: goto label_25c0f0;
        case 0x25c0f8u: goto label_25c0f8;
        case 0x25c100u: goto label_25c100;
        case 0x25c130u: goto label_25c130;
        case 0x25c138u: goto label_25c138;
        case 0x25c18cu: goto label_25c18c;
        case 0x25c1c4u: goto label_25c1c4;
        default: break;
    }

    ctx->pc = 0x25c0a8u;

    // 0x25c0a8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x25c0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x25c0ac: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x25c0acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x25c0b0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x25c0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x25c0b4: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x25c0b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x25c0b8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x25c0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x25c0bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25c0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25c0c0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x25c0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x25c0c4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x25c0c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c0c8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x25c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x25c0cc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x25c0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x25c0d0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x25c0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x25c0d4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x25c0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x25c0d8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x25c0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x25c0dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25c0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25c0e0: 0xc063156  jal         func_18C558
    ctx->pc = 0x25C0E0u;
    SET_GPR_U32(ctx, 31, 0x25C0E8u);
    ctx->pc = 0x25C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C0E0u;
    // 0x25c0e4: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x25C0E0u, 0x25C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C0E8u;
label_25c0e8:
    // 0x25c0e8: 0xc09700a  jal         func_25C028
    ctx->pc = 0x25C0E8u;
    SET_GPR_U32(ctx, 31, 0x25C0F0u);
    ctx->pc = 0x25C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C0E8u;
    // 0x25c0ec: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C028u, 0x25C0E8u, 0x25C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C0F0u;
label_25c0f0:
    // 0x25c0f0: 0xc06335a  jal         func_18CD68
    ctx->pc = 0x25C0F0u;
    SET_GPR_U32(ctx, 31, 0x25C0F8u);
    ctx->pc = 0x25C0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C0F0u;
    // 0x25c0f4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD68u, 0x25C0F0u, 0x25C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C0F8u;
label_25c0f8:
    // 0x25c0f8: 0xc096f00  jal         func_25BC00
    ctx->pc = 0x25C0F8u;
    SET_GPR_U32(ctx, 31, 0x25C100u);
    ctx->pc = 0x25BC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BC00u, 0x25C0F8u, 0x25C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C100u;
label_25c100:
    // 0x25c100: 0x8f82e808  lw          $v0, -0x17F8($gp)
    ctx->pc = 0x25c100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961160)));
    // 0x25c104: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x25c104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x25c108: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x25C108u;
    {
        const bool branch_taken_0x25c108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C108u;
        // 0x25c10c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c108) {
            ctx->pc = 0x25C220u;
            goto label_25c220;
        }
    }
    ctx->pc = 0x25C110u;
    // 0x25c110: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x25c110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x25c114: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x25c114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x25c118: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x25c118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25c11c: 0x247e79f0  addiu       $fp, $v1, 0x79F0
    ctx->pc = 0x25c11cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 31216));
    // 0x25c120: 0x24160063  addiu       $s6, $zero, 0x63
    ctx->pc = 0x25c120u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x25c124: 0x3c170015  lui         $s7, 0x15
    ctx->pc = 0x25c124u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)21 << 16));
    // 0x25c128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c12c: 0x0  nop
    ctx->pc = 0x25c12cu;
    // NOP
label_25c130:
    // 0x25c130: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x25C130u;
    SET_GPR_U32(ctx, 31, 0x25C138u);
    ctx->pc = 0x25C134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C130u;
    // 0x25c134: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x25C130u, 0x25C138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C138u;
label_25c138:
    // 0x25c138: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x25c138u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x25c13c: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x25c13cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25c140: 0x24840d28  addiu       $a0, $a0, 0xD28
    ctx->pc = 0x25c140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3368));
    // 0x25c144: 0x8f83e808  lw          $v1, -0x17F8($gp)
    ctx->pc = 0x25c144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961160)));
    // 0x25c148: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x25c148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x25c14c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x25c14cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25c150: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x25c150u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x25c154: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25c154u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x25c158: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x25c158u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x25c15c: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x25c15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x25c160: 0x4600028  bltz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x25C160u;
    {
        const bool branch_taken_0x25c160 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x25C164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C160u;
        // 0x25c164: 0x8f82e808  lw          $v0, -0x17F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c160) {
            ctx->pc = 0x25C204u;
            goto label_25c204;
        }
    }
    ctx->pc = 0x25C168u;
    // 0x25c168: 0x12400026  beqz        $s2, . + 4 + (0x26 << 2)
    ctx->pc = 0x25C168u;
    {
        const bool branch_taken_0x25c168 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C168u;
        // 0x25c16c: 0xde8821  addu        $s1, $a2, $fp (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c168) {
            ctx->pc = 0x25C204u;
            goto label_25c204;
        }
    }
    ctx->pc = 0x25C170u;
    // 0x25c170: 0x26e520c0  addiu       $a1, $s7, 0x20C0
    ctx->pc = 0x25c170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 8384));
    // 0x25c174: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x25c174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25c178: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c17c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25c17cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25c180: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25c180u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25C184u;
    SET_GPR_U32(ctx, 31, 0x25C18Cu);
    ctx->pc = 0x25C188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C184u;
    // 0x25c188: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25C184u, 0x25C18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C18Cu;
label_25c18c:
    // 0x25c18c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x25c18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c190: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25c190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25c194: 0x24700001  addiu       $s0, $v1, 0x1
    ctx->pc = 0x25c194u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x25c198: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25C198u;
    {
        const bool branch_taken_0x25c198 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x25C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C198u;
        // 0x25c19c: 0x24452120  addiu       $a1, $v0, 0x2120 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c198) {
            ctx->pc = 0x25C1B0u;
            goto label_25c1b0;
        }
    }
    ctx->pc = 0x25C1A0u;
    // 0x25c1a0: 0x2a020064  slti        $v0, $s0, 0x64
    ctx->pc = 0x25c1a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x25c1a4: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x25c1a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25C1A8u;
    {
        const bool branch_taken_0x25c1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1A8u;
        // 0x25c1ac: 0x202400b  movn        $t0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c1a8) {
            ctx->pc = 0x25C1B4u;
            goto label_25c1b4;
        }
    }
    ctx->pc = 0x25C1B0u;
label_25c1b0:
    // 0x25c1b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25c1b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25c1b4:
    // 0x25c1b4: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x25c1b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25c1b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25C1BCu;
    SET_GPR_U32(ctx, 31, 0x25C1C4u);
    ctx->pc = 0x25C1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C1BCu;
    // 0x25c1c0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25C1BCu, 0x25C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C1C4u;
label_25c1c4:
    // 0x25c1c4: 0x6000009  bltz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25C1C4u;
    {
        const bool branch_taken_0x25c1c4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x25C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1C4u;
        // 0x25c1c8: 0x2a020064  slti        $v0, $s0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c1c4) {
            ctx->pc = 0x25C1ECu;
            goto label_25c1ec;
        }
    }
    ctx->pc = 0x25C1CCu;
    // 0x25c1cc: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x25c1ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c1d0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25c1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c1d4: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x25c1d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x25c1d8: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x25c1d8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x25c1dc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25C1DCu;
    {
        const bool branch_taken_0x25c1dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1DCu;
        // 0x25c1e0: 0x8f82e808  lw          $v0, -0x17F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c1dc) {
            ctx->pc = 0x25C1F8u;
            goto label_25c1f8;
        }
    }
    ctx->pc = 0x25C1E4u;
    // 0x25c1e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25C1E4u;
    {
        const bool branch_taken_0x25c1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1E4u;
        // 0x25c1e8: 0x54102a  slt         $v0, $v0, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c1e4) {
            ctx->pc = 0x25C208u;
            goto label_25c208;
        }
    }
    ctx->pc = 0x25C1ECu;
label_25c1ec:
    // 0x25c1ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25c1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c1f0: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25C1F0u;
    {
        const bool branch_taken_0x25c1f0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x25C1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C1F0u;
        // 0x25c1f4: 0x8f82e808  lw          $v0, -0x17F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c1f0) {
            ctx->pc = 0x25C204u;
            goto label_25c204;
        }
    }
    ctx->pc = 0x25C1F8u;
label_25c1f8:
    // 0x25c1f8: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x25c1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x25c1fc: 0xaf82e808  sw          $v0, -0x17F8($gp)
    ctx->pc = 0x25c1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961160), GPR_U32(ctx, 2));
    // 0x25c200: 0x8f82e808  lw          $v0, -0x17F8($gp)
    ctx->pc = 0x25c200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961160)));
label_25c204:
    // 0x25c204: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x25c204u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_25c208:
    // 0x25c208: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25C208u;
    {
        const bool branch_taken_0x25c208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C208u;
        // 0x25c20c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c208) {
            ctx->pc = 0x25C21Cu;
            goto label_25c21c;
        }
    }
    ctx->pc = 0x25C210u;
    // 0x25c210: 0x2aa203e8  slti        $v0, $s5, 0x3E8
    ctx->pc = 0x25c210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)1000) ? 1 : 0);
    // 0x25c214: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x25C214u;
    {
        const bool branch_taken_0x25c214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C214u;
        // 0x25c218: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c214) {
            ctx->pc = 0x25C130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25c130;
        }
    }
    ctx->pc = 0x25C21Cu;
label_25c21c:
    // 0x25c21c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x25c21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_25c220:
    // 0x25c220: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x25c220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25c224: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x25c224u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25c228: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x25c228u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25c22c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x25c22cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25c230: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25c230u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25c234: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x25c234u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25c238: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x25c238u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25c23c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x25c23cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c240: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25c240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c244: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x25c244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25c248: 0x3e00008  jr          $ra
    ctx->pc = 0x25C248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C248u;
        // 0x25c24c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C250u;
}
