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

// Function: sub_00603518
// Address: 0x603518 - 0x603968
void sub_00603518_0x603518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00603518_0x603518");
#endif

    switch (ctx->pc) {
        case 0x603560u: goto label_603560;
        case 0x60359cu: goto label_60359c;
        case 0x6035b8u: goto label_6035b8;
        case 0x603614u: goto label_603614;
        case 0x603620u: goto label_603620;
        case 0x603770u: goto label_603770;
        case 0x603784u: goto label_603784;
        case 0x6037b4u: goto label_6037b4;
        case 0x6037d0u: goto label_6037d0;
        case 0x603810u: goto label_603810;
        case 0x603820u: goto label_603820;
        case 0x603864u: goto label_603864;
        case 0x603874u: goto label_603874;
        case 0x6038a4u: goto label_6038a4;
        case 0x6038acu: goto label_6038ac;
        case 0x6038bcu: goto label_6038bc;
        case 0x6038e0u: goto label_6038e0;
        case 0x6038f0u: goto label_6038f0;
        case 0x603914u: goto label_603914;
        default: break;
    }

    ctx->pc = 0x603518u;

    // 0x603518: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x603518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x60351c: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x60351cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x603520: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x603520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x603524: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x603524u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x603528: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x603528u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x60352c: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x60352cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x603530: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x603530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x603534: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x603534u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603538: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x603538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x60353c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x60353cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x603540: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x603540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x603544: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x603544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x603548: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x603548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x60354c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x60354cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x603550: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x603550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x603554: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x603554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x603558: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x603558u;
    SET_GPR_U32(ctx, 31, 0x603560u);
    ctx->pc = 0x60355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603558u;
    // 0x60355c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x603558u, 0x603560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603560u;
label_603560:
    // 0x603560: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x603560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x603564: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x603564u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x603568: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x603568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60356c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60356cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x603570: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x603570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x603574: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x603574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x603578: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x603578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60357c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x60357cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x603580: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x603580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x603584: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x603584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x603588: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x603588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60358c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x60358cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603590: 0xdfa50010  ld          $a1, 0x10($sp)
    ctx->pc = 0x603590u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x603594: 0xc180236  jal         func_6008D8
    ctx->pc = 0x603594u;
    SET_GPR_U32(ctx, 31, 0x60359Cu);
    ctx->pc = 0x603598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603594u;
    // 0x603598: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6008D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6008D8u, 0x603594u, 0x60359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60359Cu;
label_60359c:
    // 0x60359c: 0x8fd2005c  lw          $s2, 0x5C($fp)
    ctx->pc = 0x60359cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
    // 0x6035a0: 0x124000e4  beqz        $s2, . + 4 + (0xE4 << 2)
    ctx->pc = 0x6035A0u;
    {
        const bool branch_taken_0x6035a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6035A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6035A0u;
        // 0x6035a4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6035a0) {
            ctx->pc = 0x603934u;
            goto label_603934;
        }
    }
    ctx->pc = 0x6035A8u;
    // 0x6035a8: 0x8fd300cc  lw          $s3, 0xCC($fp)
    ctx->pc = 0x6035a8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 204)));
    // 0x6035ac: 0x126000e2  beqz        $s3, . + 4 + (0xE2 << 2)
    ctx->pc = 0x6035ACu;
    {
        const bool branch_taken_0x6035ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6035B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6035ACu;
        // 0x6035b0: 0x7bb100d0  lq          $s1, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6035ac) {
            ctx->pc = 0x603938u;
            goto label_603938;
        }
    }
    ctx->pc = 0x6035B4u;
    // 0x6035b4: 0x0  nop
    ctx->pc = 0x6035b4u;
    // NOP
label_6035b8:
    // 0x6035b8: 0x8e430414  lw          $v1, 0x414($s2)
    ctx->pc = 0x6035b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1044)));
    // 0x6035bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6035bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6035c0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6035C0u;
    {
        const bool branch_taken_0x6035c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6035C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6035C0u;
        // 0x6035c4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6035c0) {
            ctx->pc = 0x6035D8u;
            goto label_6035d8;
        }
    }
    ctx->pc = 0x6035C8u;
    // 0x6035c8: 0x8e620414  lw          $v0, 0x414($s3)
    ctx->pc = 0x6035c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1044)));
    // 0x6035cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6035ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6035d0: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x6035D0u;
    {
        const bool branch_taken_0x6035d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6035D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6035D0u;
        // 0x6035d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6035d0) {
            ctx->pc = 0x603600u;
            goto label_603600;
        }
    }
    ctx->pc = 0x6035D8u;
