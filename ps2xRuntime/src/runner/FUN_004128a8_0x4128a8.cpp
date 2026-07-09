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

// Function: FUN_004128a8
// Address: 0x4128a8 - 0x4129e0
void FUN_004128a8_0x4128a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004128a8_0x4128a8");
#endif

    switch (ctx->pc) {
        case 0x4128ccu: goto label_4128cc;
        case 0x4128d0u: goto label_4128d0;
        case 0x4128e0u: goto label_4128e0;
        case 0x4128f0u: goto label_4128f0;
        case 0x412900u: goto label_412900;
        case 0x412908u: goto label_412908;
        case 0x412924u: goto label_412924;
        case 0x412940u: goto label_412940;
        case 0x412948u: goto label_412948;
        case 0x412954u: goto label_412954;
        case 0x41295cu: goto label_41295c;
        case 0x412968u: goto label_412968;
        case 0x412978u: goto label_412978;
        case 0x41298cu: goto label_41298c;
        case 0x4129a0u: goto label_4129a0;
        case 0x4129bcu: goto label_4129bc;
        default: break;
    }

    ctx->pc = 0x4128a8u;

    // 0x4128a8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4128a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4128ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4128acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4128b0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4128b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4128b4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4128b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4128b8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4128b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4128bc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4128bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4128c0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4128c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4128c4: 0xc1047ac  jal         func_411EB0
    ctx->pc = 0x4128C4u;
    SET_GPR_U32(ctx, 31, 0x4128CCu);
    ctx->pc = 0x4128C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4128C4u;
    // 0x4128c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411EB0u, 0x4128C4u, 0x4128CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4128CCu;
label_4128cc:
    // 0x4128cc: 0x0  nop
    ctx->pc = 0x4128ccu;
    // NOP
label_4128d0:
    // 0x4128d0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4128D0u;
    {
        const bool branch_taken_0x4128d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4128D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4128D0u;
        // 0x4128d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4128d0) {
            ctx->pc = 0x4128E8u;
            goto label_4128e8;
        }
    }
    ctx->pc = 0x4128D8u;
    // 0x4128d8: 0xc10466c  jal         func_4119B0
    ctx->pc = 0x4128D8u;
    SET_GPR_U32(ctx, 31, 0x4128E0u);
    ctx->pc = 0x4128DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4128D8u;
    // 0x4128dc: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4119B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4119B0u, 0x4128D8u, 0x4128E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4128E0u;
label_4128e0:
    // 0x4128e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4128E0u;
    {
        const bool branch_taken_0x4128e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4128E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4128E0u;
        // 0x4128e4: 0x24130008  addiu       $s3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4128e0) {
            ctx->pc = 0x4128F4u;
            goto label_4128f4;
        }
    }
    ctx->pc = 0x4128E8u;
label_4128e8:
    // 0x4128e8: 0xc1046ee  jal         func_411BB8
    ctx->pc = 0x4128E8u;
    SET_GPR_U32(ctx, 31, 0x4128F0u);
    ctx->pc = 0x4128ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4128E8u;
    // 0x4128ec: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411BB8u, 0x4128E8u, 0x4128F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4128F0u;
label_4128f0:
    // 0x4128f0: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x4128f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4128f4:
    // 0x4128f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4128f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4128f8: 0xc104108  jal         func_410420
    ctx->pc = 0x4128F8u;
    SET_GPR_U32(ctx, 31, 0x412900u);
    ctx->pc = 0x4128FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4128F8u;
    // 0x4128fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x4128F8u, 0x412900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412900u;
label_412900:
    // 0x412900: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x412900u;
    SET_GPR_U32(ctx, 31, 0x412908u);
    ctx->pc = 0x412904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412900u;
    // 0x412904: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x412900u, 0x412908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412908u;
label_412908:
    // 0x412908: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x412908u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41290c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x41290cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x412910: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x412910u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x412914: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x412914u;
    {
        const bool branch_taken_0x412914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x412918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412914u;
        // 0x412918: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412914) {
            ctx->pc = 0x41292Cu;
            goto label_41292c;
        }
    }
    ctx->pc = 0x41291Cu;
    // 0x41291c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x41291Cu;
    SET_GPR_U32(ctx, 31, 0x412924u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x41291Cu, 0x412924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412924u;
label_412924:
    // 0x412924: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x412924u;
    {
        const bool branch_taken_0x412924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x412928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412924u;
        // 0x412928: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x412924) {
            ctx->pc = 0x412930u;
            goto label_412930;
        }
    }
    ctx->pc = 0x41292Cu;
