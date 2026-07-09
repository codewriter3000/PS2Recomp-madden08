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

// Function: sub_00684E48
// Address: 0x684e48 - 0x685108
void sub_00684E48_0x684e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00684E48_0x684e48");
#endif

    switch (ctx->pc) {
        case 0x684eb0u: goto label_684eb0;
        case 0x684ed8u: goto label_684ed8;
        case 0x684f24u: goto label_684f24;
        case 0x684f44u: goto label_684f44;
        case 0x684fb8u: goto label_684fb8;
        case 0x685024u: goto label_685024;
        case 0x68504cu: goto label_68504c;
        case 0x685064u: goto label_685064;
        case 0x68508cu: goto label_68508c;
        case 0x6850b4u: goto label_6850b4;
        case 0x6850ccu: goto label_6850cc;
        case 0x6850d8u: goto label_6850d8;
        default: break;
    }

    ctx->pc = 0x684e48u;

    // 0x684e48: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x684e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x684e4c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x684e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x684e50: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x684e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x684e54: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x684e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x684e58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x684e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684e5c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x684e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x684e60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x684e60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684e64: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x684e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x684e68: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x684e68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684e6c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x684e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x684e70: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x684e70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684e74: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x684e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x684e78: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x684e78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684e7c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x684e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x684e80: 0x37a40009  ori         $a0, $sp, 0x9
    ctx->pc = 0x684e80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)9);
    // 0x684e84: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x684e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x684e88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x684e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684e8c: 0x2449a728  addiu       $t1, $v0, -0x58D8
    ctx->pc = 0x684e8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944552));
    // 0x684e90: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x684e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x684e94: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x684e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x684e98: 0x81270008  lb          $a3, 0x8($t1)
    ctx->pc = 0x684e98u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x8DA730u));
    // 0x684e9c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x684e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x684ea0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x684ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x684ea4: 0xa3a70008  sb          $a3, 0x8($sp)
    ctx->pc = 0x684ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x684ea8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x684EA8u;
    SET_GPR_U32(ctx, 31, 0x684EB0u);
    ctx->pc = 0x684EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684EA8u;
    // 0x684eac: 0x24060047  addiu       $a2, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x684EA8u, 0x684EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684EB0u;
label_684eb0:
    // 0x684eb0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x684eb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x684eb4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x684eb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684eb8: 0x2a82005c  slti        $v0, $s4, 0x5C
    ctx->pc = 0x684eb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)92) ? 1 : 0);
    // 0x684ebc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x684EBCu;
    {
        const bool branch_taken_0x684ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x684EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684EBCu;
        // 0x684ec0: 0xa380ad76  sb          $zero, -0x528A($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294946166), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684ebc) {
            ctx->pc = 0x684EE0u;
            goto label_684ee0;
        }
    }
    ctx->pc = 0x684EC4u;
    // 0x684ec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684ec8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684ecc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x684eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684ed0: 0xc1a1134  jal         func_6844D0
    ctx->pc = 0x684ED0u;
    SET_GPR_U32(ctx, 31, 0x684ED8u);
    ctx->pc = 0x684ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684ED0u;
    // 0x684ed4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6844D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6844D0u, 0x684ED0u, 0x684ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684ED8u;
label_684ed8:
    // 0x684ed8: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x684ED8u;
    {
        const bool branch_taken_0x684ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684ED8u;
        // 0x684edc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684ed8) {
            ctx->pc = 0x6850B4u;
            goto label_6850b4;
        }
    }
    ctx->pc = 0x684EE0u;
label_684ee0:
    // 0x684ee0: 0x2683ffa4  addiu       $v1, $s4, -0x5C
    ctx->pc = 0x684ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967204));
    // 0x684ee4: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x684ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x684ee8: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x684EE8u;
    {
        const bool branch_taken_0x684ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x684EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684EE8u;
        // 0x684eec: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684ee8) {
            ctx->pc = 0x6850B4u;
            goto label_6850b4;
        }
    }
    ctx->pc = 0x684EF0u;
    // 0x684ef0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x684ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x684ef4: 0x2442a740  addiu       $v0, $v0, -0x58C0
    ctx->pc = 0x684ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944576));
    // 0x684ef8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x684ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x684efc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x684efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x684f00: 0x800008  jr          $a0
    ctx->pc = 0x684F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x684F08u: goto label_684f08;
            case 0x684F30u: goto label_684f30;
            case 0x684F54u: goto label_684f54;
            case 0x684F6Cu: goto label_684f6c;
            case 0x684F84u: goto label_684f84;
            case 0x684F9Cu: goto label_684f9c;
            case 0x684FC0u: goto label_684fc0;
            case 0x684FD8u: goto label_684fd8;
            case 0x684FF0u: goto label_684ff0;
            case 0x685008u: goto label_685008;
            case 0x68502Cu: goto label_68502c;
            case 0x68506Cu: goto label_68506c;
            case 0x685094u: goto label_685094;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x684F00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x684F08u;