label_6035d8:
    // 0x6035d8: 0x546200cf  bnel        $v1, $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x6035D8u;
    {
        const bool branch_taken_0x6035d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6035d8) {
            ctx->pc = 0x6035DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6035D8u;
            // 0x6035dc: 0x27de0070  addiu       $fp, $fp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x603918u;
            goto label_603918;
        }
    }
    ctx->pc = 0x6035E0u;
    // 0x6035e0: 0x8e620414  lw          $v0, 0x414($s3)
    ctx->pc = 0x6035e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1044)));
    // 0x6035e4: 0x544300cc  bnel        $v0, $v1, . + 4 + (0xCC << 2)
    ctx->pc = 0x6035E4u;
    {
        const bool branch_taken_0x6035e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6035e4) {
            ctx->pc = 0x6035E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6035E4u;
            // 0x6035e8: 0x27de0070  addiu       $fp, $fp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x603918u;
            goto label_603918;
        }
    }
    ctx->pc = 0x6035ECu;
    // 0x6035ec: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x6035ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x6035f0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x6035f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x6035f4: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x6035f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x6035f8: 0x504000c7  beql        $v0, $zero, . + 4 + (0xC7 << 2)
    ctx->pc = 0x6035F8u;
    {
        const bool branch_taken_0x6035f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6035f8) {
            ctx->pc = 0x6035FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6035F8u;
            // 0x6035fc: 0x27de0070  addiu       $fp, $fp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x603918u;
            goto label_603918;
        }
    }
    ctx->pc = 0x603600u;
label_603600:
    // 0x603600: 0x8e540400  lw          $s4, 0x400($s2)
    ctx->pc = 0x603600u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x603604: 0x26440404  addiu       $a0, $s2, 0x404
    ctx->pc = 0x603604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    // 0x603608: 0x8e760400  lw          $s6, 0x400($s3)
    ctx->pc = 0x603608u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
    // 0x60360c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x60360Cu;
    SET_GPR_U32(ctx, 31, 0x603614u);
    ctx->pc = 0x603610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60360Cu;
    // 0x603610: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x60360Cu, 0x603614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603614u;
label_603614:
    // 0x603614: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x603614u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603618: 0xc14df20  jal         func_537C80
    ctx->pc = 0x603618u;
    SET_GPR_U32(ctx, 31, 0x603620u);
    ctx->pc = 0x60361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603618u;
    // 0x60361c: 0x26640404  addiu       $a0, $s3, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x603618u, 0x603620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603620u;
label_603620:
    // 0x603620: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x603620u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603624: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x603624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x603628: 0x1440009a  bnez        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x603628u;
    {
        const bool branch_taken_0x603628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603628u;
        // 0x60362c: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603628) {
            ctx->pc = 0x603894u;
            goto label_603894;
        }
    }
    ctx->pc = 0x603630u;
    // 0x603630: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x603630u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x603634: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x603634u;
    {
        const bool branch_taken_0x603634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x603638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603634u;
        // 0x603638: 0x2ac20002  slti        $v0, $s6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x603634) {
            ctx->pc = 0x603650u;
            goto label_603650;
        }
    }
    ctx->pc = 0x60363Cu;
    // 0x60363c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x60363cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x603640: 0x1285007f  beq         $s4, $a1, . + 4 + (0x7F << 2)
    ctx->pc = 0x603640u;
    {
        const bool branch_taken_0x603640 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 5));
        ctx->pc = 0x603644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603640u;
        // 0x603644: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603640) {
            ctx->pc = 0x603840u;
            goto label_603840;
        }
    }
    ctx->pc = 0x603648u;
    // 0x603648: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x603648u;
    {
        const bool branch_taken_0x603648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x603648) {
            ctx->pc = 0x603894u;
            goto label_603894;
        }
    }
    ctx->pc = 0x603650u;
