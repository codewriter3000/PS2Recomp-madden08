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

// Function: FUN_002170e0
// Address: 0x2170e0 - 0x2173e0
void FUN_002170e0_0x2170e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002170e0_0x2170e0");
#endif

    switch (ctx->pc) {
        case 0x217130u: goto label_217130;
        case 0x217144u: goto label_217144;
        case 0x217174u: goto label_217174;
        case 0x217190u: goto label_217190;
        case 0x217348u: goto label_217348;
        case 0x2173a8u: goto label_2173a8;
        default: break;
    }

    ctx->pc = 0x2170e0u;

    // 0x2170e0: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x2170e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x2170e4: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x2170e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x2170e8: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x2170e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x2170ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2170ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2170f0: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x2170f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x2170f4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2170f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2170f8: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x2170f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x2170fc: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x2170fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x217100: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x217100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x217104: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x217104u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217108: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x21710c: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x21710cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217110: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x217110u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217114: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x217114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x217118: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x217118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x21711c: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x21711cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x217120: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x217120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x217124: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x217124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x217128: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x217128u;
    SET_GPR_U32(ctx, 31, 0x217130u);
    ctx->pc = 0x21712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217128u;
    // 0x21712c: 0x311000ff  andi        $s0, $t0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x217128u, 0x217130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217130u;
label_217130:
    // 0x217130: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217138: 0x24a5c140  addiu       $a1, $a1, -0x3EC0
    ctx->pc = 0x217138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951232));
    // 0x21713c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21713Cu;
    SET_GPR_U32(ctx, 31, 0x217144u);
    ctx->pc = 0x217140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21713Cu;
    // 0x217140: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21713Cu, 0x217144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217144u;
label_217144:
    // 0x217144: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217144u;
    {
        const bool branch_taken_0x217144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217144u;
        // 0x217148: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x217144) {
            ctx->pc = 0x21715Cu;
            goto label_21715c;
        }
    }
    ctx->pc = 0x21714Cu;
    // 0x21714c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21714cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217150: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217150u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217154: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x217154u;
    {
        const bool branch_taken_0x217154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217154u;
        // 0x217158: 0x24a5c180  addiu       $a1, $a1, -0x3E80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217154) {
            ctx->pc = 0x217168u;
            goto label_217168;
        }
    }
    ctx->pc = 0x21715Cu;
label_21715c:
    // 0x21715c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21715cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217160: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217164: 0x24a5c310  addiu       $a1, $a1, -0x3CF0
    ctx->pc = 0x217164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951696));
label_217168:
    // 0x217168: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x217168u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21716c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21716Cu;
    SET_GPR_U32(ctx, 31, 0x217174u);
    ctx->pc = 0x217170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21716Cu;
    // 0x217170: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21716Cu, 0x217174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217174u;
label_217174:
    // 0x217174: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x217174u;
    {
        const bool branch_taken_0x217174 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x217178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217174u;
        // 0x217178: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217174) {
            ctx->pc = 0x217190u;
            goto label_217190;
        }
    }
    ctx->pc = 0x21717Cu;
    // 0x21717c: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x21717cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x217180: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217184: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x217184u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x217188: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217188u;
    SET_GPR_U32(ctx, 31, 0x217190u);
    ctx->pc = 0x21718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217188u;
    // 0x21718c: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217188u, 0x217190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217190u;
label_217190:
    // 0x217190: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217190u;
    {
        const bool branch_taken_0x217190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217190u;
        // 0x217194: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217190) {
            ctx->pc = 0x2171B0u;
            goto label_2171b0;
        }
    }
    ctx->pc = 0x217198u;
    // 0x217198: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217198u;
    {
        const bool branch_taken_0x217198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217198u;
        // 0x21719c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217198) {
            ctx->pc = 0x2171B0u;
            goto label_2171b0;
        }
    }
    ctx->pc = 0x2171A0u;
    // 0x2171a0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2171A0u;
    {
        const bool branch_taken_0x2171a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2171A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2171A0u;
        // 0x2171a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2171a0) {
            ctx->pc = 0x2171B0u;
            goto label_2171b0;
        }
    }
    ctx->pc = 0x2171A8u;
    // 0x2171a8: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2171A8u;
    {
        const bool branch_taken_0x2171a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2171ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2171A8u;
        // 0x2171ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2171a8) {
            ctx->pc = 0x2171B4u;
            goto label_2171b4;
        }
    }
    ctx->pc = 0x2171B0u;
