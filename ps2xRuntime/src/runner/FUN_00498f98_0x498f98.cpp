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

// Function: FUN_00498f98
// Address: 0x498f98 - 0x499138
void FUN_00498f98_0x498f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00498f98_0x498f98");
#endif

    switch (ctx->pc) {
        case 0x498fd8u: goto label_498fd8;
        case 0x498fecu: goto label_498fec;
        case 0x499028u: goto label_499028;
        case 0x499048u: goto label_499048;
        case 0x499054u: goto label_499054;
        case 0x499088u: goto label_499088;
        case 0x4990a8u: goto label_4990a8;
        case 0x4990b4u: goto label_4990b4;
        case 0x4990d0u: goto label_4990d0;
        case 0x4990ecu: goto label_4990ec;
        case 0x4990f8u: goto label_4990f8;
        case 0x49910cu: goto label_49910c;
        default: break;
    }

    ctx->pc = 0x498f98u;

    // 0x498f98: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x498f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x498f9c: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x498f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x498fa0: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x498fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x498fa4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x498fa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498fa8: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x498fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x498fac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x498facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498fb0: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x498fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x498fb4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x498fb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498fb8: 0xe7b401e0  swc1        $f20, 0x1E0($sp)
    ctx->pc = 0x498fb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    // 0x498fbc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x498fbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498fc0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x498fc0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x498fc4: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x498fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x498fc8: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x498fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x498fcc: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x498fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x498fd0: 0xc127a24  jal         func_49E890
    ctx->pc = 0x498FD0u;
    SET_GPR_U32(ctx, 31, 0x498FD8u);
    ctx->pc = 0x498FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498FD0u;
    // 0x498fd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x498FD0u, 0x498FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498FD8u;
label_498fd8:
    // 0x498fd8: 0xa7b00140  sh          $s0, 0x140($sp)
    ctx->pc = 0x498fd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 16));
    // 0x498fdc: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x498fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x498fe0: 0xafb40004  sw          $s4, 0x4($sp)
    ctx->pc = 0x498fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
    // 0x498fe4: 0xc127aa6  jal         func_49EA98
    ctx->pc = 0x498FE4u;
    SET_GPR_U32(ctx, 31, 0x498FECu);
    ctx->pc = 0x498FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498FE4u;
    // 0x498fe8: 0xa3a00148  sb          $zero, 0x148($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 328), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA98u, 0x498FE4u, 0x498FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498FECu;
label_498fec:
    // 0x498fec: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x498fecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x498ff0: 0xc7a0013c  lwc1        $f0, 0x13C($sp)
    ctx->pc = 0x498ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x498ff4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x498ff4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498ff8: 0x0  nop
    ctx->pc = 0x498ff8u;
    // NOP
    // 0x498ffc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x498FFCu;
    {
        const bool branch_taken_0x498ffc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x498ffc) {
            ctx->pc = 0x499000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498FFCu;
            // 0x499000: 0xe7a1013c  swc1        $f1, 0x13C($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 316), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x499004u;
            goto label_499004;
        }
    }
    ctx->pc = 0x499004u;
label_499004:
    // 0x499004: 0x86420bae  lh          $v0, 0xBAE($s2)
    ctx->pc = 0x499004u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2990)));
    // 0x499008: 0x284200da  slti        $v0, $v0, 0xDA
    ctx->pc = 0x499008u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)218) ? 1 : 0);
    // 0x49900c: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x49900Cu;
    {
        const bool branch_taken_0x49900c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49900c) {
            ctx->pc = 0x499010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49900Cu;
            // 0x499010: 0x86420b9a  lh          $v0, 0xB9A($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2970)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49906Cu;
            goto label_49906c;
        }
    }
    ctx->pc = 0x499014u;
    // 0x499014: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x499014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x499018: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x499018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49901c: 0x2455eb28  addiu       $s5, $v0, -0x14D8
    ctx->pc = 0x49901cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961960));
    // 0x499020: 0x27b10150  addiu       $s1, $sp, 0x150
    ctx->pc = 0x499020u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x499024: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x499024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_499028:
    // 0x499028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x499028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49902c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x49902cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x499030: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x499030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499034: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x499034u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x499038: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x499038u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x49903c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x49903cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x499040: 0xc125474  jal         func_4951D0
    ctx->pc = 0x499040u;
    SET_GPR_U32(ctx, 31, 0x499048u);
    ctx->pc = 0x499044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499040u;
    // 0x499044: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x499040u, 0x499048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499048u;
label_499048:
    // 0x499048: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x499048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49904c: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x49904Cu;
    SET_GPR_U32(ctx, 31, 0x499054u);
    ctx->pc = 0x499050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49904Cu;
    // 0x499050: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x49904Cu, 0x499054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499054u;
