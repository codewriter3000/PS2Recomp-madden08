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

// Function: sub_00573090
// Address: 0x573090 - 0x573120
void sub_00573090_0x573090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00573090_0x573090");
#endif

    switch (ctx->pc) {
        case 0x5730e8u: goto label_5730e8;
        case 0x5730f8u: goto label_5730f8;
        case 0x57310cu: goto label_57310c;
        default: break;
    }

    ctx->pc = 0x573090u;

    // 0x573090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x573090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x573094: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x573094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x573098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x573098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57309c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57309cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5730a0: 0x92020100  lbu         $v0, 0x100($s0)
    ctx->pc = 0x5730a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x5730a4: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x5730A4u;
    {
        const bool branch_taken_0x5730a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5730a4) {
            ctx->pc = 0x5730A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5730A4u;
            // 0x5730a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573110u;
            goto label_573110;
        }
    }
    ctx->pc = 0x5730ACu;
    // 0x5730ac: 0x92020101  lbu         $v0, 0x101($s0)
    ctx->pc = 0x5730acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 257)));
    // 0x5730b0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x5730b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x5730b4: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x5730b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5730b8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x5730b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5730bc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5730bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5730c0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5730c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5730c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5730C4u;
    {
        const bool branch_taken_0x5730c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5730c4) {
            ctx->pc = 0x5730E0u;
            goto label_5730e0;
        }
    }
    ctx->pc = 0x5730CCu;
    // 0x5730cc: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x5730ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x5730d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5730d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5730d4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5730d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5730d8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5730D8u;
    {
        const bool branch_taken_0x5730d8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5730DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5730D8u;
        // 0x5730dc: 0xe460000c  swc1        $f0, 0xC($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5730d8) {
            ctx->pc = 0x5730F0u;
            goto label_5730f0;
        }
    }
    ctx->pc = 0x5730E0u;
label_5730e0:
    // 0x5730e0: 0xc15cbf0  jal         func_572FC0
    ctx->pc = 0x5730E0u;
    SET_GPR_U32(ctx, 31, 0x5730E8u);
    ctx->pc = 0x5730E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5730E0u;
    // 0x5730e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572FC0u, 0x5730E0u, 0x5730E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5730E8u;
label_5730e8:
    // 0x5730e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5730E8u;
    {
        const bool branch_taken_0x5730e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5730ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5730E8u;
        // 0x5730ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5730e8) {
            ctx->pc = 0x573110u;
            goto label_573110;
        }
    }
    ctx->pc = 0x5730F0u;
label_5730f0:
    // 0x5730f0: 0xc15cc10  jal         func_573040
    ctx->pc = 0x5730F0u;
    SET_GPR_U32(ctx, 31, 0x5730F8u);
    ctx->pc = 0x5730F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5730F0u;
    // 0x5730f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573040u, 0x5730F0u, 0x5730F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5730F8u;
label_5730f8:
    // 0x5730f8: 0x92020101  lbu         $v0, 0x101($s0)
    ctx->pc = 0x5730f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 257)));
    // 0x5730fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5730fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573100: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x573100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x573104: 0xc15cbd2  jal         func_572F48
    ctx->pc = 0x573104u;
    SET_GPR_U32(ctx, 31, 0x57310Cu);
    ctx->pc = 0x573108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573104u;
    // 0x573108: 0xa2020101  sb          $v0, 0x101($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 257), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F48u, 0x573104u, 0x57310Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57310Cu;
label_57310c:
    // 0x57310c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57310cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_573110:
    // 0x573110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x573114: 0x3e00008  jr          $ra
    ctx->pc = 0x573114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x573118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573114u;
        // 0x573118: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57311Cu;
    // 0x57311c: 0x0  nop
    ctx->pc = 0x57311cu;
    // NOP
}
