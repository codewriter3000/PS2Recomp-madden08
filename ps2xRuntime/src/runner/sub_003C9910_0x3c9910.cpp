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

// Function: sub_003C9910
// Address: 0x3c9910 - 0x3c9ab8
void sub_003C9910_0x3c9910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C9910_0x3c9910");
#endif

    switch (ctx->pc) {
        case 0x3c9910u: goto label_3c9910;
        case 0x3c9914u: goto label_3c9914;
        case 0x3c9918u: goto label_3c9918;
        case 0x3c991cu: goto label_3c991c;
        case 0x3c9920u: goto label_3c9920;
        case 0x3c9924u: goto label_3c9924;
        case 0x3c9928u: goto label_3c9928;
        case 0x3c992cu: goto label_3c992c;
        case 0x3c9930u: goto label_3c9930;
        case 0x3c9934u: goto label_3c9934;
        case 0x3c9938u: goto label_3c9938;
        case 0x3c993cu: goto label_3c993c;
        case 0x3c9940u: goto label_3c9940;
        case 0x3c9944u: goto label_3c9944;
        case 0x3c9948u: goto label_3c9948;
        case 0x3c994cu: goto label_3c994c;
        case 0x3c9950u: goto label_3c9950;
        case 0x3c9954u: goto label_3c9954;
        case 0x3c9958u: goto label_3c9958;
        case 0x3c995cu: goto label_3c995c;
        case 0x3c9960u: goto label_3c9960;
        case 0x3c9964u: goto label_3c9964;
        case 0x3c9968u: goto label_3c9968;
        case 0x3c996cu: goto label_3c996c;
        case 0x3c9970u: goto label_3c9970;
        case 0x3c9974u: goto label_3c9974;
        case 0x3c9978u: goto label_3c9978;
        case 0x3c997cu: goto label_3c997c;
        case 0x3c9980u: goto label_3c9980;
        case 0x3c9984u: goto label_3c9984;
        case 0x3c9988u: goto label_3c9988;
        case 0x3c998cu: goto label_3c998c;
        case 0x3c9990u: goto label_3c9990;
        case 0x3c9994u: goto label_3c9994;
        case 0x3c9998u: goto label_3c9998;
        case 0x3c999cu: goto label_3c999c;
        case 0x3c99a0u: goto label_3c99a0;
        case 0x3c99a4u: goto label_3c99a4;
        case 0x3c99a8u: goto label_3c99a8;
        case 0x3c99acu: goto label_3c99ac;
        case 0x3c99b0u: goto label_3c99b0;
        case 0x3c99b4u: goto label_3c99b4;
        case 0x3c99b8u: goto label_3c99b8;
        case 0x3c99bcu: goto label_3c99bc;
        case 0x3c99c0u: goto label_3c99c0;
        case 0x3c99c4u: goto label_3c99c4;
        case 0x3c99c8u: goto label_3c99c8;
        case 0x3c99ccu: goto label_3c99cc;
        case 0x3c99d0u: goto label_3c99d0;
        case 0x3c99d4u: goto label_3c99d4;
        case 0x3c99d8u: goto label_3c99d8;
        case 0x3c99dcu: goto label_3c99dc;
        case 0x3c99e0u: goto label_3c99e0;
        case 0x3c99e4u: goto label_3c99e4;
        case 0x3c99e8u: goto label_3c99e8;
        case 0x3c99ecu: goto label_3c99ec;
        case 0x3c99f0u: goto label_3c99f0;
        case 0x3c99f4u: goto label_3c99f4;
        case 0x3c99f8u: goto label_3c99f8;
        case 0x3c99fcu: goto label_3c99fc;
        case 0x3c9a00u: goto label_3c9a00;
        case 0x3c9a04u: goto label_3c9a04;
        case 0x3c9a08u: goto label_3c9a08;
        case 0x3c9a0cu: goto label_3c9a0c;
        case 0x3c9a10u: goto label_3c9a10;
        case 0x3c9a14u: goto label_3c9a14;
        case 0x3c9a18u: goto label_3c9a18;
        case 0x3c9a1cu: goto label_3c9a1c;
        case 0x3c9a20u: goto label_3c9a20;
        case 0x3c9a24u: goto label_3c9a24;
        case 0x3c9a28u: goto label_3c9a28;
        case 0x3c9a2cu: goto label_3c9a2c;
        case 0x3c9a30u: goto label_3c9a30;
        case 0x3c9a34u: goto label_3c9a34;
        case 0x3c9a38u: goto label_3c9a38;
        case 0x3c9a3cu: goto label_3c9a3c;
        case 0x3c9a40u: goto label_3c9a40;
        case 0x3c9a44u: goto label_3c9a44;
        case 0x3c9a48u: goto label_3c9a48;
        case 0x3c9a4cu: goto label_3c9a4c;
        case 0x3c9a50u: goto label_3c9a50;
        case 0x3c9a54u: goto label_3c9a54;
        case 0x3c9a58u: goto label_3c9a58;
        case 0x3c9a5cu: goto label_3c9a5c;
        case 0x3c9a60u: goto label_3c9a60;
        case 0x3c9a64u: goto label_3c9a64;
        case 0x3c9a68u: goto label_3c9a68;
        case 0x3c9a6cu: goto label_3c9a6c;
        case 0x3c9a70u: goto label_3c9a70;
        case 0x3c9a74u: goto label_3c9a74;
        case 0x3c9a78u: goto label_3c9a78;
        case 0x3c9a7cu: goto label_3c9a7c;
        case 0x3c9a80u: goto label_3c9a80;
        case 0x3c9a84u: goto label_3c9a84;
        case 0x3c9a88u: goto label_3c9a88;
        case 0x3c9a8cu: goto label_3c9a8c;
        case 0x3c9a90u: goto label_3c9a90;
        case 0x3c9a94u: goto label_3c9a94;
        case 0x3c9a98u: goto label_3c9a98;
        case 0x3c9a9cu: goto label_3c9a9c;
        case 0x3c9aa0u: goto label_3c9aa0;
        case 0x3c9aa4u: goto label_3c9aa4;
        case 0x3c9aa8u: goto label_3c9aa8;
        case 0x3c9aacu: goto label_3c9aac;
        case 0x3c9ab0u: goto label_3c9ab0;
        case 0x3c9ab4u: goto label_3c9ab4;
        default: break;
    }

    ctx->pc = 0x3c9910u;