label_499054:
    // 0x499054: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x499054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x499058: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x499058u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x49905c: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x49905cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x499060: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x499060u;
    {
        const bool branch_taken_0x499060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x499064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499060u;
        // 0x499064: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499060) {
            ctx->pc = 0x499028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_499028;
        }
    }
    ctx->pc = 0x499068u;
    // 0x499068: 0x86420b9a  lh          $v0, 0xB9A($s2)
    ctx->pc = 0x499068u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2970)));
label_49906c:
    // 0x49906c: 0x284200da  slti        $v0, $v0, 0xDA
    ctx->pc = 0x49906cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)218) ? 1 : 0);
    // 0x499070: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x499070u;
    {
        const bool branch_taken_0x499070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x499074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499070u;
        // 0x499074: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499070) {
            ctx->pc = 0x4990C8u;
            goto label_4990c8;
        }
    }
    ctx->pc = 0x499078u;
    // 0x499078: 0x3c150090  lui         $s5, 0x90
    ctx->pc = 0x499078u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)144 << 16));
    // 0x49907c: 0x26b56258  addiu       $s5, $s5, 0x6258
    ctx->pc = 0x49907cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 25176));
    // 0x499080: 0x27b10150  addiu       $s1, $sp, 0x150
    ctx->pc = 0x499080u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x499084: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x499084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_499088:
    // 0x499088: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x499088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49908c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x49908cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x499090: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x499090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499094: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x499094u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x499098: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x499098u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x49909c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x49909cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4990a0: 0xc125474  jal         func_4951D0
    ctx->pc = 0x4990A0u;
    SET_GPR_U32(ctx, 31, 0x4990A8u);
    ctx->pc = 0x4990A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4990A0u;
    // 0x4990a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x4990A0u, 0x4990A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4990A8u;
label_4990a8:
    // 0x4990a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4990a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4990ac: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x4990ACu;
    SET_GPR_U32(ctx, 31, 0x4990B4u);
    ctx->pc = 0x4990B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4990ACu;
    // 0x4990b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x4990ACu, 0x4990B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4990B4u;
label_4990b4:
    // 0x4990b4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4990b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4990b8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4990b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4990bc: 0x2e030003  sltiu       $v1, $s0, 0x3
    ctx->pc = 0x4990bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4990c0: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x4990C0u;
    {
        const bool branch_taken_0x4990c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4990C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4990C0u;
        // 0x4990c4: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4990c0) {
            ctx->pc = 0x499088u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_499088;
        }
    }
    ctx->pc = 0x4990C8u;
label_4990c8:
    // 0x4990c8: 0xc127930  jal         func_49E4C0
    ctx->pc = 0x4990C8u;
    SET_GPR_U32(ctx, 31, 0x4990D0u);
    ctx->pc = 0x4990CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4990C8u;
    // 0x4990cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E4C0u, 0x4990C8u, 0x4990D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4990D0u;
label_4990d0:
    // 0x4990d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4990d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4990d4: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x4990D4u;
    {
        const bool branch_taken_0x4990d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4990D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4990D4u;
        // 0x4990d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4990d4) {
            ctx->pc = 0x49910Cu;
            goto label_49910c;
        }
    }
    ctx->pc = 0x4990DCu;
    // 0x4990dc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x4990dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4990e0: 0xa2420496  sb          $v0, 0x496($s2)
    ctx->pc = 0x4990e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1174), (uint8_t)GPR_U32(ctx, 2));
    // 0x4990e4: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x4990E4u;
    SET_GPR_U32(ctx, 31, 0x4990ECu);
    ctx->pc = 0x4990E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4990E4u;
    // 0x4990e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x4990E4u, 0x4990ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4990ECu;
label_4990ec:
    // 0x4990ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4990ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4990f0: 0xc1457a0  jal         func_515E80
    ctx->pc = 0x4990F0u;
    SET_GPR_U32(ctx, 31, 0x4990F8u);
    ctx->pc = 0x4990F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4990F0u;
    // 0x4990f4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515E80u, 0x4990F0u, 0x4990F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4990F8u;
label_4990f8:
    // 0x4990f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4990f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4990fc: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x4990fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x499100: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x499100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499104: 0xc1a0c3c  jal         func_6830F0
    ctx->pc = 0x499104u;
    SET_GPR_U32(ctx, 31, 0x49910Cu);
    ctx->pc = 0x499108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499104u;
    // 0x499108: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6830F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6830F0u, 0x499104u, 0x49910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49910Cu;
label_49910c:
    // 0x49910c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x49910cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499110: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x499110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x499114: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x499114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x499118: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x499118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x49911c: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x49911cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x499120: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x499120u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x499124: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x499124u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x499128: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x499128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x49912c: 0xc7b401e0  lwc1        $f20, 0x1E0($sp)
    ctx->pc = 0x49912cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x499130: 0x3e00008  jr          $ra
    ctx->pc = 0x499130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499130u;
        // 0x499134: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499138u;
}
