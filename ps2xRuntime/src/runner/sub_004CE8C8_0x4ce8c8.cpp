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

// Function: sub_004CE8C8
// Address: 0x4ce8c8 - 0x4cea08
void sub_004CE8C8_0x4ce8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CE8C8_0x4ce8c8");
#endif

    switch (ctx->pc) {
        case 0x4ce910u: goto label_4ce910;
        case 0x4ce918u: goto label_4ce918;
        default: break;
    }

    ctx->pc = 0x4ce8c8u;

    // 0x4ce8c8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4ce8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4ce8cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4ce8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4ce8d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4ce8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4ce8d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4ce8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce8d8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4ce8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4ce8dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ce8dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce8e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4ce8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4ce8e4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4ce8e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ce8e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4ce8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4ce8ec: 0x2413003c  addiu       $s3, $zero, 0x3C
    ctx->pc = 0x4ce8ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x4ce8f0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4ce8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4ce8f4: 0x24140020  addiu       $s4, $zero, 0x20
    ctx->pc = 0x4ce8f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4ce8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ce8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ce8fc: 0x2415001e  addiu       $s5, $zero, 0x1E
    ctx->pc = 0x4ce8fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4ce900: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4ce900u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4ce904: 0xc63401b0  lwc1        $f20, 0x1B0($s1)
    ctx->pc = 0x4ce904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ce908: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4ce908u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4ce90c: 0x0  nop
    ctx->pc = 0x4ce90cu;
    // NOP
label_4ce910:
    // 0x4ce910: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4CE910u;
    SET_GPR_U32(ctx, 31, 0x4CE918u);
    ctx->pc = 0x4CE914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE910u;
    // 0x4ce914: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4CE910u, 0x4CE918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE918u;
label_4ce918:
    // 0x4ce918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ce918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce91c: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4CE91Cu;
    {
        const bool branch_taken_0x4ce91c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE91Cu;
        // 0x4ce920: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce91c) {
            ctx->pc = 0x4CE9C8u;
            goto label_4ce9c8;
        }
    }
    ctx->pc = 0x4CE924u;
    // 0x4ce924: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4ce924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4ce928: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4ce928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4ce92c: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4CE92Cu;
    {
        const bool branch_taken_0x4ce92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE92Cu;
        // 0x4ce930: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce92c) {
            ctx->pc = 0x4CE9C8u;
            goto label_4ce9c8;
        }
    }
    ctx->pc = 0x4CE934u;
    // 0x4ce934: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4ce934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4ce938: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4ce938u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ce93c: 0x1075000d  beq         $v1, $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x4CE93Cu;
    {
        const bool branch_taken_0x4ce93c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x4CE940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE93Cu;
        // 0x4ce940: 0x2862001f  slti        $v0, $v1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce93c) {
            ctx->pc = 0x4CE974u;
            goto label_4ce974;
        }
    }
    ctx->pc = 0x4CE944u;
    // 0x4ce944: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CE944u;
    {
        const bool branch_taken_0x4ce944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE944u;
        // 0x4ce948: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce944) {
            ctx->pc = 0x4CE964u;
            goto label_4ce964;
        }
    }
    ctx->pc = 0x4CE94Cu;
    // 0x4ce94c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4CE94Cu;
    {
        const bool branch_taken_0x4ce94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE94Cu;
        // 0x4ce950: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce94c) {
            ctx->pc = 0x4CE9C4u;
            goto label_4ce9c4;
        }
    }
    ctx->pc = 0x4CE954u;
    // 0x4ce954: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4CE954u;
    {
        const bool branch_taken_0x4ce954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CE958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE954u;
        // 0x4ce958: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce954) {
            ctx->pc = 0x4CE9C8u;
            goto label_4ce9c8;
        }
    }
    ctx->pc = 0x4CE95Cu;
    // 0x4ce95c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4CE95Cu;
    {
        const bool branch_taken_0x4ce95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce95c) {
            ctx->pc = 0x4CE974u;
            goto label_4ce974;
        }
    }
    ctx->pc = 0x4CE964u;