label_3c9910:
    // 0x3c9910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c9910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c9914:
    // 0x3c9914: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3c9914u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3c9918:
    // 0x3c9918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c9918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c991c:
    // 0x3c991c: 0x24c6af20  addiu       $a2, $a2, -0x50E0
    ctx->pc = 0x3c991cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946592));
label_3c9920:
    // 0x3c9920: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c9920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c9924:
    // 0x3c9924: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c9924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c9928:
    // 0x3c9928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c992c:
    // 0x3c992c: 0xc0e3caa  jal         func_38F2A8
label_3c9930:
    if (ctx->pc == 0x3C9930u) {
        ctx->pc = 0x3C9930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C992Cu;
        // 0x3c9930: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9934u;
        goto label_3c9934;
    }
    ctx->pc = 0x3C992Cu;
    SET_GPR_U32(ctx, 31, 0x3C9934u);
    ctx->pc = 0x3C9930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C992Cu;
    // 0x3c9930: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3C992Cu, 0x3C9934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9934u;
label_3c9934:
    // 0x3c9934: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c9934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c9938:
    // 0x3c9938: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c9938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c993c:
    // 0x3c993c: 0x24633ce8  addiu       $v1, $v1, 0x3CE8
    ctx->pc = 0x3c993cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15592));
label_3c9940:
    // 0x3c9940: 0x24423d08  addiu       $v0, $v0, 0x3D08
    ctx->pc = 0x3c9940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15624));
label_3c9944:
    // 0x3c9944: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x3c9944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_3c9948:
    // 0x3c9948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3c9948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c994c:
    // 0x3c994c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c994cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c9950:
    // 0x3c9950: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x3c9950u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_3c9954:
    // 0x3c9954: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x3c9954u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_3c9958:
    // 0x3c9958: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c9958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c995c:
    // 0x3c995c: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x3c995cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c9960:
    // 0x3c9960: 0xc115d5a  jal         func_457568
