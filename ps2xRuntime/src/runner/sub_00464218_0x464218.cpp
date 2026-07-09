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

// Function: sub_00464218
// Address: 0x464218 - 0x464310
void sub_00464218_0x464218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00464218_0x464218");
#endif

    switch (ctx->pc) {
        case 0x46424cu: goto label_46424c;
        default: break;
    }

    ctx->pc = 0x464218u;

    // 0x464218: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x464218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x46421c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46421cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x464220: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x464220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x464224: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464228: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x464228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x46422c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46422cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464230: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x464230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x464234: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x464234u;
    {
        const bool branch_taken_0x464234 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x464238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464234u;
        // 0x464238: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464234) {
            ctx->pc = 0x46424Cu;
            goto label_46424c;
        }
    }
    ctx->pc = 0x46423Cu;
    // 0x46423c: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x46423cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x464240: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x464240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464244: 0xc119152  jal         func_464548
    ctx->pc = 0x464244u;
    SET_GPR_U32(ctx, 31, 0x46424Cu);
    ctx->pc = 0x464248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464244u;
    // 0x464248: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464548u, 0x464244u, 0x46424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46424Cu;
label_46424c:
    // 0x46424c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46424cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x464250: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x464250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x464254: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x464254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
    // 0x464258: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x464258u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x46425c: 0x248a6798  addiu       $t2, $a0, 0x6798
    ctx->pc = 0x46425cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 26520));
    // 0x464260: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x464260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x464264: 0x1620001d  bnez        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x464264u;
    {
        const bool branch_taken_0x464264 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x464268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464264u;
        // 0x464268: 0xac6a0000  sw          $t2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464264) {
            ctx->pc = 0x4642DCu;
            goto label_4642dc;
        }
    }
    ctx->pc = 0x46426Cu;
    // 0x46426c: 0xdc886798  ld          $t0, 0x6798($a0)
    ctx->pc = 0x46426cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 26520)));
    // 0x464270: 0xdd430010  ld          $v1, 0x10($t2)
    ctx->pc = 0x464270u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x464274: 0xdd440018  ld          $a0, 0x18($t2)
    ctx->pc = 0x464274u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x464278: 0xdd420028  ld          $v0, 0x28($t2)
    ctx->pc = 0x464278u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x46427c: 0xdd450030  ld          $a1, 0x30($t2)
    ctx->pc = 0x46427cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 48)));
    // 0x464280: 0xdd490008  ld          $t1, 0x8($t2)
    ctx->pc = 0x464280u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x464284: 0xdd470020  ld          $a3, 0x20($t2)
    ctx->pc = 0x464284u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x464288: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x464288u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x46428c: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x46428cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x464290: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x464290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x464294: 0xffa20028  sd          $v0, 0x28($sp)
    ctx->pc = 0x464294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 2));
    // 0x464298: 0xffa50030  sd          $a1, 0x30($sp)
    ctx->pc = 0x464298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 5));
    // 0x46429c: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x46429cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x4642a0: 0xffa90008  sd          $t1, 0x8($sp)
    ctx->pc = 0x4642a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 9));
    // 0x4642a4: 0xffa70020  sd          $a3, 0x20($sp)
    ctx->pc = 0x4642a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 7));
    // 0x4642a8: 0xacdd0000  sw          $sp, 0x0($a2)
    ctx->pc = 0x4642a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 29));
    // 0x4642ac: 0x95450028  lhu         $a1, 0x28($t2)
    ctx->pc = 0x4642acu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
    // 0x4642b0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4642b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4642b4: 0x95440010  lhu         $a0, 0x10($t2)
    ctx->pc = 0x4642b4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x4642b8: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x4642b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x4642bc: 0x95430018  lhu         $v1, 0x18($t2)
    ctx->pc = 0x4642bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x4642c0: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x4642c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4642c4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4642c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4642c8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4642c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4642cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4642ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4642d0: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x4642d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x4642d4: 0xa7a30018  sh          $v1, 0x18($sp)
    ctx->pc = 0x4642d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x4642d8: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x4642d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
label_4642dc:
    // 0x4642dc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4642dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x4642e0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x4642e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x4642e4: 0x246367d0  addiu       $v1, $v1, 0x67D0
    ctx->pc = 0x4642e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 26576));
    // 0x4642e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4642e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4642ec: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x4642ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x4642f0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4642f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x4642f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4642f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4642f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4642f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4642fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4642fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x464300: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x464300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x464304: 0x3e00008  jr          $ra
    ctx->pc = 0x464304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464304u;
        // 0x464308: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46430Cu;
    // 0x46430c: 0x0  nop
    ctx->pc = 0x46430cu;
    // NOP
}