label_2171b0:
    // 0x2171b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2171b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2171b4:
    // 0x2171b4: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x2171B4u;
    {
        const bool branch_taken_0x2171b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2171B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2171B4u;
        // 0x2171b8: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2171b4) {
            ctx->pc = 0x2173ACu;
            goto label_2173ac;
        }
    }
    ctx->pc = 0x2171BCu;
    // 0x2171bc: 0x3c036175  lui         $v1, 0x6175
    ctx->pc = 0x2171bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24949 << 16));
    // 0x2171c0: 0x34636370  ori         $v1, $v1, 0x6370
    ctx->pc = 0x2171c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25456);
    // 0x2171c4: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x2171c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2171c8: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2171c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2171cc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2171ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2171d0: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2171d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2171d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2171d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2171d8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2171d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2171dc: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x2171dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x2171e0: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2171e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2171e4: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x2171e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2171e8: 0x3c060004  lui         $a2, 0x4
    ctx->pc = 0x2171e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4 << 16));
    // 0x2171ec: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x2171ecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x2171f0: 0x34c60010  ori         $a2, $a2, 0x10
    ctx->pc = 0x2171f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x2171f4: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x2171f4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x2171f8: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x2171f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2171fc: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x2171fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x217200: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x217200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x217204: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x217204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x217208: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x217208u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21720c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x21720cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x217210: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x217210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217214: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x217214u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x217218: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x217218u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x21721c: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x21721cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x217220: 0xac910010  sw          $s1, 0x10($a0)
    ctx->pc = 0x217220u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 17));
    // 0x217224: 0x3c036179  lui         $v1, 0x6179
    ctx->pc = 0x217224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24953 << 16));
    // 0x217228: 0x34637063  ori         $v1, $v1, 0x7063
    ctx->pc = 0x217228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28771);
    // 0x21722c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x21722cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217230: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217230u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217234: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x217234u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x217238: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x217238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21723c: 0x3c147461  lui         $s4, 0x7461
    ctx->pc = 0x21723cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)29793 << 16));
    // 0x217240: 0x36947063  ori         $s4, $s4, 0x7063
    ctx->pc = 0x217240u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)28771);
    // 0x217244: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x217244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x217248: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x217248u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x21724c: 0x3c0a6e75  lui         $t2, 0x6E75
    ctx->pc = 0x21724cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28277 << 16));
    // 0x217250: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x217250u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x217254: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217258: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x217258u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x21725c: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x21725cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x217260: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x217260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x217264: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x217264u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x217268: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x217268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x21726c: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x21726cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x217270: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x217270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x217274: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x217274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x217278: 0x27ac00e8  addiu       $t4, $sp, 0xE8
    ctx->pc = 0x217278u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x21727c: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x21727cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x217280: 0x3c04796e  lui         $a0, 0x796E
    ctx->pc = 0x217280u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31086 << 16));
    // 0x217284: 0x34847063  ori         $a0, $a0, 0x7063
    ctx->pc = 0x217284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28771);
    // 0x217288: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x217288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x21728c: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x21728cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217290: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x217290u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217294: 0x27af0110  addiu       $t7, $sp, 0x110
    ctx->pc = 0x217294u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x217298: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x217298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x21729c: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x21729cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2172a0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2172a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2172a4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2172a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2172a8: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x2172a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x2172ac: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x2172acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x2172b0: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x2172b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x2172b4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x2172b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x2172b8: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x2172b8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x2172bc: 0xace90008  sw          $t1, 0x8($a3)
    ctx->pc = 0x2172bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 9));
    // 0x2172c0: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x2172c0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x2172c4: 0xacf20010  sw          $s2, 0x10($a3)
    ctx->pc = 0x2172c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 18));
    // 0x2172c8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2172c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172cc: 0xad260020  sw          $a2, 0x20($t1)
    ctx->pc = 0x2172ccu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 6));
    // 0x2172d0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2172d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172d4: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x2172d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x2172d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2172d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172dc: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x2172dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x2172e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2172e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172e4: 0xad2c0008  sw          $t4, 0x8($t1)
    ctx->pc = 0x2172e4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 12));
    // 0x2172e8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2172e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2172ec: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2172ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2172f0: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x2172f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x2172f4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x2172f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2172f8: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x2172f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x2172fc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2172fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217300: 0xad8e0020  sw          $t6, 0x20($t4)
    ctx->pc = 0x217300u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 32), GPR_U32(ctx, 14));
    // 0x217304: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x217304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x217308: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x217308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x21730c: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x21730cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x217310: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x217310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x217314: 0xad8d0010  sw          $t5, 0x10($t4)
    ctx->pc = 0x217314u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 13));
    // 0x217318: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x217318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x21731c: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x21731cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217320: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x217320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x217324: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x217324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x217328: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x217328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x21732c: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x21732cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x217330: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217334: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217334u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217338: 0xafb00120  sw          $s0, 0x120($sp)
    ctx->pc = 0x217338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 16));
    // 0x21733c: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x21733cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x217340: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x217340u;
    SET_GPR_U32(ctx, 31, 0x217348u);
    ctx->pc = 0x217344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217340u;
    // 0x217344: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x217340u, 0x217348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217348u;
