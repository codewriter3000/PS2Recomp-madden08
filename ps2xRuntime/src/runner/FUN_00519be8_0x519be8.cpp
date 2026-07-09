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

// Function: FUN_00519be8
// Address: 0x519be8 - 0x519ce8
void FUN_00519be8_0x519be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00519be8_0x519be8");
#endif

    switch (ctx->pc) {
        case 0x519c30u: goto label_519c30;
        case 0x519c58u: goto label_519c58;
        default: break;
    }

    ctx->pc = 0x519be8u;

    // 0x519be8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x519be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x519bec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x519becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x519bf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x519bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x519bf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x519bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x519bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x519bfc: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x519bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x519c00: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x519c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x519c04: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x519c04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x519c08: 0xa6230002  sh          $v1, 0x2($s1)
    ctx->pc = 0x519c08u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x519c0c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x519c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x519c10: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x519c10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x519c14: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x519c14u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x519c18: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x519c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x519c1c: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x519c1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x519c20: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x519C20u;
    {
        const bool branch_taken_0x519c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x519C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519C20u;
        // 0x519c24: 0xa6230006  sh          $v1, 0x6($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519c20) {
            ctx->pc = 0x519C7Cu;
            goto label_519c7c;
        }
    }
    ctx->pc = 0x519C28u;
    // 0x519c28: 0xc14df66  jal         func_537D98
    ctx->pc = 0x519C28u;
    SET_GPR_U32(ctx, 31, 0x519C30u);
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x519C28u, 0x519C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519C30u;
label_519c30:
    // 0x519c30: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x519c30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x519c34: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x519c34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519c38: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x519c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x519c3c: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x519c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x519c40: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x519c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x519c44: 0x96270002  lhu         $a3, 0x2($s1)
    ctx->pc = 0x519c44u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x519c48: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x519c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x519c4c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x519c4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x519c50: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x519C50u;
    SET_GPR_U32(ctx, 31, 0x519C58u);
    ctx->pc = 0x519C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x519C50u;
    // 0x519c54: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x519C50u, 0x519C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x519C58u;
label_519c58:
    // 0x519c58: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x519c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x519c5c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x519c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x519c60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x519c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x519c64: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x519c64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x519c68: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x519c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x519c6c: 0xa6040150  sh          $a0, 0x150($s0)
    ctx->pc = 0x519c6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 4));
    // 0x519c70: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x519c70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x519c74: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x519C74u;
    {
        const bool branch_taken_0x519c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x519C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519C74u;
        // 0x519c78: 0xae000208  sw          $zero, 0x208($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x519c74) {
            ctx->pc = 0x519CD0u;
            goto label_519cd0;
        }
    }
    ctx->pc = 0x519C7Cu;
label_519c7c:
    // 0x519c7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x519c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x519c80: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x519c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x519c84: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x519c84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x519c88: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x519c88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x519c8c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x519c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x519c90: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x519c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x519c94: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x519c94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x519c98: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x519c98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x519c9c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x519c9cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x519ca0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x519ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x519ca4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x519ca4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x519ca8: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x519ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x519cac: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x519cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x519cb0: 0xa6000150  sh          $zero, 0x150($s0)
    ctx->pc = 0x519cb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x519cb4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x519cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x519cb8: 0x0  nop
    ctx->pc = 0x519cb8u;
    // NOP
    // 0x519cbc: 0x0  nop
    ctx->pc = 0x519cbcu;
    // NOP
    // 0x519cc0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x519cc0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x519cc4: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x519cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x519cc8: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x519cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x519ccc: 0xe6010208  swc1        $f1, 0x208($s0)
    ctx->pc = 0x519cccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_519cd0:
    // 0x519cd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x519cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x519cd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x519cd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x519cd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x519cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x519cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x519cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x519ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x519CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x519CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x519CE0u;
        // 0x519ce4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x519CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x519CE8u;
}