label_603650:
    // 0x603650: 0x14400090  bnez        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x603650u;
    {
        const bool branch_taken_0x603650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x603654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603650u;
        // 0x603654: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603650) {
            ctx->pc = 0x603894u;
            goto label_603894;
        }
    }
    ctx->pc = 0x603658u;
    // 0x603658: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x603658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x60365c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x60365Cu;
    {
        const bool branch_taken_0x60365c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60365c) {
            ctx->pc = 0x603660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60365Cu;
            // 0x603660: 0x8e430414  lw          $v1, 0x414($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1044)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x603678u;
            goto label_603678;
        }
    }
    ctx->pc = 0x603664u;
    // 0x603664: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x603664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x603668: 0x12c60060  beq         $s6, $a2, . + 4 + (0x60 << 2)
    ctx->pc = 0x603668u;
    {
        const bool branch_taken_0x603668 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 6));
        ctx->pc = 0x60366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603668u;
        // 0x60366c: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603668) {
            ctx->pc = 0x6037ECu;
            goto label_6037ec;
        }
    }
    ctx->pc = 0x603670u;
    // 0x603670: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x603670u;
    {
        const bool branch_taken_0x603670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x603670) {
            ctx->pc = 0x603894u;
            goto label_603894;
        }
    }
    ctx->pc = 0x603678u;
label_603678:
    // 0x603678: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x603678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60367c: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x60367Cu;
    {
        const bool branch_taken_0x60367c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x60367c) {
            ctx->pc = 0x603724u;
            goto label_603724;
        }
    }
    ctx->pc = 0x603684u;
    // 0x603684: 0x8e620414  lw          $v0, 0x414($s3)
    ctx->pc = 0x603684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1044)));
    // 0x603688: 0x14430026  bne         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x603688u;
    {
        const bool branch_taken_0x603688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603688u;
        // 0x60368c: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603688) {
            ctx->pc = 0x603724u;
            goto label_603724;
        }
    }
    ctx->pc = 0x603690u;
    // 0x603690: 0x92620b30  lbu         $v0, 0xB30($s3)
    ctx->pc = 0x603690u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x603694: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x603694u;
    {
        const bool branch_taken_0x603694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x603694) {
            ctx->pc = 0x603724u;
            goto label_603724;
        }
    }
    ctx->pc = 0x60369Cu;
    // 0x60369c: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x60369cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x6036a0: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6036A0u;
    {
        const bool branch_taken_0x6036a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6036A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6036A0u;
        // 0x6036a4: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6036a0) {
            ctx->pc = 0x603724u;
            goto label_603724;
        }
    }
    ctx->pc = 0x6036A8u;
    // 0x6036a8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x6036a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x6036ac: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6036acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6036b0: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6036b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6036b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x6036b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x6036b8: 0x24840300  addiu       $a0, $a0, 0x300
    ctx->pc = 0x6036b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 768));
    // 0x6036bc: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x6036bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x6036c0: 0x24a50304  addiu       $a1, $a1, 0x304
    ctx->pc = 0x6036c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 772));
    // 0x6036c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6036c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6036c8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x6036c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6036cc: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x6036ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x6036d0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x6036d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x6036d4: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x6036d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x6036d8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x6036d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x6036dc: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x6036dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x6036e0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6036e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6036e4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x6036e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6036e8: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x6036e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x6036ec: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x6036ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x6036f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x6036f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x6036f4: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x6036f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x6036f8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6036f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6036fc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x6036fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603700: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x603700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x603704: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x603704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x603708: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x603708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x60370c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x60370cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x603710: 0x21342  srl         $v0, $v0, 13
    ctx->pc = 0x603710u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 13));
    // 0x603714: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x603714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x603718: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x603718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60371c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x60371Cu;
    {
        const bool branch_taken_0x60371c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x603720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60371Cu;
        // 0x603720: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60371c) {
            ctx->pc = 0x603754u;
            goto label_603754;
        }
    }
    ctx->pc = 0x603724u;
label_603724:
    // 0x603724: 0x6aa601b7  ldl         $a2, 0x1B7($s5)
    ctx->pc = 0x603724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x603728: 0x6ea601b0  ldr         $a2, 0x1B0($s5)
    ctx->pc = 0x603728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x60372c: 0x8ea201b8  lw          $v0, 0x1B8($s5)
    ctx->pc = 0x60372cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 440)));
    // 0x603730: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x603730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603734: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x603734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603738: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x603738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x60373c: 0x6ae501b7  ldl         $a1, 0x1B7($s7)
    ctx->pc = 0x60373cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x603740: 0x6ee501b0  ldr         $a1, 0x1B0($s7)
    ctx->pc = 0x603740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 23), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x603744: 0x8ee601b8  lw          $a2, 0x1B8($s7)
    ctx->pc = 0x603744u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 440)));
    // 0x603748: 0xb3a50027  sdl         $a1, 0x27($sp)
    ctx->pc = 0x603748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60374c: 0xb7a50020  sdr         $a1, 0x20($sp)
    ctx->pc = 0x60374cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603750: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x603750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