label_684f08:
    // 0x684f08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f10: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x684f10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f14: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x684f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x684f18: 0x24070031  addiu       $a3, $zero, 0x31
    ctx->pc = 0x684f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x684f1c: 0xc1a11c6  jal         func_684718
    ctx->pc = 0x684F1Cu;
    SET_GPR_U32(ctx, 31, 0x684F24u);
    ctx->pc = 0x684F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684F1Cu;
    // 0x684f20: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684718u, 0x684F1Cu, 0x684F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684F24u;
label_684f24:
    // 0x684f24: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x684f24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f28: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x684F28u;
    {
        const bool branch_taken_0x684f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684F28u;
        // 0x684f2c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684f28) {
            ctx->pc = 0x6850B4u;
            goto label_6850b4;
        }
    }
    ctx->pc = 0x684F30u;
label_684f30:
    // 0x684f30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f38: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x684f38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f3c: 0xc1a1460  jal         func_685180
    ctx->pc = 0x684F3Cu;
    SET_GPR_U32(ctx, 31, 0x684F44u);
    ctx->pc = 0x684F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684F3Cu;
    // 0x684f40: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685180u, 0x684F3Cu, 0x684F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684F44u;
label_684f44:
    // 0x684f44: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x684f44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x684f48: 0x44130800  mfc1        $s3, $f1
    ctx->pc = 0x684f48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
    // 0x684f4c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x684F4Cu;
    {
        const bool branch_taken_0x684f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x684f4c) {
            ctx->pc = 0x6850B4u;
            goto label_6850b4;
        }
    }
    ctx->pc = 0x684F54u;
label_684f54:
    // 0x684f54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684f58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f5c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x684f5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f60: 0x24060055  addiu       $a2, $zero, 0x55
    ctx->pc = 0x684f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x684f64: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x684F64u;
    {
        const bool branch_taken_0x684f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684F64u;
        // 0x684f68: 0x2407005a  addiu       $a3, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684f64) {
            ctx->pc = 0x68501Cu;
            goto label_68501c;
        }
    }
    ctx->pc = 0x684F6Cu;
label_684f6c:
    // 0x684f6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f74: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x684f74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f78: 0x2406004d  addiu       $a2, $zero, 0x4D
    ctx->pc = 0x684f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x684f7c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x684F7Cu;
    {
        const bool branch_taken_0x684f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684F7Cu;
        // 0x684f80: 0x24070051  addiu       $a3, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684f7c) {
            ctx->pc = 0x68501Cu;
            goto label_68501c;
        }
    }
    ctx->pc = 0x684F84u;
label_684f84:
    // 0x684f84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f8c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x684f8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684f90: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x684f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x684f94: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x684F94u;
    {
        const bool branch_taken_0x684f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684F94u;
        // 0x684f98: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684f94) {
            ctx->pc = 0x684FB0u;
            goto label_684fb0;
        }
    }
    ctx->pc = 0x684F9Cu;
label_684f9c:
    // 0x684f9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684fa0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684fa4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x684fa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684fa8: 0x24060027  addiu       $a2, $zero, 0x27
    ctx->pc = 0x684fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x684fac: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x684facu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_684fb0:
    // 0x684fb0: 0xc1a11c6  jal         func_684718
    ctx->pc = 0x684FB0u;
    SET_GPR_U32(ctx, 31, 0x684FB8u);
    ctx->pc = 0x684FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684FB0u;
    // 0x684fb4: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684718u, 0x684FB0u, 0x684FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684FB8u;
label_684fb8:
    // 0x684fb8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x684FB8u;
    {
        const bool branch_taken_0x684fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684FB8u;
        // 0x684fbc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684fb8) {
            ctx->pc = 0x6850B4u;
            goto label_6850b4;
        }
    }
    ctx->pc = 0x684FC0u;
label_684fc0:
    // 0x684fc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684fc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684fc8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x684fc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684fcc: 0x24060045  addiu       $a2, $zero, 0x45
    ctx->pc = 0x684fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x684fd0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x684FD0u;
    {
        const bool branch_taken_0x684fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684FD0u;
        // 0x684fd4: 0x2407004b  addiu       $a3, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684fd0) {
            ctx->pc = 0x68501Cu;
            goto label_68501c;
        }
    }
    ctx->pc = 0x684FD8u;
label_684fd8:
    // 0x684fd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684fdc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684fe0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x684fe0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684fe4: 0x24060045  addiu       $a2, $zero, 0x45
    ctx->pc = 0x684fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x684fe8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x684FE8u;
    {
        const bool branch_taken_0x684fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x684FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684FE8u;
        // 0x684fec: 0x24070049  addiu       $a3, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684fe8) {
            ctx->pc = 0x68501Cu;
            goto label_68501c;
        }
    }
    ctx->pc = 0x684FF0u;
label_684ff0:
    // 0x684ff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684ff4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684ff8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x684ff8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684ffc: 0x2406002a  addiu       $a2, $zero, 0x2A
    ctx->pc = 0x684ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x685000: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x685000u;
    {
        const bool branch_taken_0x685000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685000u;
        // 0x685004: 0x2407002d  addiu       $a3, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685000) {
            ctx->pc = 0x68501Cu;
            goto label_68501c;
        }
    }
    ctx->pc = 0x685008u;