label_3c9964:
    if (ctx->pc == 0x3C9964u) {
        ctx->pc = 0x3C9964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9960u;
        // 0x3c9964: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9968u;
        goto label_3c9968;
    }
    ctx->pc = 0x3C9960u;
    SET_GPR_U32(ctx, 31, 0x3C9968u);
    ctx->pc = 0x3C9964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9960u;
    // 0x3c9964: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9960u, 0x3C9968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9968u;
label_3c9968:
    // 0x3c9968: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x3c9968u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_3c996c:
    // 0x3c996c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3c996cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c9970:
    // 0x3c9970: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x3c9970u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_3c9974:
    // 0x3c9974: 0x262301c4  addiu       $v1, $s1, 0x1C4
    ctx->pc = 0x3c9974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 452));
label_3c9978:
    // 0x3c9978: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x3c9978u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_3c997c:
    // 0x3c997c: 0xae2001bc  sw          $zero, 0x1BC($s1)
    ctx->pc = 0x3c997cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 444), GPR_U32(ctx, 0));
label_3c9980:
    // 0x3c9980: 0xae2001c0  sw          $zero, 0x1C0($s1)
    ctx->pc = 0x3c9980u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 448), GPR_U32(ctx, 0));
label_3c9984:
    // 0x3c9984: 0xae200354  sw          $zero, 0x354($s1)
    ctx->pc = 0x3c9984u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 852), GPR_U32(ctx, 0));
label_3c9988:
    // 0x3c9988: 0xae200358  sw          $zero, 0x358($s1)
    ctx->pc = 0x3c9988u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 856), GPR_U32(ctx, 0));
label_3c998c:
    // 0x3c998c: 0x0  nop
    ctx->pc = 0x3c998cu;
    // NOP
label_3c9990:
    // 0x3c9990: 0xac64fe68  sw          $a0, -0x198($v1)
    ctx->pc = 0x3c9990u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966888), GPR_U32(ctx, 4));
label_3c9994:
    // 0x3c9994: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x3c9994u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_3c9998:
    // 0x3c9998: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3c9998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3c999c:
    // 0x3c999c: 0x2c820064  sltiu       $v0, $a0, 0x64
    ctx->pc = 0x3c999cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
label_3c99a0:
    // 0x3c99a0: 0x0  nop
    ctx->pc = 0x3c99a0u;
    // NOP
label_3c99a4:
    // 0x3c99a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_3c99a8:
    if (ctx->pc == 0x3C99A8u) {
        ctx->pc = 0x3C99A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C99A4u;
        // 0x3c99a8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C99ACu;
        goto label_3c99ac;
    }
    ctx->pc = 0x3C99A4u;
    {
        const bool branch_taken_0x3c99a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C99A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C99A4u;
        // 0x3c99a8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c99a4) {
            ctx->pc = 0x3C9990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c9990;
        }
    }
    ctx->pc = 0x3C99ACu;
label_3c99ac:
    // 0x3c99ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3c99acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c99b0:
    // 0x3c99b0: 0x2623035c  addiu       $v1, $s1, 0x35C
    ctx->pc = 0x3c99b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 860));
label_3c99b4:
    // 0x3c99b4: 0x0  nop
    ctx->pc = 0x3c99b4u;
    // NOP
label_3c99b8:
    // 0x3c99b8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x3c99b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_3c99bc:
    // 0x3c99bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3c99bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3c99c0:
    // 0x3c99c0: 0x2c820032  sltiu       $v0, $a0, 0x32
    ctx->pc = 0x3c99c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_3c99c4:
    // 0x3c99c4: 0x0  nop
    ctx->pc = 0x3c99c4u;
    // NOP
label_3c99c8:
    // 0x3c99c8: 0x0  nop
    ctx->pc = 0x3c99c8u;
    // NOP
label_3c99cc:
    // 0x3c99cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_3c99d0:
    if (ctx->pc == 0x3C99D0u) {
        ctx->pc = 0x3C99D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C99CCu;
        // 0x3c99d0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C99D4u;
        goto label_3c99d4;
    }
    ctx->pc = 0x3C99CCu;
    {
        const bool branch_taken_0x3c99cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C99D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C99CCu;
        // 0x3c99d0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c99cc) {
            ctx->pc = 0x3C99B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c99b8;
        }
    }
    ctx->pc = 0x3C99D4u;
