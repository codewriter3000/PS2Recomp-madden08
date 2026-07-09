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

// Function: sub_004B65E8
// Address: 0x4b65e8 - 0x4b66c8
void sub_004B65E8_0x4b65e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B65E8_0x4b65e8");
#endif

    switch (ctx->pc) {
        case 0x4b6614u: goto label_4b6614;
        case 0x4b662cu: goto label_4b662c;
        default: break;
    }

    ctx->pc = 0x4b65e8u;

    // 0x4b65e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b65e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4b65ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b65ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4b65f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b65f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4b65f4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4b65f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b65f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b65f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4b65fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b65fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6600: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b6600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b6604: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4b6604u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6608: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x4b6608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x4b660c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B660Cu;
    SET_GPR_U32(ctx, 31, 0x4B6614u);
    ctx->pc = 0x4B6610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B660Cu;
    // 0x4b6610: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B660Cu, 0x4B6614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B6614u;
label_4b6614:
    // 0x4b6614: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b6614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b6618: 0x56020023  bnel        $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4B6618u;
    {
        const bool branch_taken_0x4b6618 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b6618) {
            ctx->pc = 0x4B661Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B6618u;
            // 0x4b661c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B66A8u;
            goto label_4b66a8;
        }
    }
    ctx->pc = 0x4B6620u;
    // 0x4b6620: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4b6620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4b6624: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B6624u;
    SET_GPR_U32(ctx, 31, 0x4B662Cu);
    ctx->pc = 0x4B6628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B6624u;
    // 0x4b6628: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B6624u, 0x4B662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B662Cu;
label_4b662c:
    // 0x4b662c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b662cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b6630: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4B6630u;
    {
        const bool branch_taken_0x4b6630 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B6630u;
        // 0x4b6634: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b6630) {
            ctx->pc = 0x4B66A8u;
            goto label_4b66a8;
        }
    }
    ctx->pc = 0x4B6638u;
    // 0x4b6638: 0x9082001c  lbu         $v0, 0x1C($a0)
    ctx->pc = 0x4b6638u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x4b663c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4B663Cu;
    {
        const bool branch_taken_0x4b663c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B6640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B663Cu;
        // 0x4b6640: 0x3c0300ff  lui         $v1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b663c) {
            ctx->pc = 0x4B6678u;
            goto label_4b6678;
        }
    }
    ctx->pc = 0x4B6644u;
    // 0x4b6644: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b6644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b6648: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b6648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b664c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x4b664cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b6650: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x4b6650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4b6654: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x4b6654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b6658: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b6658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b665c: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4b665cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x4b6660: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4b6660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b6664: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4b6664u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4b6668: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x4b6668u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x4b666c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4b666cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b6670: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4b6670u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4b6674: 0xe4820008  swc1        $f2, 0x8($a0)
    ctx->pc = 0x4b6674u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
label_4b6678:
    // 0x4b6678: 0x9083001d  lbu         $v1, 0x1D($a0)
    ctx->pc = 0x4b6678u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x4b667c: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4b667cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b6680: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x4b6680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b6684: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4b6684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4b6688: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x4b6688u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b668c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4b668cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4b6690: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4b6690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4b6694: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4b6694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4b6698: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x4b6698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4b669c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4b669cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4b66a0: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x4b66a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x4b66a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b66a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4b66a8:
    // 0x4b66a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b66a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b66ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b66acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b66b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b66b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b66b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4B66B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B66B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B66B4u;
        // 0x4b66b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B66B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B66BCu;
    // 0x4b66bc: 0x0  nop
    ctx->pc = 0x4b66bcu;
    // NOP
    // 0x4b66c0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x4b66c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4b66c4: 0x0  nop
    ctx->pc = 0x4b66c4u;
    // NOP
}