label_4ce964:
    // 0x4ce964: 0x10740003  beq         $v1, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x4CE964u;
    {
        const bool branch_taken_0x4ce964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x4ce964) {
            ctx->pc = 0x4CE974u;
            goto label_4ce974;
        }
    }
    ctx->pc = 0x4CE96Cu;
    // 0x4ce96c: 0x14730016  bne         $v1, $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x4CE96Cu;
    {
        const bool branch_taken_0x4ce96c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x4CE970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE96Cu;
        // 0x4ce970: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce96c) {
            ctx->pc = 0x4CE9C8u;
            goto label_4ce9c8;
        }
    }
    ctx->pc = 0x4CE974u;
label_4ce974:
    // 0x4ce974: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4ce974u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ce978: 0x0  nop
    ctx->pc = 0x4ce978u;
    // NOP
    // 0x4ce97c: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4ce97cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ce980: 0x0  nop
    ctx->pc = 0x4ce980u;
    // NOP
    // 0x4ce984: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4CE984u;
    {
        const bool branch_taken_0x4ce984 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CE988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE984u;
        // 0x4ce988: 0xc48001b0  lwc1        $f0, 0x1B0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce984) {
            ctx->pc = 0x4CE99Cu;
            goto label_4ce99c;
        }
    }
    ctx->pc = 0x4CE98Cu;
    // 0x4ce98c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4ce98cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ce990: 0x0  nop
    ctx->pc = 0x4ce990u;
    // NOP
    // 0x4ce994: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x4CE994u;
    {
        const bool branch_taken_0x4ce994 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ce994) {
            ctx->pc = 0x4CE998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE994u;
            // 0x4ce998: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE9C0u;
            goto label_4ce9c0;
        }
    }
    ctx->pc = 0x4CE99Cu;
label_4ce99c:
    // 0x4ce99c: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x4ce99cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ce9a0: 0x0  nop
    ctx->pc = 0x4ce9a0u;
    // NOP
    // 0x4ce9a4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4CE9A4u;
    {
        const bool branch_taken_0x4ce9a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CE9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE9A4u;
        // 0x4ce9a8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce9a4) {
            ctx->pc = 0x4CE9C8u;
            goto label_4ce9c8;
        }
    }
    ctx->pc = 0x4CE9ACu;
    // 0x4ce9ac: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4ce9acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ce9b0: 0x0  nop
    ctx->pc = 0x4ce9b0u;
    // NOP
    // 0x4ce9b4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4CE9B4u;
    {
        const bool branch_taken_0x4ce9b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CE9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE9B4u;
        // 0x4ce9b8: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce9b4) {
            ctx->pc = 0x4CE9CCu;
            goto label_4ce9cc;
        }
    }
    ctx->pc = 0x4CE9BCu;
    // 0x4ce9bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4ce9bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ce9c0:
    // 0x4ce9c0: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x4ce9c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_4ce9c4:
    // 0x4ce9c4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4ce9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4ce9c8:
    // 0x4ce9c8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4ce9c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4ce9cc:
    // 0x4ce9cc: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x4ce9ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4ce9d0: 0x5460ffcf  bnel        $v1, $zero, . + 4 + (-0x31 << 2)
    ctx->pc = 0x4CE9D0u;
    {
        const bool branch_taken_0x4ce9d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ce9d0) {
            ctx->pc = 0x4CE9D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE9D0u;
            // 0x4ce9d4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ce910;
        }
    }
    ctx->pc = 0x4CE9D8u;
    // 0x4ce9d8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4ce9d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce9dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4ce9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ce9e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4ce9e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ce9e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4ce9e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ce9e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4ce9e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ce9ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4ce9ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ce9f0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4ce9f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ce9f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ce9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ce9f8: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4ce9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ce9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4CE9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CEA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE9FCu;
        // 0x4cea00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CE9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CEA04u;
    // 0x4cea04: 0x0  nop
    ctx->pc = 0x4cea04u;
    // NOP
}
