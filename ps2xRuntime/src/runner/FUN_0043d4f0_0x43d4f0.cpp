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

// Function: FUN_0043d4f0
// Address: 0x43d4f0 - 0x43d670
void FUN_0043d4f0_0x43d4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043d4f0_0x43d4f0");
#endif

    switch (ctx->pc) {
        case 0x43d524u: goto label_43d524;
        case 0x43d54cu: goto label_43d54c;
        case 0x43d5acu: goto label_43d5ac;
        case 0x43d5c8u: goto label_43d5c8;
        case 0x43d61cu: goto label_43d61c;
        case 0x43d63cu: goto label_43d63c;
        default: break;
    }

    ctx->pc = 0x43d4f0u;

    // 0x43d4f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x43d4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x43d4f4: 0x8f860d94  lw          $a2, 0xD94($gp)
    ctx->pc = 0x43d4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d4f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x43d4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x43d4fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x43d4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x43d500: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x43d500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x43d504: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x43d504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43d508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d50c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x43d50cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43d510: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x43d510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x43d514: 0x1465002e  bne         $v1, $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x43D514u;
    {
        const bool branch_taken_0x43d514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x43D518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D514u;
        // 0x43d518: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d514) {
            ctx->pc = 0x43D5D0u;
            goto label_43d5d0;
        }
    }
    ctx->pc = 0x43D51Cu;
    // 0x43d51c: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x43D51Cu;
    SET_GPR_U32(ctx, 31, 0x43D524u);
    ctx->pc = 0x43D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D51Cu;
    // 0x43d520: 0xc4cc0028  lwc1        $f12, 0x28($a2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x43D51Cu, 0x43D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D524u;
label_43d524:
    // 0x43d524: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d528: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x43d528u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x43d52c: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x43d52cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x43d530: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x43d530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43d534: 0xc4410034  lwc1        $f1, 0x34($v0)
    ctx->pc = 0x43d534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43d538: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x43d538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
    // 0x43d53c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x43d53cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x43d540: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x43d540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x43d544: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x43D544u;
    SET_GPR_U32(ctx, 31, 0x43D54Cu);
    ctx->pc = 0x43D548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D544u;
    // 0x43d548: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x43D544u, 0x43D54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D54Cu;
label_43d54c:
    // 0x43d54c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x43d54cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x43d550: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x43d550u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x43d554: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43D554u;
    {
        const bool branch_taken_0x43d554 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x43D558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D554u;
        // 0x43d558: 0x8f830d94  lw          $v1, 0xD94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d554) {
            ctx->pc = 0x43D598u;
            goto label_43d598;
        }
    }
    ctx->pc = 0x43D55Cu;
    // 0x43d55c: 0x90620018  lbu         $v0, 0x18($v1)
    ctx->pc = 0x43d55cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x43d560: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x43D560u;
    {
        const bool branch_taken_0x43d560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D560u;
        // 0x43d564: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d560) {
            ctx->pc = 0x43D57Cu;
            goto label_43d57c;
        }
    }
    ctx->pc = 0x43D568u;
    // 0x43d568: 0xc4610030  lwc1        $f1, 0x30($v1)
    ctx->pc = 0x43d568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43d56c: 0xc4600028  lwc1        $f0, 0x28($v1)
    ctx->pc = 0x43d56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43d570: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x43d570u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43d574: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x43D574u;
    {
        const bool branch_taken_0x43d574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x43d574) {
            ctx->pc = 0x43D588u;
            goto label_43d588;
        }
    }
    ctx->pc = 0x43D57Cu;
label_43d57c:
    // 0x43d57c: 0xc4610030  lwc1        $f1, 0x30($v1)
    ctx->pc = 0x43d57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x43d580: 0xc4600028  lwc1        $f0, 0x28($v1)
    ctx->pc = 0x43d580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43d584: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x43d584u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_43d588:
    // 0x43d588: 0x0  nop
    ctx->pc = 0x43d588u;
    // NOP
    // 0x43d58c: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x43D58Cu;
    {
        const bool branch_taken_0x43d58c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x43d58c) {
            ctx->pc = 0x43D590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43D58Cu;
            // 0x43d590: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43D594u;
            goto label_43d594;
        }
    }
    ctx->pc = 0x43D594u;
label_43d594:
    // 0x43d594: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x43d594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_43d598:
    // 0x43d598: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x43d598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x43d59c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43D59Cu;
    {
        const bool branch_taken_0x43d59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D59Cu;
        // 0x43d5a0: 0x24040077  addiu       $a0, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d59c) {
            ctx->pc = 0x43D5ACu;
            goto label_43d5ac;
        }
    }
    ctx->pc = 0x43D5A4u;
    // 0x43d5a4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x43D5A4u;
    SET_GPR_U32(ctx, 31, 0x43D5ACu);
    ctx->pc = 0x43D5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D5A4u;
    // 0x43d5a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x43D5A4u, 0x43D5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D5ACu;