label_603754:
    // 0x603754: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x603754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x603758: 0x267101b0  addiu       $s1, $s3, 0x1B0
    ctx->pc = 0x603758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x60375c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60375cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603760: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x603760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x603764: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x603764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603768: 0xc180cfc  jal         func_6033F0
    ctx->pc = 0x603768u;
    SET_GPR_U32(ctx, 31, 0x603770u);
    ctx->pc = 0x60376Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603768u;
    // 0x60376c: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6033F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6033F0u, 0x603768u, 0x603770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603770u;
label_603770:
    // 0x603770: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x603770u;
    {
        const bool branch_taken_0x603770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603770u;
        // 0x603774: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603770) {
            ctx->pc = 0x603894u;
            goto label_603894;
        }
    }
    ctx->pc = 0x603778u;
    // 0x603778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x603778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60377c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x60377Cu;
    SET_GPR_U32(ctx, 31, 0x603784u);
    ctx->pc = 0x603780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60377Cu;
    // 0x603780: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x60377Cu, 0x603784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603784u;
label_603784:
    // 0x603784: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x603784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x603788: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x603788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60378c: 0x0  nop
    ctx->pc = 0x60378cu;
    // NOP
    // 0x603790: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x603790u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603794: 0x0  nop
    ctx->pc = 0x603794u;
    // NOP
    // 0x603798: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x603798u;
    {
        const bool branch_taken_0x603798 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x60379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603798u;
        // 0x60379c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603798) {
            ctx->pc = 0x6037E4u;
            goto label_6037e4;
        }
    }
    ctx->pc = 0x6037A0u;
    // 0x6037a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6037a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6037a4: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x6037a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x6037a8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6037a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6037ac: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x6037ACu;
    SET_GPR_U32(ctx, 31, 0x6037B4u);
    ctx->pc = 0x6037B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6037ACu;
    // 0x6037b0: 0x26a501b0  addiu       $a1, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x6037ACu, 0x6037B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6037B4u;
label_6037b4:
    // 0x6037b4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6037b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6037b8: 0x0  nop
    ctx->pc = 0x6037b8u;
    // NOP
    // 0x6037bc: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x6037BCu;
    {
        const bool branch_taken_0x6037bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6037C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6037BCu;
        // 0x6037c0: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6037bc) {
            ctx->pc = 0x603894u;
            goto label_603894;
        }
    }
    ctx->pc = 0x6037C4u;
    // 0x6037c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6037c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6037c8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x6037C8u;
    SET_GPR_U32(ctx, 31, 0x6037D0u);
    ctx->pc = 0x6037CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6037C8u;
    // 0x6037cc: 0x26e501b0  addiu       $a1, $s7, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x6037C8u, 0x6037D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6037D0u;
label_6037d0:
    // 0x6037d0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6037d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6037d4: 0x0  nop
    ctx->pc = 0x6037d4u;
    // NOP
    // 0x6037d8: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x6037D8u;
    {
        const bool branch_taken_0x6037d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6037DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6037D8u;
        // 0x6037dc: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6037d8) {
            ctx->pc = 0x603894u;
            goto label_603894;
        }
    }
    ctx->pc = 0x6037E0u;
    // 0x6037e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6037e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6037e4:
    // 0x6037e4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6037E4u;
    {
        const bool branch_taken_0x6037e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6037E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6037E4u;
        // 0x6037e8: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6037e4) {
            ctx->pc = 0x603890u;
            goto label_603890;
        }
    }
    ctx->pc = 0x6037ECu;
label_6037ec:
    // 0x6037ec: 0x16f50029  bne         $s7, $s5, . + 4 + (0x29 << 2)
    ctx->pc = 0x6037ECu;
    {
        const bool branch_taken_0x6037ec = (GPR_U64(ctx, 23) != GPR_U64(ctx, 21));
        if (branch_taken_0x6037ec) {
            ctx->pc = 0x603894u;
            goto label_603894;
        }
    }
    ctx->pc = 0x6037F4u;
    // 0x6037f4: 0x92620b30  lbu         $v0, 0xB30($s3)
    ctx->pc = 0x6037f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x6037f8: 0x14560026  bne         $v0, $s6, . + 4 + (0x26 << 2)
    ctx->pc = 0x6037F8u;
    {
        const bool branch_taken_0x6037f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x6037FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6037F8u;
        // 0x6037fc: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6037f8) {
            ctx->pc = 0x603894u;
            goto label_603894;
        }
    }
    ctx->pc = 0x603800u;
    // 0x603800: 0x26b001b0  addiu       $s0, $s5, 0x1B0
    ctx->pc = 0x603800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x603804: 0x266401b0  addiu       $a0, $s3, 0x1B0
    ctx->pc = 0x603804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x603808: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x603808u;
    SET_GPR_U32(ctx, 31, 0x603810u);
    ctx->pc = 0x60380Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603808u;
    // 0x60380c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x603808u, 0x603810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603810u;