label_3c99d4:
    // 0x3c99d4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3c99d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c99d8:
    // 0x3c99d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c99d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c99dc:
    // 0x3c99dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c99dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c99e0:
    // 0x3c99e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c99e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c99e4:
    // 0x3c99e4: 0x3e00008  jr          $ra
label_3c99e8:
    if (ctx->pc == 0x3C99E8u) {
        ctx->pc = 0x3C99E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C99E4u;
        // 0x3c99e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C99ECu;
        goto label_3c99ec;
    }
    ctx->pc = 0x3C99E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C99E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C99E4u;
        // 0x3c99e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C99E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C99ECu;
label_3c99ec:
    // 0x3c99ec: 0x0  nop
    ctx->pc = 0x3c99ecu;
    // NOP
label_3c99f0:
    // 0x3c99f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c99f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c99f4:
    // 0x3c99f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c99f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c99f8:
    // 0x3c99f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c99f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c99fc:
    // 0x3c99fc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c99fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c9a00:
    // 0x3c9a00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c9a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c9a04:
    // 0x3c9a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c9a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c9a08:
    // 0x3c9a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c9a0c:
    // 0x3c9a0c: 0x24423ce8  addiu       $v0, $v0, 0x3CE8
    ctx->pc = 0x3c9a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15592));
label_3c9a10:
    // 0x3c9a10: 0x24633d08  addiu       $v1, $v1, 0x3D08
    ctx->pc = 0x3c9a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15624));
label_3c9a14:
    // 0x3c9a14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c9a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c9a18:
    // 0x3c9a18: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x3c9a18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c9a1c:
    // 0x3c9a1c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3c9a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3c9a20:
    // 0x3c9a20: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3c9a24:
    if (ctx->pc == 0x3C9A24u) {
        ctx->pc = 0x3C9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A20u;
        // 0x3c9a24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A28u;
        goto label_3c9a28;
    }
    ctx->pc = 0x3C9A20u;
    {
        const bool branch_taken_0x3c9a20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A20u;
        // 0x3c9a24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9a20) {
            ctx->pc = 0x3C9A4Cu;
            goto label_3c9a4c;
        }
    }
    ctx->pc = 0x3C9A28u;
label_3c9a28:
    // 0x3c9a28: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c9a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c9a2c:
    // 0x3c9a2c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c9a2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c9a30:
    // 0x3c9a30: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c9a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c9a34:
    // 0x3c9a34: 0x60f809  jalr        $v1
label_3c9a38:
    if (ctx->pc == 0x3C9A38u) {
        ctx->pc = 0x3C9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A34u;
        // 0x3c9a38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A3Cu;
        goto label_3c9a3c;
    }
    ctx->pc = 0x3C9A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C9A3Cu);
        ctx->pc = 0x3C9A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A34u;
        // 0x3c9a38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9A34u, 0x3C9A3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C9A3Cu;
label_3c9a3c:
    // 0x3c9a3c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3c9a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c9a40:
    // 0x3c9a40: 0xc115d5a  jal         func_457568
label_3c9a44:
    if (ctx->pc == 0x3C9A44u) {
        ctx->pc = 0x3C9A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A40u;
        // 0x3c9a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A48u;
        goto label_3c9a48;
    }
    ctx->pc = 0x3C9A40u;
    SET_GPR_U32(ctx, 31, 0x3C9A48u);
    ctx->pc = 0x3C9A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9A40u;
    // 0x3c9a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9A40u, 0x3C9A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9A48u;
label_3c9a48:
    // 0x3c9a48: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3c9a48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3c9a4c:
    // 0x3c9a4c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3c9a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3c9a50:
    // 0x3c9a50: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c9a54:
    if (ctx->pc == 0x3C9A54u) {
        ctx->pc = 0x3C9A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A50u;
        // 0x3c9a54: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A58u;
        goto label_3c9a58;
    }
    ctx->pc = 0x3C9A50u;
    {
        const bool branch_taken_0x3c9a50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c9a50) {
            ctx->pc = 0x3C9A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9A50u;
            // 0x3c9a54: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9A64u;
            goto label_3c9a64;
        }
    }
    ctx->pc = 0x3C9A58u;
label_3c9a58:
    // 0x3c9a58: 0xc115d3c  jal         func_4574F0