label_43d5ac:
    // 0x43d5ac: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d5b0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x43d5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x43d5b4: 0xc44c0028  lwc1        $f12, 0x28($v0)
    ctx->pc = 0x43d5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x43d5b8: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x43d5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x43d5bc: 0x8c44001c  lw          $a0, 0x1C($v0)
    ctx->pc = 0x43d5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x43d5c0: 0xc10f20e  jal         func_43C838
    ctx->pc = 0x43D5C0u;
    SET_GPR_U32(ctx, 31, 0x43D5C8u);
    ctx->pc = 0x43D5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D5C0u;
    // 0x43d5c4: 0x8c450020  lw          $a1, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43C838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43C838u, 0x43D5C0u, 0x43D5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D5C8u;
label_43d5c8:
    // 0x43d5c8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x43D5C8u;
    {
        const bool branch_taken_0x43d5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D5C8u;
        // 0x43d5cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d5c8) {
            ctx->pc = 0x43D65Cu;
            goto label_43d65c;
        }
    }
    ctx->pc = 0x43D5D0u;
label_43d5d0:
    // 0x43d5d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x43d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x43d5d4: 0x5462001b  bnel        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x43D5D4u;
    {
        const bool branch_taken_0x43d5d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x43d5d4) {
            ctx->pc = 0x43D5D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43D5D4u;
            // 0x43d5d8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43D644u;
            goto label_43d644;
        }
    }
    ctx->pc = 0x43D5DCu;
    // 0x43d5dc: 0x8cc20038  lw          $v0, 0x38($a2)
    ctx->pc = 0x43d5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x43d5e0: 0x8cc40040  lw          $a0, 0x40($a2)
    ctx->pc = 0x43d5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x43d5e4: 0x8cc3003c  lw          $v1, 0x3C($a2)
    ctx->pc = 0x43d5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 60)));
    // 0x43d5e8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x43d5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x43d5ec: 0xacc00040  sw          $zero, 0x40($a2)
    ctx->pc = 0x43d5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 64), GPR_U32(ctx, 0));
    // 0x43d5f0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x43d5f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x43d5f4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x43D5F4u;
    {
        const bool branch_taken_0x43d5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x43D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D5F4u;
        // 0x43d5f8: 0xacc20038  sw          $v0, 0x38($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d5f4) {
            ctx->pc = 0x43D604u;
            goto label_43d604;
        }
    }
    ctx->pc = 0x43D5FCu;
    // 0x43d5fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43D5FCu;
    {
        const bool branch_taken_0x43d5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D5FCu;
        // 0x43d600: 0xae250000  sw          $a1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d5fc) {
            ctx->pc = 0x43D608u;
            goto label_43d608;
        }
    }
    ctx->pc = 0x43D604u;
label_43d604:
    // 0x43d604: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x43d604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_43d608:
    // 0x43d608: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x43d608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x43d60c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43D60Cu;
    {
        const bool branch_taken_0x43d60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D60Cu;
        // 0x43d610: 0x24040077  addiu       $a0, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d60c) {
            ctx->pc = 0x43D61Cu;
            goto label_43d61c;
        }
    }
    ctx->pc = 0x43D614u;
    // 0x43d614: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x43D614u;
    SET_GPR_U32(ctx, 31, 0x43D61Cu);
    ctx->pc = 0x43D618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D614u;
    // 0x43d618: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x43D614u, 0x43D61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D61Cu;
label_43d61c:
    // 0x43d61c: 0x8f870d94  lw          $a3, 0xD94($gp)
    ctx->pc = 0x43d61cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d620: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43d620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43d624: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x43d624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x43d628: 0x24a5e520  addiu       $a1, $a1, -0x1AE0
    ctx->pc = 0x43d628u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960416));
    // 0x43d62c: 0x8ce60038  lw          $a2, 0x38($a3)
    ctx->pc = 0x43d62cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 56)));
    // 0x43d630: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x43d630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43d634: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x43D634u;
    SET_GPR_U32(ctx, 31, 0x43D63Cu);
    ctx->pc = 0x43D638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D634u;
    // 0x43d638: 0x24e701cc  addiu       $a3, $a3, 0x1CC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x43D634u, 0x43D63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D63Cu;
label_43d63c:
    // 0x43d63c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x43D63Cu;
    {
        const bool branch_taken_0x43d63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D63Cu;
        // 0x43d640: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d63c) {
            ctx->pc = 0x43D65Cu;
            goto label_43d65c;
        }
    }
    ctx->pc = 0x43D644u;
label_43d644:
    // 0x43d644: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x43d644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x43d648: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x43d648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x43d64c: 0x9065e500  lbu         $a1, -0x1B00($v1)
    ctx->pc = 0x43d64cu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90E500u));
    // 0x43d650: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x43d650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x43d654: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x43d654u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x43d658: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x43d658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_43d65c:
    // 0x43d65c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x43d65cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43d660: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x43d660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43d664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d668: 0x3e00008  jr          $ra
    ctx->pc = 0x43D668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D668u;
        // 0x43d66c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D670u;
}