label_685008:
    // 0x685008: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x685008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68500c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68500cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685010: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x685010u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685014: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x685014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x685018: 0x24070044  addiu       $a3, $zero, 0x44
    ctx->pc = 0x685018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_68501c:
    // 0x68501c: 0xc1a123e  jal         func_6848F8
    ctx->pc = 0x68501Cu;
    SET_GPR_U32(ctx, 31, 0x685024u);
    ctx->pc = 0x6848F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6848F8u, 0x68501Cu, 0x685024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685024u;
label_685024:
    // 0x685024: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x685024u;
    {
        const bool branch_taken_0x685024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685024u;
        // 0x685028: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685024) {
            ctx->pc = 0x6850B4u;
            goto label_6850b4;
        }
    }
    ctx->pc = 0x68502Cu;
label_68502c:
    // 0x68502c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x68502cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685030: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x685030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x685034: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x685034u;
    {
        const bool branch_taken_0x685034 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x685038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685034u;
        // 0x685038: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685034) {
            ctx->pc = 0x685054u;
            goto label_685054;
        }
    }
    ctx->pc = 0x68503Cu;
    // 0x68503c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x68503cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x685040: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x685040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685044: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x685044u;
    SET_GPR_U32(ctx, 31, 0x68504Cu);
    ctx->pc = 0x685048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685044u;
    // 0x685048: 0x24a58508  addiu       $a1, $a1, -0x7AF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x685044u, 0x68504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68504Cu;
label_68504c:
    // 0x68504c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x68504Cu;
    {
        const bool branch_taken_0x68504c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x68504c) {
            ctx->pc = 0x6850B4u;
            goto label_6850b4;
        }
    }
    ctx->pc = 0x685054u;
label_685054:
    // 0x685054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x685054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685058: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x685058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68505c: 0xc1a1288  jal         func_684A20
    ctx->pc = 0x68505Cu;
    SET_GPR_U32(ctx, 31, 0x685064u);
    ctx->pc = 0x685060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68505Cu;
    // 0x685060: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684A20u, 0x68505Cu, 0x685064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685064u;
label_685064:
    // 0x685064: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x685064u;
    {
        const bool branch_taken_0x685064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x685064) {
            ctx->pc = 0x6850B4u;
            goto label_6850b4;
        }
    }
    ctx->pc = 0x68506Cu;
label_68506c:
    // 0x68506c: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x68506cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x685070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x685070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685074: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x685074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685078: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x685078u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68507c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x68507cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685080: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x685080u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x685084: 0xc1a126a  jal         func_6849A8
    ctx->pc = 0x685084u;
    SET_GPR_U32(ctx, 31, 0x68508Cu);
    ctx->pc = 0x685088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685084u;
    // 0x685088: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6849A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6849A8u, 0x685084u, 0x68508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68508Cu;
label_68508c:
    // 0x68508c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x68508Cu;
    {
        const bool branch_taken_0x68508c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x68508c) {
            ctx->pc = 0x6850B4u;
            goto label_6850b4;
        }
    }
    ctx->pc = 0x685094u;
label_685094:
    // 0x685094: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x685094u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x685098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x685098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68509c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x68509cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6850a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6850a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6850a4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6850a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6850a8: 0x34c6544f  ori         $a2, $a2, 0x544F
    ctx->pc = 0x6850a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21583);
    // 0x6850ac: 0xc1a126a  jal         func_6849A8
    ctx->pc = 0x6850ACu;
    SET_GPR_U32(ctx, 31, 0x6850B4u);
    ctx->pc = 0x6850B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6850ACu;
    // 0x6850b0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6849A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6849A8u, 0x6850ACu, 0x6850B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6850B4u;
label_6850b4:
    // 0x6850b4: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x6850B4u;
    {
        const bool branch_taken_0x6850b4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6850B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6850B4u;
        // 0x6850b8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6850b4) {
            ctx->pc = 0x6850CCu;
            goto label_6850cc;
        }
    }
    ctx->pc = 0x6850BCu;
    // 0x6850bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6850bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6850c0: 0x24a581b0  addiu       $a1, $a1, -0x7E50
    ctx->pc = 0x6850c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934960));
    // 0x6850c4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6850C4u;
    SET_GPR_U32(ctx, 31, 0x6850CCu);
    ctx->pc = 0x6850C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6850C4u;
    // 0x6850c8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6850C4u, 0x6850CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6850CCu;
label_6850cc:
    // 0x6850cc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6850ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6850d0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6850D0u;
    SET_GPR_U32(ctx, 31, 0x6850D8u);
    ctx->pc = 0x6850D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6850D0u;
    // 0x6850d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6850D0u, 0x6850D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6850D8u;
label_6850d8:
    // 0x6850d8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6850d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6850dc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6850dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6850e0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6850e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6850e4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6850e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6850e8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6850e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6850ec: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6850ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6850f0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6850f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6850f4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6850f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6850f8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6850f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6850fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6850FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x685100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6850FCu;
        // 0x685100: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6850FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685104u;
    // 0x685104: 0x0  nop
    ctx->pc = 0x685104u;
    // NOP
}