label_603810:
    // 0x603810: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x603810u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x603814: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x603814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603818: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x603818u;
    SET_GPR_U32(ctx, 31, 0x603820u);
    ctx->pc = 0x60381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603818u;
    // 0x60381c: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x603818u, 0x603820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603820u;
label_603820:
    // 0x603820: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x603820u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603824: 0x0  nop
    ctx->pc = 0x603824u;
    // NOP
    // 0x603828: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x603828u;
    {
        const bool branch_taken_0x603828 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603828u;
        // 0x60382c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603828) {
            ctx->pc = 0x603890u;
            goto label_603890;
        }
    }
    ctx->pc = 0x603830u;
    // 0x603830: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x603830u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603834: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x603834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x603838: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x603838u;
    {
        const bool branch_taken_0x603838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603838u;
        // 0x60383c: 0x24140007  addiu       $s4, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603838) {
            ctx->pc = 0x603890u;
            goto label_603890;
        }
    }
    ctx->pc = 0x603840u;
label_603840:
    // 0x603840: 0x16f50014  bne         $s7, $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x603840u;
    {
        const bool branch_taken_0x603840 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 21));
        if (branch_taken_0x603840) {
            ctx->pc = 0x603894u;
            goto label_603894;
        }
    }
    ctx->pc = 0x603848u;
    // 0x603848: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x603848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x60384c: 0x14540011  bne         $v0, $s4, . + 4 + (0x11 << 2)
    ctx->pc = 0x60384Cu;
    {
        const bool branch_taken_0x60384c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x603850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60384Cu;
        // 0x603850: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60384c) {
            ctx->pc = 0x603894u;
            goto label_603894;
        }
    }
    ctx->pc = 0x603854u;
    // 0x603854: 0x26b001b0  addiu       $s0, $s5, 0x1B0
    ctx->pc = 0x603854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x603858: 0x264401b0  addiu       $a0, $s2, 0x1B0
    ctx->pc = 0x603858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x60385c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x60385Cu;
    SET_GPR_U32(ctx, 31, 0x603864u);
    ctx->pc = 0x603860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60385Cu;
    // 0x603860: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x60385Cu, 0x603864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603864u;
label_603864:
    // 0x603864: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x603864u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x603868: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x603868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60386c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x60386Cu;
    SET_GPR_U32(ctx, 31, 0x603874u);
    ctx->pc = 0x603870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60386Cu;
    // 0x603870: 0x266401b0  addiu       $a0, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x60386Cu, 0x603874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603874u;
label_603874:
    // 0x603874: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x603874u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603878: 0x0  nop
    ctx->pc = 0x603878u;
    // NOP
    // 0x60387c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x60387Cu;
    {
        const bool branch_taken_0x60387c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x603880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60387Cu;
        // 0x603880: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60387c) {
            ctx->pc = 0x603890u;
            goto label_603890;
        }
    }
    ctx->pc = 0x603884u;
    // 0x603884: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x603884u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603888: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x603888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x60388c: 0x24160007  addiu       $s6, $zero, 0x7
    ctx->pc = 0x60388cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_603890:
    // 0x603890: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x603890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_603894:
    // 0x603894: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x603894u;
    {
        const bool branch_taken_0x603894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x603894) {
            ctx->pc = 0x603898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x603894u;
            // 0x603898: 0x27de0070  addiu       $fp, $fp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x603918u;
            goto label_603918;
        }
    }
    ctx->pc = 0x60389Cu;
    // 0x60389c: 0xc18165c  jal         func_605970
    ctx->pc = 0x60389Cu;
    SET_GPR_U32(ctx, 31, 0x6038A4u);
    ctx->pc = 0x6038A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60389Cu;
    // 0x6038a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x60389Cu, 0x6038A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6038A4u;
label_6038a4:
    // 0x6038a4: 0xc18165c  jal         func_605970
    ctx->pc = 0x6038A4u;
    SET_GPR_U32(ctx, 31, 0x6038ACu);
    ctx->pc = 0x6038A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6038A4u;
    // 0x6038a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x6038A4u, 0x6038ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6038ACu;