label_41292c:
    // 0x41292c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x41292cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_412930:
    // 0x412930: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x412930u;
    {
        const bool branch_taken_0x412930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x412934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412930u;
        // 0x412934: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412930) {
            ctx->pc = 0x412940u;
            goto label_412940;
        }
    }
    ctx->pc = 0x412938u;
    // 0x412938: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x412938u;
    SET_GPR_U32(ctx, 31, 0x412940u);
    ctx->pc = 0x41293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412938u;
    // 0x41293c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x412938u, 0x412940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412940u;
label_412940:
    // 0x412940: 0xc10484c  jal         func_412130
    ctx->pc = 0x412940u;
    SET_GPR_U32(ctx, 31, 0x412948u);
    ctx->pc = 0x412944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412940u;
    // 0x412944: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x412940u, 0x412948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412948u;
label_412948:
    // 0x412948: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x412948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41294c: 0xc10456e  jal         func_4115B8
    ctx->pc = 0x41294Cu;
    SET_GPR_U32(ctx, 31, 0x412954u);
    ctx->pc = 0x412950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41294Cu;
    // 0x412950: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4115B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4115B8u, 0x41294Cu, 0x412954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412954u;
label_412954:
    // 0x412954: 0xc104a78  jal         func_4129E0
    ctx->pc = 0x412954u;
    SET_GPR_U32(ctx, 31, 0x41295Cu);
    ctx->pc = 0x412958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412954u;
    // 0x412958: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4129E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4129E0u, 0x412954u, 0x41295Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41295Cu;
label_41295c:
    // 0x41295c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x41295cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x412960: 0xc10484c  jal         func_412130
    ctx->pc = 0x412960u;
    SET_GPR_U32(ctx, 31, 0x412968u);
    ctx->pc = 0x412964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412960u;
    // 0x412964: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x412960u, 0x412968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412968u;
label_412968:
    // 0x412968: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x412968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41296c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x41296cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412970: 0xc10455e  jal         func_411578
    ctx->pc = 0x412970u;
    SET_GPR_U32(ctx, 31, 0x412978u);
    ctx->pc = 0x412974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412970u;
    // 0x412974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411578u, 0x412970u, 0x412978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412978u;
label_412978:
    // 0x412978: 0x2e022711  sltiu       $v0, $s0, 0x2711
    ctx->pc = 0x412978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10001) ? 1 : 0);
    // 0x41297c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x41297Cu;
    {
        const bool branch_taken_0x41297c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41297c) {
            ctx->pc = 0x412980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41297Cu;
            // 0x412980: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4129BCu;
            goto label_4129bc;
        }
    }
    ctx->pc = 0x412984u;
    // 0x412984: 0xc104102  jal         func_410408
    ctx->pc = 0x412984u;
    SET_GPR_U32(ctx, 31, 0x41298Cu);
    ctx->pc = 0x412988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412984u;
    // 0x412988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x412984u, 0x41298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41298Cu;
label_41298c:
    // 0x41298c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x41298cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x412990: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x412990u;
    {
        const bool branch_taken_0x412990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x412994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412990u;
        // 0x412994: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412990) {
            ctx->pc = 0x4129BCu;
            goto label_4129bc;
        }
    }
    ctx->pc = 0x412998u;
    // 0x412998: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x412998u;
    SET_GPR_U32(ctx, 31, 0x4129A0u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x412998u, 0x4129A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4129A0u;
label_4129a0:
    // 0x4129a0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x4129a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x4129a4: 0x3c064d32  lui         $a2, 0x4D32
    ctx->pc = 0x4129a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19762 << 16));
    // 0x4129a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4129a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4129ac: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x4129acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x4129b0: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x4129b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x4129b4: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x4129B4u;
    SET_GPR_U32(ctx, 31, 0x4129BCu);
    ctx->pc = 0x4129B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4129B4u;
    // 0x4129b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x4129B4u, 0x4129BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4129BCu;
label_4129bc:
    // 0x4129bc: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x4129bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4129c0: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x4129C0u;
    {
        const bool branch_taken_0x4129c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4129C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4129C0u;
        // 0x4129c4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4129c0) {
            ctx->pc = 0x4128D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4128d0;
        }
    }
    ctx->pc = 0x4129C8u;
    // 0x4129c8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4129c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4129cc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4129ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4129d0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4129d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4129d4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4129d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4129d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4129D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4129DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4129D8u;
        // 0x4129dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4129D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4129E0u;
}