label_3c9a5c:
    if (ctx->pc == 0x3C9A5Cu) {
        ctx->pc = 0x3C9A60u;
        goto label_3c9a60;
    }
    ctx->pc = 0x3C9A58u;
    SET_GPR_U32(ctx, 31, 0x3C9A60u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C9A58u, 0x3C9A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9A60u;
label_3c9a60:
    // 0x3c9a60: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3c9a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3c9a64:
    // 0x3c9a64: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3c9a68:
    if (ctx->pc == 0x3C9A68u) {
        ctx->pc = 0x3C9A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A64u;
        // 0x3c9a68: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A6Cu;
        goto label_3c9a6c;
    }
    ctx->pc = 0x3C9A64u;
    {
        const bool branch_taken_0x3c9a64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A64u;
        // 0x3c9a68: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9a64) {
            ctx->pc = 0x3C9A78u;
            goto label_3c9a78;
        }
    }
    ctx->pc = 0x3C9A6Cu;
label_3c9a6c:
    // 0x3c9a6c: 0xc115d3c  jal         func_4574F0
label_3c9a70:
    if (ctx->pc == 0x3C9A70u) {
        ctx->pc = 0x3C9A74u;
        goto label_3c9a74;
    }
    ctx->pc = 0x3C9A6Cu;
    SET_GPR_U32(ctx, 31, 0x3C9A74u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C9A6Cu, 0x3C9A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9A74u;
label_3c9a74:
    // 0x3c9a74: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c9a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c9a78:
    // 0x3c9a78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c9a7c:
    // 0x3c9a7c: 0x24423b48  addiu       $v0, $v0, 0x3B48
    ctx->pc = 0x3c9a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15176));
label_3c9a80:
    // 0x3c9a80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c9a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c9a84:
    // 0x3c9a84: 0xc0e3ccc  jal         func_38F330
label_3c9a88:
    if (ctx->pc == 0x3C9A88u) {
        ctx->pc = 0x3C9A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A84u;
        // 0x3c9a88: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A8Cu;
        goto label_3c9a8c;
    }
    ctx->pc = 0x3C9A84u;
    SET_GPR_U32(ctx, 31, 0x3C9A8Cu);
    ctx->pc = 0x3C9A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9A84u;
    // 0x3c9a88: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3C9A84u, 0x3C9A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9A8Cu;
label_3c9a8c:
    // 0x3c9a8c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c9a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c9a90:
    // 0x3c9a90: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c9a94:
    if (ctx->pc == 0x3C9A94u) {
        ctx->pc = 0x3C9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A90u;
        // 0x3c9a94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9A98u;
        goto label_3c9a98;
    }
    ctx->pc = 0x3C9A90u;
    {
        const bool branch_taken_0x3c9a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c9a90) {
            ctx->pc = 0x3C9A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C9A90u;
            // 0x3c9a94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C9AA4u;
            goto label_3c9aa4;
        }
    }
    ctx->pc = 0x3C9A98u;
label_3c9a98:
    // 0x3c9a98: 0xc115cfa  jal         func_4573E8
label_3c9a9c:
    if (ctx->pc == 0x3C9A9Cu) {
        ctx->pc = 0x3C9A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9A98u;
        // 0x3c9a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9AA0u;
        goto label_3c9aa0;
    }
    ctx->pc = 0x3C9A98u;
    SET_GPR_U32(ctx, 31, 0x3C9AA0u);
    ctx->pc = 0x3C9A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9A98u;
    // 0x3c9a9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C9A98u, 0x3C9AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9AA0u;
label_3c9aa0:
    // 0x3c9aa0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c9aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c9aa4:
    // 0x3c9aa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c9aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c9aa8:
    // 0x3c9aa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c9aac:
    // 0x3c9aac: 0x3e00008  jr          $ra
label_3c9ab0:
    if (ctx->pc == 0x3C9AB0u) {
        ctx->pc = 0x3C9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9AACu;
        // 0x3c9ab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9AB4u;
        goto label_3c9ab4;
    }
    ctx->pc = 0x3C9AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9AACu;
        // 0x3c9ab0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9AB4u;
label_3c9ab4:
    // 0x3c9ab4: 0x0  nop
    ctx->pc = 0x3c9ab4u;
    // NOP
}