label_6038ac:
    // 0x6038ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6038acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6038b0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x6038b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6038b4: 0xc181632  jal         func_6058C8
    ctx->pc = 0x6038B4u;
    SET_GPR_U32(ctx, 31, 0x6038BCu);
    ctx->pc = 0x6038B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6038B4u;
    // 0x6038b8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x6038B4u, 0x6038BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6038BCu;
label_6038bc:
    // 0x6038bc: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x6038bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6038c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6038C0u;
    {
        const bool branch_taken_0x6038c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6038C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6038C0u;
        // 0x6038c4: 0x2a820002  slti        $v0, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6038c0) {
            ctx->pc = 0x6038E0u;
            goto label_6038e0;
        }
    }
    ctx->pc = 0x6038C8u;
    // 0x6038c8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6038C8u;
    {
        const bool branch_taken_0x6038c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6038CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6038C8u;
        // 0x6038cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6038c8) {
            ctx->pc = 0x6038E4u;
            goto label_6038e4;
        }
    }
    ctx->pc = 0x6038D0u;
    // 0x6038d0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6038d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6038d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6038d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6038d8: 0xc18168a  jal         func_605A28
    ctx->pc = 0x6038D8u;
    SET_GPR_U32(ctx, 31, 0x6038E0u);
    ctx->pc = 0x6038DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6038D8u;
    // 0x6038dc: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x6038D8u, 0x6038E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6038E0u;
label_6038e0:
    // 0x6038e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6038e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6038e4:
    // 0x6038e4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6038e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6038e8: 0xc181632  jal         func_6058C8
    ctx->pc = 0x6038E8u;
    SET_GPR_U32(ctx, 31, 0x6038F0u);
    ctx->pc = 0x6038ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6038E8u;
    // 0x6038ec: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x6038E8u, 0x6038F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6038F0u;
label_6038f0:
    // 0x6038f0: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x6038f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6038f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6038F4u;
    {
        const bool branch_taken_0x6038f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6038F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6038F4u;
        // 0x6038f8: 0x2ac20002  slti        $v0, $s6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6038f4) {
            ctx->pc = 0x603914u;
            goto label_603914;
        }
    }
    ctx->pc = 0x6038FCu;
    // 0x6038fc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6038FCu;
    {
        const bool branch_taken_0x6038fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6038fc) {
            ctx->pc = 0x603900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6038FCu;
            // 0x603900: 0x27de0070  addiu       $fp, $fp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x603918u;
            goto label_603918;
        }
    }
    ctx->pc = 0x603904u;
    // 0x603904: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x603904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603908: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x603908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60390c: 0xc18168a  jal         func_605A28
    ctx->pc = 0x60390Cu;
    SET_GPR_U32(ctx, 31, 0x603914u);
    ctx->pc = 0x603910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60390Cu;
    // 0x603910: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x60390Cu, 0x603914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603914u;
label_603914:
    // 0x603914: 0x27de0070  addiu       $fp, $fp, 0x70
    ctx->pc = 0x603914u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
label_603918:
    // 0x603918: 0x8fd2005c  lw          $s2, 0x5C($fp)
    ctx->pc = 0x603918u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 92)));
    // 0x60391c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x60391Cu;
    {
        const bool branch_taken_0x60391c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x603920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60391Cu;
        // 0x603920: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60391c) {
            ctx->pc = 0x603934u;
            goto label_603934;
        }
    }
    ctx->pc = 0x603924u;
    // 0x603924: 0x8fc200cc  lw          $v0, 0xCC($fp)
    ctx->pc = 0x603924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 204)));
    // 0x603928: 0x1440ff23  bnez        $v0, . + 4 + (-0xDD << 2)
    ctx->pc = 0x603928u;
    {
        const bool branch_taken_0x603928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603928u;
        // 0x60392c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603928) {
            ctx->pc = 0x6035B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6035b8;
        }
    }
    ctx->pc = 0x603930u;
    // 0x603930: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x603930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_603934:
    // 0x603934: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x603934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_603938:
    // 0x603938: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x603938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x60393c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x60393cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x603940: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x603940u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x603944: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x603944u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x603948: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x603948u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60394c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x60394cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x603950: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x603950u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x603954: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x603954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x603958: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x603958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60395c: 0x3e00008  jr          $ra
    ctx->pc = 0x60395Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x603960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60395Cu;
        // 0x603960: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60395Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x603964u;
    // 0x603964: 0x0  nop
    ctx->pc = 0x603964u;
    // NOP
}