label_217348:
    // 0x217348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21734c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21734Cu;
    {
        const bool branch_taken_0x21734c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21734Cu;
        // 0x217350: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21734c) {
            ctx->pc = 0x21736Cu;
            goto label_21736c;
        }
    }
    ctx->pc = 0x217354u;
    // 0x217354: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217354u;
    {
        const bool branch_taken_0x217354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217354u;
        // 0x217358: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217354) {
            ctx->pc = 0x21736Cu;
            goto label_21736c;
        }
    }
    ctx->pc = 0x21735Cu;
    // 0x21735c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21735Cu;
    {
        const bool branch_taken_0x21735c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21735Cu;
        // 0x217360: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21735c) {
            ctx->pc = 0x21736Cu;
            goto label_21736c;
        }
    }
    ctx->pc = 0x217364u;
    // 0x217364: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217364u;
    {
        const bool branch_taken_0x217364 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217364u;
        // 0x217368: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217364) {
            ctx->pc = 0x217370u;
            goto label_217370;
        }
    }
    ctx->pc = 0x21736Cu;
label_21736c:
    // 0x21736c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21736cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217370:
    // 0x217370: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x217370u;
    {
        const bool branch_taken_0x217370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217370u;
        // 0x217374: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217370) {
            ctx->pc = 0x2173ACu;
            goto label_2173ac;
        }
    }
    ctx->pc = 0x217378u;
    // 0x217378: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x217378u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21737c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x21737cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x217380: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x217380u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x217384: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x217384u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217388: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x217388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x21738c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x21738cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217390: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x217390u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x217394: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x217394u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x217398: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x217398u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x21739c: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x21739cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2173a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2173A0u;
    SET_GPR_U32(ctx, 31, 0x2173A8u);
    ctx->pc = 0x2173A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2173A0u;
    // 0x2173a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2173A0u, 0x2173A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2173A8u;
label_2173a8:
    // 0x2173a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2173a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2173ac:
    // 0x2173ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2173acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2173b0: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x2173b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2173b4: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x2173b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2173b8: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x2173b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2173bc: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x2173bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2173c0: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x2173c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2173c4: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x2173c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2173c8: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x2173c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2173cc: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x2173ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2173d0: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x2173d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2173d4: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x2173d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2173d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2173D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2173DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2173D8u;
        // 0x2173dc: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2173D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2173E0u;
}
