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

// Function: FUN_007fb940
// Address: 0x7fb940 - 0x7fbe08
void FUN_007fb940_0x7fb940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fb940_0x7fb940");
#endif

    switch (ctx->pc) {
        case 0x7fb940u: goto label_7fb940;
        case 0x7fb944u: goto label_7fb944;
        case 0x7fb948u: goto label_7fb948;
        case 0x7fb94cu: goto label_7fb94c;
        case 0x7fb950u: goto label_7fb950;
        case 0x7fb954u: goto label_7fb954;
        case 0x7fb958u: goto label_7fb958;
        case 0x7fb95cu: goto label_7fb95c;
        case 0x7fb960u: goto label_7fb960;
        case 0x7fb964u: goto label_7fb964;
        case 0x7fb968u: goto label_7fb968;
        case 0x7fb96cu: goto label_7fb96c;
        case 0x7fb970u: goto label_7fb970;
        case 0x7fb974u: goto label_7fb974;
        case 0x7fb978u: goto label_7fb978;
        case 0x7fb97cu: goto label_7fb97c;
        case 0x7fb980u: goto label_7fb980;
        case 0x7fb984u: goto label_7fb984;
        case 0x7fb988u: goto label_7fb988;
        case 0x7fb98cu: goto label_7fb98c;
        case 0x7fb990u: goto label_7fb990;
        case 0x7fb994u: goto label_7fb994;
        case 0x7fb998u: goto label_7fb998;
        case 0x7fb99cu: goto label_7fb99c;
        case 0x7fb9a0u: goto label_7fb9a0;
        case 0x7fb9a4u: goto label_7fb9a4;
        case 0x7fb9a8u: goto label_7fb9a8;
        case 0x7fb9acu: goto label_7fb9ac;
        case 0x7fb9b0u: goto label_7fb9b0;
        case 0x7fb9b4u: goto label_7fb9b4;
        case 0x7fb9b8u: goto label_7fb9b8;
        case 0x7fb9bcu: goto label_7fb9bc;
        case 0x7fb9c0u: goto label_7fb9c0;
        case 0x7fb9c4u: goto label_7fb9c4;
        case 0x7fb9c8u: goto label_7fb9c8;
        case 0x7fb9ccu: goto label_7fb9cc;
        case 0x7fb9d0u: goto label_7fb9d0;
        case 0x7fb9d4u: goto label_7fb9d4;
        case 0x7fb9d8u: goto label_7fb9d8;
        case 0x7fb9dcu: goto label_7fb9dc;
        case 0x7fb9e0u: goto label_7fb9e0;
        case 0x7fb9e4u: goto label_7fb9e4;
        case 0x7fb9e8u: goto label_7fb9e8;
        case 0x7fb9ecu: goto label_7fb9ec;
        case 0x7fb9f0u: goto label_7fb9f0;
        case 0x7fb9f4u: goto label_7fb9f4;
        case 0x7fb9f8u: goto label_7fb9f8;
        case 0x7fb9fcu: goto label_7fb9fc;
        case 0x7fba00u: goto label_7fba00;
        case 0x7fba04u: goto label_7fba04;
        case 0x7fba08u: goto label_7fba08;
        case 0x7fba0cu: goto label_7fba0c;
        case 0x7fba10u: goto label_7fba10;
        case 0x7fba14u: goto label_7fba14;
        case 0x7fba18u: goto label_7fba18;
        case 0x7fba1cu: goto label_7fba1c;
        case 0x7fba20u: goto label_7fba20;
        case 0x7fba24u: goto label_7fba24;
        case 0x7fba28u: goto label_7fba28;
        case 0x7fba2cu: goto label_7fba2c;
        case 0x7fba30u: goto label_7fba30;
        case 0x7fba34u: goto label_7fba34;
        case 0x7fba38u: goto label_7fba38;
        case 0x7fba3cu: goto label_7fba3c;
        case 0x7fba40u: goto label_7fba40;
        case 0x7fba44u: goto label_7fba44;
        case 0x7fba48u: goto label_7fba48;
        case 0x7fba4cu: goto label_7fba4c;
        case 0x7fba50u: goto label_7fba50;
        case 0x7fba54u: goto label_7fba54;
        case 0x7fba58u: goto label_7fba58;
        case 0x7fba5cu: goto label_7fba5c;
        case 0x7fba60u: goto label_7fba60;
        case 0x7fba64u: goto label_7fba64;
        case 0x7fba68u: goto label_7fba68;
        case 0x7fba6cu: goto label_7fba6c;
        case 0x7fba70u: goto label_7fba70;
        case 0x7fba74u: goto label_7fba74;
        case 0x7fba78u: goto label_7fba78;
        case 0x7fba7cu: goto label_7fba7c;
        case 0x7fba80u: goto label_7fba80;
        case 0x7fba84u: goto label_7fba84;
        case 0x7fba88u: goto label_7fba88;
        case 0x7fba8cu: goto label_7fba8c;
        case 0x7fba90u: goto label_7fba90;
        case 0x7fba94u: goto label_7fba94;
        case 0x7fba98u: goto label_7fba98;
        case 0x7fba9cu: goto label_7fba9c;
        case 0x7fbaa0u: goto label_7fbaa0;
        case 0x7fbaa4u: goto label_7fbaa4;
        case 0x7fbaa8u: goto label_7fbaa8;
        case 0x7fbaacu: goto label_7fbaac;
        case 0x7fbab0u: goto label_7fbab0;
        case 0x7fbab4u: goto label_7fbab4;
        case 0x7fbab8u: goto label_7fbab8;
        case 0x7fbabcu: goto label_7fbabc;
        case 0x7fbac0u: goto label_7fbac0;
        case 0x7fbac4u: goto label_7fbac4;
        case 0x7fbac8u: goto label_7fbac8;
        case 0x7fbaccu: goto label_7fbacc;
        case 0x7fbad0u: goto label_7fbad0;
        case 0x7fbad4u: goto label_7fbad4;
        case 0x7fbad8u: goto label_7fbad8;
        case 0x7fbadcu: goto label_7fbadc;
        case 0x7fbae0u: goto label_7fbae0;
        case 0x7fbae4u: goto label_7fbae4;
        case 0x7fbae8u: goto label_7fbae8;
        case 0x7fbaecu: goto label_7fbaec;
        case 0x7fbaf0u: goto label_7fbaf0;
        case 0x7fbaf4u: goto label_7fbaf4;
        case 0x7fbaf8u: goto label_7fbaf8;
        case 0x7fbafcu: goto label_7fbafc;
        case 0x7fbb00u: goto label_7fbb00;
        case 0x7fbb04u: goto label_7fbb04;
        case 0x7fbb08u: goto label_7fbb08;
        case 0x7fbb0cu: goto label_7fbb0c;
        case 0x7fbb10u: goto label_7fbb10;
        case 0x7fbb14u: goto label_7fbb14;
        case 0x7fbb18u: goto label_7fbb18;
        case 0x7fbb1cu: goto label_7fbb1c;
        case 0x7fbb20u: goto label_7fbb20;
        case 0x7fbb24u: goto label_7fbb24;
        case 0x7fbb28u: goto label_7fbb28;
        case 0x7fbb2cu: goto label_7fbb2c;
        case 0x7fbb30u: goto label_7fbb30;
        case 0x7fbb34u: goto label_7fbb34;
        case 0x7fbb38u: goto label_7fbb38;
        case 0x7fbb3cu: goto label_7fbb3c;
        case 0x7fbb40u: goto label_7fbb40;
        case 0x7fbb44u: goto label_7fbb44;
        case 0x7fbb48u: goto label_7fbb48;
        case 0x7fbb4cu: goto label_7fbb4c;
        case 0x7fbb50u: goto label_7fbb50;
        case 0x7fbb54u: goto label_7fbb54;
        case 0x7fbb58u: goto label_7fbb58;
        case 0x7fbb5cu: goto label_7fbb5c;
        case 0x7fbb60u: goto label_7fbb60;
        case 0x7fbb64u: goto label_7fbb64;
        case 0x7fbb68u: goto label_7fbb68;
        case 0x7fbb6cu: goto label_7fbb6c;
        case 0x7fbb70u: goto label_7fbb70;
        case 0x7fbb74u: goto label_7fbb74;
        case 0x7fbb78u: goto label_7fbb78;
        case 0x7fbb7cu: goto label_7fbb7c;
        case 0x7fbb80u: goto label_7fbb80;
        case 0x7fbb84u: goto label_7fbb84;
        case 0x7fbb88u: goto label_7fbb88;
        case 0x7fbb8cu: goto label_7fbb8c;
        case 0x7fbb90u: goto label_7fbb90;
        case 0x7fbb94u: goto label_7fbb94;
        case 0x7fbb98u: goto label_7fbb98;
        case 0x7fbb9cu: goto label_7fbb9c;
        case 0x7fbba0u: goto label_7fbba0;
        case 0x7fbba4u: goto label_7fbba4;
        case 0x7fbba8u: goto label_7fbba8;
        case 0x7fbbacu: goto label_7fbbac;
        case 0x7fbbb0u: goto label_7fbbb0;
        case 0x7fbbb4u: goto label_7fbbb4;
        case 0x7fbbb8u: goto label_7fbbb8;
        case 0x7fbbbcu: goto label_7fbbbc;
        case 0x7fbbc0u: goto label_7fbbc0;
        case 0x7fbbc4u: goto label_7fbbc4;
        case 0x7fbbc8u: goto label_7fbbc8;
        case 0x7fbbccu: goto label_7fbbcc;
        case 0x7fbbd0u: goto label_7fbbd0;
        case 0x7fbbd4u: goto label_7fbbd4;
        case 0x7fbbd8u: goto label_7fbbd8;
        case 0x7fbbdcu: goto label_7fbbdc;
        case 0x7fbbe0u: goto label_7fbbe0;
        case 0x7fbbe4u: goto label_7fbbe4;
        case 0x7fbbe8u: goto label_7fbbe8;
        case 0x7fbbecu: goto label_7fbbec;
        case 0x7fbbf0u: goto label_7fbbf0;
        case 0x7fbbf4u: goto label_7fbbf4;
        case 0x7fbbf8u: goto label_7fbbf8;
        case 0x7fbbfcu: goto label_7fbbfc;
        case 0x7fbc00u: goto label_7fbc00;
        case 0x7fbc04u: goto label_7fbc04;
        case 0x7fbc08u: goto label_7fbc08;
        case 0x7fbc0cu: goto label_7fbc0c;
        case 0x7fbc10u: goto label_7fbc10;
        case 0x7fbc14u: goto label_7fbc14;
        case 0x7fbc18u: goto label_7fbc18;
        case 0x7fbc1cu: goto label_7fbc1c;
        case 0x7fbc20u: goto label_7fbc20;
        case 0x7fbc24u: goto label_7fbc24;
        case 0x7fbc28u: goto label_7fbc28;
        case 0x7fbc2cu: goto label_7fbc2c;
        case 0x7fbc30u: goto label_7fbc30;
        case 0x7fbc34u: goto label_7fbc34;
        case 0x7fbc38u: goto label_7fbc38;
        case 0x7fbc3cu: goto label_7fbc3c;
        case 0x7fbc40u: goto label_7fbc40;
        case 0x7fbc44u: goto label_7fbc44;
        case 0x7fbc48u: goto label_7fbc48;
        case 0x7fbc4cu: goto label_7fbc4c;
        case 0x7fbc50u: goto label_7fbc50;
        case 0x7fbc54u: goto label_7fbc54;
        case 0x7fbc58u: goto label_7fbc58;
        case 0x7fbc5cu: goto label_7fbc5c;
        case 0x7fbc60u: goto label_7fbc60;
        case 0x7fbc64u: goto label_7fbc64;
        case 0x7fbc68u: goto label_7fbc68;
        case 0x7fbc6cu: goto label_7fbc6c;
        case 0x7fbc70u: goto label_7fbc70;
        case 0x7fbc74u: goto label_7fbc74;
        case 0x7fbc78u: goto label_7fbc78;
        case 0x7fbc7cu: goto label_7fbc7c;
        case 0x7fbc80u: goto label_7fbc80;
        case 0x7fbc84u: goto label_7fbc84;
        case 0x7fbc88u: goto label_7fbc88;
        case 0x7fbc8cu: goto label_7fbc8c;
        case 0x7fbc90u: goto label_7fbc90;
        case 0x7fbc94u: goto label_7fbc94;
        case 0x7fbc98u: goto label_7fbc98;
        case 0x7fbc9cu: goto label_7fbc9c;
        case 0x7fbca0u: goto label_7fbca0;
        case 0x7fbca4u: goto label_7fbca4;
        case 0x7fbca8u: goto label_7fbca8;
        case 0x7fbcacu: goto label_7fbcac;
        case 0x7fbcb0u: goto label_7fbcb0;
        case 0x7fbcb4u: goto label_7fbcb4;
        case 0x7fbcb8u: goto label_7fbcb8;
        case 0x7fbcbcu: goto label_7fbcbc;
        case 0x7fbcc0u: goto label_7fbcc0;
        case 0x7fbcc4u: goto label_7fbcc4;
        case 0x7fbcc8u: goto label_7fbcc8;
        case 0x7fbcccu: goto label_7fbccc;
        case 0x7fbcd0u: goto label_7fbcd0;
        case 0x7fbcd4u: goto label_7fbcd4;
        case 0x7fbcd8u: goto label_7fbcd8;
        case 0x7fbcdcu: goto label_7fbcdc;
        case 0x7fbce0u: goto label_7fbce0;
        case 0x7fbce4u: goto label_7fbce4;
        case 0x7fbce8u: goto label_7fbce8;
        case 0x7fbcecu: goto label_7fbcec;
        case 0x7fbcf0u: goto label_7fbcf0;
        case 0x7fbcf4u: goto label_7fbcf4;
        case 0x7fbcf8u: goto label_7fbcf8;
        case 0x7fbcfcu: goto label_7fbcfc;
        case 0x7fbd00u: goto label_7fbd00;
        case 0x7fbd04u: goto label_7fbd04;
        case 0x7fbd08u: goto label_7fbd08;
        case 0x7fbd0cu: goto label_7fbd0c;
        case 0x7fbd10u: goto label_7fbd10;
        case 0x7fbd14u: goto label_7fbd14;
        case 0x7fbd18u: goto label_7fbd18;
        case 0x7fbd1cu: goto label_7fbd1c;
        case 0x7fbd20u: goto label_7fbd20;
        case 0x7fbd24u: goto label_7fbd24;
        case 0x7fbd28u: goto label_7fbd28;
        case 0x7fbd2cu: goto label_7fbd2c;
        case 0x7fbd30u: goto label_7fbd30;
        case 0x7fbd34u: goto label_7fbd34;
        case 0x7fbd38u: goto label_7fbd38;
        case 0x7fbd3cu: goto label_7fbd3c;
        case 0x7fbd40u: goto label_7fbd40;
        case 0x7fbd44u: goto label_7fbd44;
        case 0x7fbd48u: goto label_7fbd48;
        case 0x7fbd4cu: goto label_7fbd4c;
        case 0x7fbd50u: goto label_7fbd50;
        case 0x7fbd54u: goto label_7fbd54;
        case 0x7fbd58u: goto label_7fbd58;
        case 0x7fbd5cu: goto label_7fbd5c;
        case 0x7fbd60u: goto label_7fbd60;
        case 0x7fbd64u: goto label_7fbd64;
        case 0x7fbd68u: goto label_7fbd68;
        case 0x7fbd6cu: goto label_7fbd6c;
        case 0x7fbd70u: goto label_7fbd70;
        case 0x7fbd74u: goto label_7fbd74;
        case 0x7fbd78u: goto label_7fbd78;
        case 0x7fbd7cu: goto label_7fbd7c;
        case 0x7fbd80u: goto label_7fbd80;
        case 0x7fbd84u: goto label_7fbd84;
        case 0x7fbd88u: goto label_7fbd88;
        case 0x7fbd8cu: goto label_7fbd8c;
        case 0x7fbd90u: goto label_7fbd90;
        case 0x7fbd94u: goto label_7fbd94;
        case 0x7fbd98u: goto label_7fbd98;
        case 0x7fbd9cu: goto label_7fbd9c;
        case 0x7fbda0u: goto label_7fbda0;
        case 0x7fbda4u: goto label_7fbda4;
        case 0x7fbda8u: goto label_7fbda8;
        case 0x7fbdacu: goto label_7fbdac;
        case 0x7fbdb0u: goto label_7fbdb0;
        case 0x7fbdb4u: goto label_7fbdb4;
        case 0x7fbdb8u: goto label_7fbdb8;
        case 0x7fbdbcu: goto label_7fbdbc;
        case 0x7fbdc0u: goto label_7fbdc0;
        case 0x7fbdc4u: goto label_7fbdc4;
        case 0x7fbdc8u: goto label_7fbdc8;
        case 0x7fbdccu: goto label_7fbdcc;
        case 0x7fbdd0u: goto label_7fbdd0;
        case 0x7fbdd4u: goto label_7fbdd4;
        case 0x7fbdd8u: goto label_7fbdd8;
        case 0x7fbddcu: goto label_7fbddc;
        case 0x7fbde0u: goto label_7fbde0;
        case 0x7fbde4u: goto label_7fbde4;
        case 0x7fbde8u: goto label_7fbde8;
        case 0x7fbdecu: goto label_7fbdec;
        case 0x7fbdf0u: goto label_7fbdf0;
        case 0x7fbdf4u: goto label_7fbdf4;
        case 0x7fbdf8u: goto label_7fbdf8;
        case 0x7fbdfcu: goto label_7fbdfc;
        case 0x7fbe00u: goto label_7fbe00;
        case 0x7fbe04u: goto label_7fbe04;
        default: break;
    }

    ctx->pc = 0x7fb940u;

label_7fb940:
    // 0x7fb940: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7fb940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7fb944:
    // 0x7fb944: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x7fb944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fb948:
    // 0x7fb948: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7fb948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7fb94c:
    // 0x7fb94c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7fb94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7fb950:
    // 0x7fb950: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7fb950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7fb954:
    // 0x7fb954: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7fb954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7fb958:
    // 0x7fb958: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7fb958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7fb95c:
    // 0x7fb95c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7fb95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7fb960:
    // 0x7fb960: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7fb960u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7fb964:
    // 0x7fb964: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7fb964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7fb968:
    // 0x7fb968: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7fb968u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7fb96c:
    // 0x7fb96c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7fb96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7fb970:
    // 0x7fb970: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7fb974:
    if (ctx->pc == 0x7FB974u) {
        ctx->pc = 0x7FB974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB970u;
        // 0x7fb974: 0x8e880008  lw          $t0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB978u;
        goto label_7fb978;
    }
    ctx->pc = 0x7FB970u;
    {
        const bool branch_taken_0x7fb970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB970u;
        // 0x7fb974: 0x8e880008  lw          $t0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb970) {
            ctx->pc = 0x7FB990u;
            goto label_7fb990;
        }
    }
    ctx->pc = 0x7FB978u;
label_7fb978:
    // 0x7fb978: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7fb978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7fb97c:
    // 0x7fb97c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fb97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fb980:
    // 0x7fb980: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7fb980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7fb984:
    // 0x7fb984: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x7fb984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
label_7fb988:
    // 0x7fb988: 0x60f809  jalr        $v1
label_7fb98c:
    if (ctx->pc == 0x7FB98Cu) {
        ctx->pc = 0x7FB98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB988u;
        // 0x7fb98c: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB990u;
        goto label_7fb990;
    }
    ctx->pc = 0x7FB988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7FB990u);
        ctx->pc = 0x7FB98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB988u;
        // 0x7fb98c: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FB988u, 0x7FB990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FB990u;
label_7fb990:
    // 0x7fb990: 0x92450018  lbu         $a1, 0x18($s2)
    ctx->pc = 0x7fb990u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
label_7fb994:
    // 0x7fb994: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x7fb994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7fb998:
    // 0x7fb998: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x7fb998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_7fb99c:
    // 0x7fb99c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x7fb99cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_7fb9a0:
    // 0x7fb9a0: 0xc1fdd66  jal         func_7F7598
label_7fb9a4:
    if (ctx->pc == 0x7FB9A4u) {
        ctx->pc = 0x7FB9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB9A0u;
        // 0x7fb9a4: 0x24a5004c  addiu       $a1, $a1, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB9A8u;
        goto label_7fb9a8;
    }
    ctx->pc = 0x7FB9A0u;
    SET_GPR_U32(ctx, 31, 0x7FB9A8u);
    ctx->pc = 0x7FB9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB9A0u;
    // 0x7fb9a4: 0x24a5004c  addiu       $a1, $a1, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FB9A0u, 0x7FB9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB9A8u;
label_7fb9a8:
    // 0x7fb9a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fb9a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fb9ac:
    // 0x7fb9ac: 0x16200104  bnez        $s1, . + 4 + (0x104 << 2)
label_7fb9b0:
    if (ctx->pc == 0x7FB9B0u) {
        ctx->pc = 0x7FB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB9ACu;
        // 0x7fb9b0: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB9B4u;
        goto label_7fb9b4;
    }
    ctx->pc = 0x7FB9ACu;
    {
        const bool branch_taken_0x7fb9ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB9ACu;
        // 0x7fb9b0: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb9ac) {
            ctx->pc = 0x7FBDC0u;
            goto label_7fbdc0;
        }
    }
    ctx->pc = 0x7FB9B4u;
label_7fb9b4:
    // 0x7fb9b4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7fb9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fb9b8:
    // 0x7fb9b8: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x7fb9b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_7fb9bc:
    // 0x7fb9bc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x7fb9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_7fb9c0:
    // 0x7fb9c0: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x7fb9c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_7fb9c4:
    // 0x7fb9c4: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x7fb9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
label_7fb9c8:
    // 0x7fb9c8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fb9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fb9cc:
    // 0x7fb9cc: 0x96420010  lhu         $v0, 0x10($s2)
    ctx->pc = 0x7fb9ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
label_7fb9d0:
    // 0x7fb9d0: 0xa4620042  sh          $v0, 0x42($v1)
    ctx->pc = 0x7fb9d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 66), (uint16_t)GPR_U32(ctx, 2));
label_7fb9d4:
    // 0x7fb9d4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7fb9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fb9d8:
    // 0x7fb9d8: 0x96420010  lhu         $v0, 0x10($s2)
    ctx->pc = 0x7fb9d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
label_7fb9dc:
    // 0x7fb9dc: 0xa4820040  sh          $v0, 0x40($a0)
    ctx->pc = 0x7fb9dcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 64), (uint16_t)GPR_U32(ctx, 2));
label_7fb9e0:
    // 0x7fb9e0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fb9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fb9e4:
    // 0x7fb9e4: 0x96420012  lhu         $v0, 0x12($s2)
    ctx->pc = 0x7fb9e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
label_7fb9e8:
    // 0x7fb9e8: 0xa4620044  sh          $v0, 0x44($v1)
    ctx->pc = 0x7fb9e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 2));
label_7fb9ec:
    // 0x7fb9ec: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7fb9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fb9f0:
    // 0x7fb9f0: 0x92420018  lbu         $v0, 0x18($s2)
    ctx->pc = 0x7fb9f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
label_7fb9f4:
    // 0x7fb9f4: 0xa082004a  sb          $v0, 0x4A($a0)
    ctx->pc = 0x7fb9f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 74), (uint8_t)GPR_U32(ctx, 2));
label_7fb9f8:
    // 0x7fb9f8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x7fb9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7fb9fc:
    // 0x7fb9fc: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x7fb9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba00:
    // 0x7fba00: 0xaca20024  sw          $v0, 0x24($a1)
    ctx->pc = 0x7fba00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 2));
label_7fba04:
    // 0x7fba04: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fba04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba08:
    // 0x7fba08: 0xac740000  sw          $s4, 0x0($v1)
    ctx->pc = 0x7fba08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 20));
label_7fba0c:
    // 0x7fba0c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba10:
    // 0x7fba10: 0xac50001c  sw          $s0, 0x1C($v0)
    ctx->pc = 0x7fba10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
label_7fba14:
    // 0x7fba14: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fba14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba18:
    // 0x7fba18: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7fba18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7fba1c:
    // 0x7fba1c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x7fba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_7fba20:
    // 0x7fba20: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7fba20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba24:
    // 0x7fba24: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x7fba24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_7fba28:
    // 0x7fba28: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x7fba28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_7fba2c:
    // 0x7fba2c: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x7fba2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_7fba30:
    // 0x7fba30: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fba30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba34:
    // 0x7fba34: 0x96420012  lhu         $v0, 0x12($s2)
    ctx->pc = 0x7fba34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
label_7fba38:
    // 0x7fba38: 0xa4620044  sh          $v0, 0x44($v1)
    ctx->pc = 0x7fba38u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 68), (uint16_t)GPR_U32(ctx, 2));
label_7fba3c:
    // 0x7fba3c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7fba3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba40:
    // 0x7fba40: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x7fba40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
label_7fba44:
    // 0x7fba44: 0xa4820046  sh          $v0, 0x46($a0)
    ctx->pc = 0x7fba44u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 70), (uint16_t)GPR_U32(ctx, 2));
label_7fba48:
    // 0x7fba48: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fba48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba4c:
    // 0x7fba4c: 0x96420016  lhu         $v0, 0x16($s2)
    ctx->pc = 0x7fba4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
label_7fba50:
    // 0x7fba50: 0xa4620048  sh          $v0, 0x48($v1)
    ctx->pc = 0x7fba50u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 2));
label_7fba54:
    // 0x7fba54: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x7fba54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_7fba58:
    // 0x7fba58: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7fba58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba5c:
    // 0x7fba5c: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x7fba5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
label_7fba60:
    // 0x7fba60: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fba60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba64:
    // 0x7fba64: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x7fba64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_7fba68:
    // 0x7fba68: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x7fba68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
label_7fba6c:
    // 0x7fba6c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba70:
    // 0x7fba70: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7fba70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_7fba74:
    // 0x7fba74: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fba74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba78:
    // 0x7fba78: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x7fba78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
label_7fba7c:
    // 0x7fba7c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fba7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba80:
    // 0x7fba80: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x7fba80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_7fba84:
    // 0x7fba84: 0x30420018  andi        $v0, $v0, 0x18
    ctx->pc = 0x7fba84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)24);
label_7fba88:
    // 0x7fba88: 0x50470001  beql        $v0, $a3, . + 4 + (0x1 << 2)
label_7fba8c:
    if (ctx->pc == 0x7FBA8Cu) {
        ctx->pc = 0x7FBA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBA88u;
        // 0x7fba8c: 0xa4600042  sh          $zero, 0x42($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 66), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBA90u;
        goto label_7fba90;
    }
    ctx->pc = 0x7FBA88u;
    {
        const bool branch_taken_0x7fba88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x7fba88) {
            ctx->pc = 0x7FBA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FBA88u;
            // 0x7fba8c: 0xa4600042  sh          $zero, 0x42($v1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 3), 66), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FBA90u;
            goto label_7fba90;
        }
    }
    ctx->pc = 0x7FBA90u;
label_7fba90:
    // 0x7fba90: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x7fba90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fba94:
    // 0x7fba94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fba94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7fba98:
    // 0x7fba98: 0x90a6004a  lbu         $a2, 0x4A($a1)
    ctx->pc = 0x7fba98u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 74)));
label_7fba9c:
    // 0x7fba9c: 0x24a5004c  addiu       $a1, $a1, 0x4C
    ctx->pc = 0x7fba9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
label_7fbaa0:
    // 0x7fbaa0: 0xc1fec60  jal         func_7FB180
label_7fbaa4:
    if (ctx->pc == 0x7FBAA4u) {
        ctx->pc = 0x7FBAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBAA0u;
        // 0x7fbaa4: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBAA8u;
        goto label_7fbaa8;
    }
    ctx->pc = 0x7FBAA0u;
    SET_GPR_U32(ctx, 31, 0x7FBAA8u);
    ctx->pc = 0x7FBAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBAA0u;
    // 0x7fbaa4: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FBAA0u, 0x7FBAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBAA8u;
label_7fbaa8:
    // 0x7fbaa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fbaa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fbaac:
    // 0x7fbaac: 0x56200064  bnel        $s1, $zero, . + 4 + (0x64 << 2)
label_7fbab0:
    if (ctx->pc == 0x7FBAB0u) {
        ctx->pc = 0x7FBAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBAACu;
        // 0x7fbab0: 0x92460018  lbu         $a2, 0x18($s2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBAB4u;
        goto label_7fbab4;
    }
    ctx->pc = 0x7FBAACu;
    {
        const bool branch_taken_0x7fbaac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fbaac) {
            ctx->pc = 0x7FBAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FBAACu;
            // 0x7fbab0: 0x92460018  lbu         $a2, 0x18($s2) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FBC40u;
            goto label_7fbc40;
        }
    }
    ctx->pc = 0x7FBAB4u;
label_7fbab4:
    // 0x7fbab4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fbab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbab8:
    // 0x7fbab8: 0x94620042  lhu         $v0, 0x42($v1)
    ctx->pc = 0x7fbab8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 66)));
label_7fbabc:
    // 0x7fbabc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_7fbac0:
    if (ctx->pc == 0x7FBAC0u) {
        ctx->pc = 0x7FBAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBABCu;
        // 0x7fbac0: 0x24660014  addiu       $a2, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBAC4u;
        goto label_7fbac4;
    }
    ctx->pc = 0x7FBABCu;
    {
        const bool branch_taken_0x7fbabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBABCu;
        // 0x7fbac0: 0x24660014  addiu       $a2, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbabc) {
            ctx->pc = 0x7FBB2Cu;
            goto label_7fbb2c;
        }
    }
    ctx->pc = 0x7FBAC4u;
label_7fbac4:
    // 0x7fbac4: 0x8c650020  lw          $a1, 0x20($v1)
    ctx->pc = 0x7fbac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_7fbac8:
    // 0x7fbac8: 0xa20018  mult        $zero, $a1, $v0
    ctx->pc = 0x7fbac8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_7fbacc:
    // 0x7fbacc: 0x2812  mflo        $a1
    ctx->pc = 0x7fbaccu;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_7fbad0:
    // 0x7fbad0: 0xc1fdd66  jal         func_7F7598
label_7fbad4:
    if (ctx->pc == 0x7FBAD4u) {
        ctx->pc = 0x7FBAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBAD0u;
        // 0x7fbad4: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBAD8u;
        goto label_7fbad8;
    }
    ctx->pc = 0x7FBAD0u;
    SET_GPR_U32(ctx, 31, 0x7FBAD8u);
    ctx->pc = 0x7FBAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBAD0u;
    // 0x7fbad4: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FBAD0u, 0x7FBAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBAD8u;
label_7fbad8:
    // 0x7fbad8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fbad8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fbadc:
    // 0x7fbadc: 0x56200058  bnel        $s1, $zero, . + 4 + (0x58 << 2)
label_7fbae0:
    if (ctx->pc == 0x7FBAE0u) {
        ctx->pc = 0x7FBAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBADCu;
        // 0x7fbae0: 0x92460018  lbu         $a2, 0x18($s2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBAE4u;
        goto label_7fbae4;
    }
    ctx->pc = 0x7FBADCu;
    {
        const bool branch_taken_0x7fbadc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fbadc) {
            ctx->pc = 0x7FBAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FBADCu;
            // 0x7fbae0: 0x92460018  lbu         $a2, 0x18($s2) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FBC40u;
            goto label_7fbc40;
        }
    }
    ctx->pc = 0x7FBAE4u;
label_7fbae4:
    // 0x7fbae4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fbae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbae8:
    // 0x7fbae8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fbae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7fbaec:
    // 0x7fbaec: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x7fbaecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_7fbaf0:
    // 0x7fbaf0: 0x94430042  lhu         $v1, 0x42($v0)
    ctx->pc = 0x7fbaf0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 66)));
label_7fbaf4:
    // 0x7fbaf4: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x7fbaf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_7fbaf8:
    // 0x7fbaf8: 0x3012  mflo        $a2
    ctx->pc = 0x7fbaf8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_7fbafc:
    // 0x7fbafc: 0xc1fec60  jal         func_7FB180
label_7fbb00:
    if (ctx->pc == 0x7FBB00u) {
        ctx->pc = 0x7FBB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBAFCu;
        // 0x7fbb00: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBB04u;
        goto label_7fbb04;
    }
    ctx->pc = 0x7FBAFCu;
    SET_GPR_U32(ctx, 31, 0x7FBB04u);
    ctx->pc = 0x7FBB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBAFCu;
    // 0x7fbb00: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FBAFCu, 0x7FBB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBB04u;
label_7fbb04:
    // 0x7fbb04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fbb04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fbb08:
    // 0x7fbb08: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
label_7fbb0c:
    if (ctx->pc == 0x7FBB0Cu) {
        ctx->pc = 0x7FBB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBB08u;
        // 0x7fbb0c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBB10u;
        goto label_7fbb10;
    }
    ctx->pc = 0x7FBB08u;
    {
        const bool branch_taken_0x7fbb08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBB08u;
        // 0x7fbb0c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbb08) {
            ctx->pc = 0x7FBB34u;
            goto label_7fbb34;
        }
    }
    ctx->pc = 0x7FBB10u;
label_7fbb10:
    // 0x7fbb10: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x7fbb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_7fbb14:
    // 0x7fbb14: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x7fbb14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_7fbb18:
    // 0x7fbb18: 0x94430042  lhu         $v1, 0x42($v0)
    ctx->pc = 0x7fbb18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 66)));
label_7fbb1c:
    // 0x7fbb1c: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x7fbb1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_7fbb20:
    // 0x7fbb20: 0x3012  mflo        $a2
    ctx->pc = 0x7fbb20u;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_7fbb24:
    // 0x7fbb24: 0xc1fdda8  jal         func_7F76A0
label_7fbb28:
    if (ctx->pc == 0x7FBB28u) {
        ctx->pc = 0x7FBB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBB24u;
        // 0x7fbb28: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBB2Cu;
        goto label_7fbb2c;
    }
    ctx->pc = 0x7FBB24u;
    SET_GPR_U32(ctx, 31, 0x7FBB2Cu);
    ctx->pc = 0x7FBB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBB24u;
    // 0x7fbb28: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FBB24u, 0x7FBB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBB2Cu;
label_7fbb2c:
    // 0x7fbb2c: 0x56200044  bnel        $s1, $zero, . + 4 + (0x44 << 2)
label_7fbb30:
    if (ctx->pc == 0x7FBB30u) {
        ctx->pc = 0x7FBB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBB2Cu;
        // 0x7fbb30: 0x92460018  lbu         $a2, 0x18($s2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBB34u;
        goto label_7fbb34;
    }
    ctx->pc = 0x7FBB2Cu;
    {
        const bool branch_taken_0x7fbb2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fbb2c) {
            ctx->pc = 0x7FBB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FBB2Cu;
            // 0x7fbb30: 0x92460018  lbu         $a2, 0x18($s2) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FBC40u;
            goto label_7fbc40;
        }
    }
    ctx->pc = 0x7FBB34u;
label_7fbb34:
    // 0x7fbb34: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x7fbb34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbb38:
    // 0x7fbb38: 0x8cc20028  lw          $v0, 0x28($a2)
    ctx->pc = 0x7fbb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
label_7fbb3c:
    // 0x7fbb3c: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x7fbb3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
label_7fbb40:
    // 0x7fbb40: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_7fbb44:
    if (ctx->pc == 0x7FBB44u) {
        ctx->pc = 0x7FBB48u;
        goto label_7fbb48;
    }
    ctx->pc = 0x7FBB40u;
    {
        const bool branch_taken_0x7fbb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fbb40) {
            ctx->pc = 0x7FBC34u;
            goto label_7fbc34;
        }
    }
    ctx->pc = 0x7FBB48u;
label_7fbb48:
    // 0x7fbb48: 0x5620003d  bnel        $s1, $zero, . + 4 + (0x3D << 2)
label_7fbb4c:
    if (ctx->pc == 0x7FBB4Cu) {
        ctx->pc = 0x7FBB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBB48u;
        // 0x7fbb4c: 0x92460018  lbu         $a2, 0x18($s2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBB50u;
        goto label_7fbb50;
    }
    ctx->pc = 0x7FBB48u;
    {
        const bool branch_taken_0x7fbb48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fbb48) {
            ctx->pc = 0x7FBB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FBB48u;
            // 0x7fbb4c: 0x92460018  lbu         $a2, 0x18($s2) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FBC40u;
            goto label_7fbc40;
        }
    }
    ctx->pc = 0x7FBB50u;
label_7fbb50:
    // 0x7fbb50: 0x8cc5002c  lw          $a1, 0x2C($a2)
    ctx->pc = 0x7fbb50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
label_7fbb54:
    // 0x7fbb54: 0x10a00037  beqz        $a1, . + 4 + (0x37 << 2)
label_7fbb58:
    if (ctx->pc == 0x7FBB58u) {
        ctx->pc = 0x7FBB5Cu;
        goto label_7fbb5c;
    }
    ctx->pc = 0x7FBB54u;
    {
        const bool branch_taken_0x7fbb54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fbb54) {
            ctx->pc = 0x7FBC34u;
            goto label_7fbc34;
        }
    }
    ctx->pc = 0x7FBB5Cu;
label_7fbb5c:
    // 0x7fbb5c: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x7fbb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_7fbb60:
    // 0x7fbb60: 0xc1fdd66  jal         func_7F7598
label_7fbb64:
    if (ctx->pc == 0x7FBB64u) {
        ctx->pc = 0x7FBB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBB60u;
        // 0x7fbb64: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBB68u;
        goto label_7fbb68;
    }
    ctx->pc = 0x7FBB60u;
    SET_GPR_U32(ctx, 31, 0x7FBB68u);
    ctx->pc = 0x7FBB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBB60u;
    // 0x7fbb64: 0x24c60018  addiu       $a2, $a2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FBB60u, 0x7FBB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBB68u;
label_7fbb68:
    // 0x7fbb68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fbb68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fbb6c:
    // 0x7fbb6c: 0x56200034  bnel        $s1, $zero, . + 4 + (0x34 << 2)
label_7fbb70:
    if (ctx->pc == 0x7FBB70u) {
        ctx->pc = 0x7FBB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBB6Cu;
        // 0x7fbb70: 0x92460018  lbu         $a2, 0x18($s2) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBB74u;
        goto label_7fbb74;
    }
    ctx->pc = 0x7FBB6Cu;
    {
        const bool branch_taken_0x7fbb6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fbb6c) {
            ctx->pc = 0x7FBB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FBB6Cu;
            // 0x7fbb70: 0x92460018  lbu         $a2, 0x18($s2) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FBC40u;
            goto label_7fbc40;
        }
    }
    ctx->pc = 0x7FBB74u;
label_7fbb74:
    // 0x7fbb74: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fbb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbb78:
    // 0x7fbb78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fbb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7fbb7c:
    // 0x7fbb7c: 0x8c46002c  lw          $a2, 0x2C($v0)
    ctx->pc = 0x7fbb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_7fbb80:
    // 0x7fbb80: 0xc1fec60  jal         func_7FB180
label_7fbb84:
    if (ctx->pc == 0x7FBB84u) {
        ctx->pc = 0x7FBB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBB80u;
        // 0x7fbb84: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBB88u;
        goto label_7fbb88;
    }
    ctx->pc = 0x7FBB80u;
    SET_GPR_U32(ctx, 31, 0x7FBB88u);
    ctx->pc = 0x7FBB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBB80u;
    // 0x7fbb84: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FB180u, 0x7FBB80u, 0x7FBB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBB88u;
label_7fbb88:
    // 0x7fbb88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fbb88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fbb8c:
    // 0x7fbb8c: 0x16200025  bnez        $s1, . + 4 + (0x25 << 2)
label_7fbb90:
    if (ctx->pc == 0x7FBB90u) {
        ctx->pc = 0x7FBB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBB8Cu;
        // 0x7fbb90: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBB94u;
        goto label_7fbb94;
    }
    ctx->pc = 0x7FBB8Cu;
    {
        const bool branch_taken_0x7fbb8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBB8Cu;
        // 0x7fbb90: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbb8c) {
            ctx->pc = 0x7FBC24u;
            goto label_7fbc24;
        }
    }
    ctx->pc = 0x7FBB94u;
label_7fbb94:
    // 0x7fbb94: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x7fbb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_7fbb98:
    // 0x7fbb98: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x7fbb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_7fbb9c:
    // 0x7fbb9c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_7fbba0:
    if (ctx->pc == 0x7FBBA0u) {
        ctx->pc = 0x7FBBA4u;
        goto label_7fbba4;
    }
    ctx->pc = 0x7FBB9Cu;
    {
        const bool branch_taken_0x7fbb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fbb9c) {
            ctx->pc = 0x7FBC1Cu;
            goto label_7fbc1c;
        }
    }
    ctx->pc = 0x7FBBA4u;
label_7fbba4:
    // 0x7fbba4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x7fbba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_7fbba8:
    // 0x7fbba8: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x7fbba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7fbbac:
    // 0x7fbbac: 0x2022823  subu        $a1, $s0, $v0
    ctx->pc = 0x7fbbacu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_7fbbb0:
    // 0x7fbbb0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7fbbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7fbbb4:
    // 0x7fbbb4: 0x40f809  jalr        $v0
label_7fbbb8:
    if (ctx->pc == 0x7FBBB8u) {
        ctx->pc = 0x7FBBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBBB4u;
        // 0x7fbbb8: 0x2664001c  addiu       $a0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBBBCu;
        goto label_7fbbbc;
    }
    ctx->pc = 0x7FBBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FBBBCu);
        ctx->pc = 0x7FBBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBBB4u;
        // 0x7fbbb8: 0x2664001c  addiu       $a0, $s3, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FBBB4u, 0x7FBBBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FBBBCu;
label_7fbbbc:
    // 0x7fbbbc: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x7fbbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
label_7fbbc0:
    // 0x7fbbc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fbbc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fbbc4:
    // 0x7fbbc4: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x7fbbc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbbc8:
    // 0x7fbbc8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fbbc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fbbcc:
    // 0x7fbbcc: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x7fbbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_7fbbd0:
    // 0x7fbbd0: 0x8ce3002c  lw          $v1, 0x2C($a3)
    ctx->pc = 0x7fbbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
label_7fbbd4:
    // 0x7fbbd4: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7fbbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_7fbbd8:
    // 0x7fbbd8: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x7fbbd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7fbbdc:
    // 0x7fbbdc: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x7fbbdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_7fbbe0:
    // 0x7fbbe0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7fbbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7fbbe4:
    // 0x7fbbe4: 0xae620018  sw          $v0, 0x18($s3)
    ctx->pc = 0x7fbbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
label_7fbbe8:
    // 0x7fbbe8: 0x8ce5002c  lw          $a1, 0x2C($a3)
    ctx->pc = 0x7fbbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
label_7fbbec:
    // 0x7fbbec: 0x30a50007  andi        $a1, $a1, 0x7
    ctx->pc = 0x7fbbecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_7fbbf0:
    // 0x7fbbf0: 0xc1ff484  jal         func_7FD210
label_7fbbf4:
    if (ctx->pc == 0x7FBBF4u) {
        ctx->pc = 0x7FBBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBBF0u;
        // 0x7fbbf4: 0x2052823  subu        $a1, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBBF8u;
        goto label_7fbbf8;
    }
    ctx->pc = 0x7FBBF0u;
    SET_GPR_U32(ctx, 31, 0x7FBBF8u);
    ctx->pc = 0x7FBBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBBF0u;
    // 0x7fbbf4: 0x2052823  subu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD210u, 0x7FBBF0u, 0x7FBBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBBF8u;
label_7fbbf8:
    // 0x7fbbf8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7fbbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_7fbbfc:
    // 0x7fbbfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fbbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fbc00:
    // 0x7fbc00: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fbc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbc04:
    // 0x7fbc04: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x7fbc04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_7fbc08:
    // 0x7fbc08: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x7fbc08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_7fbc0c:
    // 0x7fbc0c: 0x30a50007  andi        $a1, $a1, 0x7
    ctx->pc = 0x7fbc0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_7fbc10:
    // 0x7fbc10: 0xc1ff484  jal         func_7FD210
label_7fbc14:
    if (ctx->pc == 0x7FBC14u) {
        ctx->pc = 0x7FBC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC10u;
        // 0x7fbc14: 0x2052823  subu        $a1, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBC18u;
        goto label_7fbc18;
    }
    ctx->pc = 0x7FBC10u;
    SET_GPR_U32(ctx, 31, 0x7FBC18u);
    ctx->pc = 0x7FBC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBC10u;
    // 0x7fbc14: 0x2052823  subu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD210u, 0x7FBC10u, 0x7FBC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBC18u;
label_7fbc18:
    // 0x7fbc18: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x7fbc18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_7fbc1c:
    // 0x7fbc1c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_7fbc20:
    if (ctx->pc == 0x7FBC20u) {
        ctx->pc = 0x7FBC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC1Cu;
        // 0x7fbc20: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBC24u;
        goto label_7fbc24;
    }
    ctx->pc = 0x7FBC1Cu;
    {
        const bool branch_taken_0x7fbc1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC1Cu;
        // 0x7fbc20: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbc1c) {
            ctx->pc = 0x7FBC34u;
            goto label_7fbc34;
        }
    }
    ctx->pc = 0x7FBC24u;
label_7fbc24:
    // 0x7fbc24: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x7fbc24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_7fbc28:
    // 0x7fbc28: 0x8c46002c  lw          $a2, 0x2C($v0)
    ctx->pc = 0x7fbc28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_7fbc2c:
    // 0x7fbc2c: 0xc1fdda8  jal         func_7F76A0
label_7fbc30:
    if (ctx->pc == 0x7FBC30u) {
        ctx->pc = 0x7FBC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC2Cu;
        // 0x7fbc30: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBC34u;
        goto label_7fbc34;
    }
    ctx->pc = 0x7FBC2Cu;
    SET_GPR_U32(ctx, 31, 0x7FBC34u);
    ctx->pc = 0x7FBC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBC2Cu;
    // 0x7fbc30: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FBC2Cu, 0x7FBC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBC34u;
label_7fbc34:
    // 0x7fbc34: 0x5220000f  beql        $s1, $zero, . + 4 + (0xF << 2)
label_7fbc38:
    if (ctx->pc == 0x7FBC38u) {
        ctx->pc = 0x7FBC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC34u;
        // 0x7fbc38: 0x92420019  lbu         $v0, 0x19($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBC3Cu;
        goto label_7fbc3c;
    }
    ctx->pc = 0x7FBC34u;
    {
        const bool branch_taken_0x7fbc34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fbc34) {
            ctx->pc = 0x7FBC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FBC34u;
            // 0x7fbc38: 0x92420019  lbu         $v0, 0x19($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FBC74u;
            goto label_7fbc74;
        }
    }
    ctx->pc = 0x7FBC3Cu;
label_7fbc3c:
    // 0x7fbc3c: 0x92460018  lbu         $a2, 0x18($s2)
    ctx->pc = 0x7fbc3cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
label_7fbc40:
    // 0x7fbc40: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x7fbc40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_7fbc44:
    // 0x7fbc44: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x7fbc44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_7fbc48:
    // 0x7fbc48: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x7fbc48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbc4c:
    // 0x7fbc4c: 0xc1fdda8  jal         func_7F76A0
label_7fbc50:
    if (ctx->pc == 0x7FBC50u) {
        ctx->pc = 0x7FBC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC4Cu;
        // 0x7fbc50: 0x24c6004c  addiu       $a2, $a2, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBC54u;
        goto label_7fbc54;
    }
    ctx->pc = 0x7FBC4Cu;
    SET_GPR_U32(ctx, 31, 0x7FBC54u);
    ctx->pc = 0x7FBC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBC4Cu;
    // 0x7fbc50: 0x24c6004c  addiu       $a2, $a2, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FBC4Cu, 0x7FBC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBC54u;
label_7fbc54:
    // 0x7fbc54: 0x1620005a  bnez        $s1, . + 4 + (0x5A << 2)
label_7fbc58:
    if (ctx->pc == 0x7FBC58u) {
        ctx->pc = 0x7FBC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC54u;
        // 0x7fbc58: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBC5Cu;
        goto label_7fbc5c;
    }
    ctx->pc = 0x7FBC54u;
    {
        const bool branch_taken_0x7fbc54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC54u;
        // 0x7fbc58: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbc54) {
            ctx->pc = 0x7FBDC0u;
            goto label_7fbdc0;
        }
    }
    ctx->pc = 0x7FBC5Cu;
label_7fbc5c:
    // 0x7fbc5c: 0x10000005  b           . + 4 + (0x5 << 2)
label_7fbc60:
    if (ctx->pc == 0x7FBC60u) {
        ctx->pc = 0x7FBC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC5Cu;
        // 0x7fbc60: 0x92420019  lbu         $v0, 0x19($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBC64u;
        goto label_7fbc64;
    }
    ctx->pc = 0x7FBC5Cu;
    {
        const bool branch_taken_0x7fbc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC5Cu;
        // 0x7fbc60: 0x92420019  lbu         $v0, 0x19($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbc5c) {
            ctx->pc = 0x7FBC74u;
            goto label_7fbc74;
        }
    }
    ctx->pc = 0x7FBC64u;
label_7fbc64:
    // 0x7fbc64: 0x0  nop
    ctx->pc = 0x7fbc64u;
    // NOP
label_7fbc68:
    // 0x7fbc68: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7fbc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7fbc6c:
    // 0x7fbc6c: 0xa2420019  sb          $v0, 0x19($s2)
    ctx->pc = 0x7fbc6cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 25), (uint8_t)GPR_U32(ctx, 2));
label_7fbc70:
    // 0x7fbc70: 0x92420019  lbu         $v0, 0x19($s2)
    ctx->pc = 0x7fbc70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
label_7fbc74:
    // 0x7fbc74: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7fbc78:
    if (ctx->pc == 0x7FBC78u) {
        ctx->pc = 0x7FBC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC74u;
        // 0x7fbc78: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBC7Cu;
        goto label_7fbc7c;
    }
    ctx->pc = 0x7FBC74u;
    {
        const bool branch_taken_0x7fbc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC74u;
        // 0x7fbc78: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbc74) {
            ctx->pc = 0x7FBC94u;
            goto label_7fbc94;
        }
    }
    ctx->pc = 0x7FBC7Cu;
label_7fbc7c:
    // 0x7fbc7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7fbc7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7fbc80:
    // 0x7fbc80: 0xc1fef82  jal         func_7FBE08
label_7fbc84:
    if (ctx->pc == 0x7FBC84u) {
        ctx->pc = 0x7FBC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC80u;
        // 0x7fbc84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBC88u;
        goto label_7fbc88;
    }
    ctx->pc = 0x7FBC80u;
    SET_GPR_U32(ctx, 31, 0x7FBC88u);
    ctx->pc = 0x7FBC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBC80u;
    // 0x7fbc84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FBE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FBE08u, 0x7FBC80u, 0x7FBC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBC88u;
label_7fbc88:
    // 0x7fbc88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fbc88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fbc8c:
    // 0x7fbc8c: 0x5220fff6  beql        $s1, $zero, . + 4 + (-0xA << 2)
label_7fbc90:
    if (ctx->pc == 0x7FBC90u) {
        ctx->pc = 0x7FBC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC8Cu;
        // 0x7fbc90: 0x92420019  lbu         $v0, 0x19($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBC94u;
        goto label_7fbc94;
    }
    ctx->pc = 0x7FBC8Cu;
    {
        const bool branch_taken_0x7fbc8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fbc8c) {
            ctx->pc = 0x7FBC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FBC8Cu;
            // 0x7fbc90: 0x92420019  lbu         $v0, 0x19($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FBC68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fbc68;
        }
    }
    ctx->pc = 0x7FBC94u;
label_7fbc94:
    // 0x7fbc94: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
label_7fbc98:
    if (ctx->pc == 0x7FBC98u) {
        ctx->pc = 0x7FBC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC94u;
        // 0x7fbc98: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBC9Cu;
        goto label_7fbc9c;
    }
    ctx->pc = 0x7FBC94u;
    {
        const bool branch_taken_0x7fbc94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBC94u;
        // 0x7fbc98: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbc94) {
            ctx->pc = 0x7FBD34u;
            goto label_7fbd34;
        }
    }
    ctx->pc = 0x7FBC9Cu;
label_7fbc9c:
    // 0x7fbc9c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7fbc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7fbca0:
    // 0x7fbca0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_7fbca4:
    if (ctx->pc == 0x7FBCA4u) {
        ctx->pc = 0x7FBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBCA0u;
        // 0x7fbca4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBCA8u;
        goto label_7fbca8;
    }
    ctx->pc = 0x7FBCA0u;
    {
        const bool branch_taken_0x7fbca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBCA0u;
        // 0x7fbca4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbca0) {
            ctx->pc = 0x7FBCCCu;
            goto label_7fbccc;
        }
    }
    ctx->pc = 0x7FBCA8u;
label_7fbca8:
    // 0x7fbca8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fbca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbcac:
    // 0x7fbcac: 0x0  nop
    ctx->pc = 0x7fbcacu;
    // NOP
label_7fbcb0:
    // 0x7fbcb0: 0xc2011d4  jal         func_804750
label_7fbcb4:
    if (ctx->pc == 0x7FBCB4u) {
        ctx->pc = 0x7FBCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBCB0u;
        // 0x7fbcb4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBCB8u;
        goto label_7fbcb8;
    }
    ctx->pc = 0x7FBCB0u;
    SET_GPR_U32(ctx, 31, 0x7FBCB8u);
    ctx->pc = 0x7FBCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBCB0u;
    // 0x7fbcb4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804750u, 0x7FBCB0u, 0x7FBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBCB8u;
label_7fbcb8:
    // 0x7fbcb8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fbcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbcbc:
    // 0x7fbcbc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7fbcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7fbcc0:
    // 0x7fbcc0: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
label_7fbcc4:
    if (ctx->pc == 0x7FBCC4u) {
        ctx->pc = 0x7FBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBCC0u;
        // 0x7fbcc4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBCC8u;
        goto label_7fbcc8;
    }
    ctx->pc = 0x7FBCC0u;
    {
        const bool branch_taken_0x7fbcc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBCC0u;
        // 0x7fbcc4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbcc0) {
            ctx->pc = 0x7FBCB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fbcb0;
        }
    }
    ctx->pc = 0x7FBCC8u;
label_7fbcc8:
    // 0x7fbcc8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fbcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbccc:
    // 0x7fbccc: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x7fbcccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_7fbcd0:
    // 0x7fbcd0: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x7fbcd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
label_7fbcd4:
    // 0x7fbcd4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7fbcd8:
    if (ctx->pc == 0x7FBCD8u) {
        ctx->pc = 0x7FBCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBCD4u;
        // 0x7fbcd8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBCDCu;
        goto label_7fbcdc;
    }
    ctx->pc = 0x7FBCD4u;
    {
        const bool branch_taken_0x7fbcd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBCD4u;
        // 0x7fbcd8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbcd4) {
            ctx->pc = 0x7FBCF8u;
            goto label_7fbcf8;
        }
    }
    ctx->pc = 0x7FBCDCu;
label_7fbcdc:
    // 0x7fbcdc: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x7fbcdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_7fbce0:
    // 0x7fbce0: 0x50c00006  beql        $a2, $zero, . + 4 + (0x6 << 2)
label_7fbce4:
    if (ctx->pc == 0x7FBCE4u) {
        ctx->pc = 0x7FBCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBCE0u;
        // 0x7fbce4: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBCE8u;
        goto label_7fbce8;
    }
    ctx->pc = 0x7FBCE0u;
    {
        const bool branch_taken_0x7fbce0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fbce0) {
            ctx->pc = 0x7FBCE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FBCE0u;
            // 0x7fbce4: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FBCFCu;
            goto label_7fbcfc;
        }
    }
    ctx->pc = 0x7FBCE8u;
label_7fbce8:
    // 0x7fbce8: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x7fbce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_7fbcec:
    // 0x7fbcec: 0xc1fdda8  jal         func_7F76A0
label_7fbcf0:
    if (ctx->pc == 0x7FBCF0u) {
        ctx->pc = 0x7FBCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBCECu;
        // 0x7fbcf0: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBCF4u;
        goto label_7fbcf4;
    }
    ctx->pc = 0x7FBCECu;
    SET_GPR_U32(ctx, 31, 0x7FBCF4u);
    ctx->pc = 0x7FBCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBCECu;
    // 0x7fbcf0: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FBCECu, 0x7FBCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBCF4u;
label_7fbcf4:
    // 0x7fbcf4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fbcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbcf8:
    // 0x7fbcf8: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x7fbcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_7fbcfc:
    // 0x7fbcfc: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x7fbcfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_7fbd00:
    // 0x7fbd00: 0x94430042  lhu         $v1, 0x42($v0)
    ctx->pc = 0x7fbd00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 66)));
label_7fbd04:
    // 0x7fbd04: 0xc30018  mult        $zero, $a2, $v1
    ctx->pc = 0x7fbd04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_7fbd08:
    // 0x7fbd08: 0x3012  mflo        $a2
    ctx->pc = 0x7fbd08u;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_7fbd0c:
    // 0x7fbd0c: 0xc1fdda8  jal         func_7F76A0
label_7fbd10:
    if (ctx->pc == 0x7FBD10u) {
        ctx->pc = 0x7FBD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBD0Cu;
        // 0x7fbd10: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBD14u;
        goto label_7fbd14;
    }
    ctx->pc = 0x7FBD0Cu;
    SET_GPR_U32(ctx, 31, 0x7FBD14u);
    ctx->pc = 0x7FBD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBD0Cu;
    // 0x7fbd10: 0x8c450014  lw          $a1, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FBD0Cu, 0x7FBD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBD14u;
label_7fbd14:
    // 0x7fbd14: 0x92460018  lbu         $a2, 0x18($s2)
    ctx->pc = 0x7fbd14u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
label_7fbd18:
    // 0x7fbd18: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x7fbd18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_7fbd1c:
    // 0x7fbd1c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x7fbd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_7fbd20:
    // 0x7fbd20: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x7fbd20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbd24:
    // 0x7fbd24: 0xc1fdda8  jal         func_7F76A0
label_7fbd28:
    if (ctx->pc == 0x7FBD28u) {
        ctx->pc = 0x7FBD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBD24u;
        // 0x7fbd28: 0x24c6004c  addiu       $a2, $a2, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBD2Cu;
        goto label_7fbd2c;
    }
    ctx->pc = 0x7FBD24u;
    SET_GPR_U32(ctx, 31, 0x7FBD2Cu);
    ctx->pc = 0x7FBD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FBD24u;
    // 0x7fbd28: 0x24c6004c  addiu       $a2, $a2, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FBD24u, 0x7FBD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FBD2Cu;
label_7fbd2c:
    // 0x7fbd2c: 0x16200024  bnez        $s1, . + 4 + (0x24 << 2)
label_7fbd30:
    if (ctx->pc == 0x7FBD30u) {
        ctx->pc = 0x7FBD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBD2Cu;
        // 0x7fbd30: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBD34u;
        goto label_7fbd34;
    }
    ctx->pc = 0x7FBD2Cu;
    {
        const bool branch_taken_0x7fbd2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBD2Cu;
        // 0x7fbd30: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbd2c) {
            ctx->pc = 0x7FBDC0u;
            goto label_7fbdc0;
        }
    }
    ctx->pc = 0x7FBD34u;
label_7fbd34:
    // 0x7fbd34: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x7fbd34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_7fbd38:
    // 0x7fbd38: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_7fbd3c:
    if (ctx->pc == 0x7FBD3Cu) {
        ctx->pc = 0x7FBD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBD38u;
        // 0x7fbd3c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBD40u;
        goto label_7fbd40;
    }
    ctx->pc = 0x7FBD38u;
    {
        const bool branch_taken_0x7fbd38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBD38u;
        // 0x7fbd3c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbd38) {
            ctx->pc = 0x7FBD48u;
            goto label_7fbd48;
        }
    }
    ctx->pc = 0x7FBD40u;
label_7fbd40:
    // 0x7fbd40: 0x10000014  b           . + 4 + (0x14 << 2)
label_7fbd44:
    if (ctx->pc == 0x7FBD44u) {
        ctx->pc = 0x7FBD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBD40u;
        // 0x7fbd44: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBD48u;
        goto label_7fbd48;
    }
    ctx->pc = 0x7FBD40u;
    {
        const bool branch_taken_0x7fbd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBD40u;
        // 0x7fbd44: 0xae820004  sw          $v0, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbd40) {
            ctx->pc = 0x7FBD94u;
            goto label_7fbd94;
        }
    }
    ctx->pc = 0x7FBD48u;
label_7fbd48:
    // 0x7fbd48: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x7fbd48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_7fbd4c:
    // 0x7fbd4c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fbd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbd50:
    // 0x7fbd50: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fbd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7fbd54:
    // 0x7fbd54: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7fbd54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7fbd58:
    // 0x7fbd58: 0x5080000e  beql        $a0, $zero, . + 4 + (0xE << 2)
label_7fbd5c:
    if (ctx->pc == 0x7FBD5Cu) {
        ctx->pc = 0x7FBD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBD58u;
        // 0x7fbd5c: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBD60u;
        goto label_7fbd60;
    }
    ctx->pc = 0x7FBD58u;
    {
        const bool branch_taken_0x7fbd58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fbd58) {
            ctx->pc = 0x7FBD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FBD58u;
            // 0x7fbd5c: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FBD94u;
            goto label_7fbd94;
        }
    }
    ctx->pc = 0x7FBD60u;
label_7fbd60:
    // 0x7fbd60: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x7fbd60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbd64:
    // 0x7fbd64: 0x0  nop
    ctx->pc = 0x7fbd64u;
    // NOP
label_7fbd68:
    // 0x7fbd68: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7fbd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7fbd6c:
    // 0x7fbd6c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7fbd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7fbd70:
    // 0x7fbd70: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x7fbd70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
label_7fbd74:
    // 0x7fbd74: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fbd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbd78:
    // 0x7fbd78: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7fbd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7fbd7c:
    // 0x7fbd7c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7fbd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7fbd80:
    // 0x7fbd80: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
label_7fbd84:
    if (ctx->pc == 0x7FBD84u) {
        ctx->pc = 0x7FBD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBD80u;
        // 0x7fbd84: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBD88u;
        goto label_7fbd88;
    }
    ctx->pc = 0x7FBD80u;
    {
        const bool branch_taken_0x7fbd80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBD80u;
        // 0x7fbd84: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbd80) {
            ctx->pc = 0x7FBD68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fbd68;
        }
    }
    ctx->pc = 0x7FBD88u;
label_7fbd88:
    // 0x7fbd88: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fbd88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbd8c:
    // 0x7fbd8c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fbd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7fbd90:
    // 0x7fbd90: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x7fbd90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_7fbd94:
    // 0x7fbd94: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fbd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbd98:
    // 0x7fbd98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7fbd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fbd9c:
    // 0x7fbd9c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7fbd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_7fbda0:
    // 0x7fbda0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7fbda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7fbda4:
    // 0x7fbda4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7fbda4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7fbda8:
    // 0x7fbda8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7fbda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7fbdac:
    // 0x7fbdac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7fbdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7fbdb0:
    // 0x7fbdb0: 0x2ca40004  sltiu       $a0, $a1, 0x4
    ctx->pc = 0x7fbdb0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_7fbdb4:
    // 0x7fbdb4: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
label_7fbdb8:
    if (ctx->pc == 0x7FBDB8u) {
        ctx->pc = 0x7FBDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBDB4u;
        // 0x7fbdb8: 0xac400030  sw          $zero, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBDBCu;
        goto label_7fbdbc;
    }
    ctx->pc = 0x7FBDB4u;
    {
        const bool branch_taken_0x7fbdb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FBDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBDB4u;
        // 0x7fbdb8: 0xac400030  sw          $zero, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbdb4) {
            ctx->pc = 0x7FBDA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fbda0;
        }
    }
    ctx->pc = 0x7FBDBCu;
label_7fbdbc:
    // 0x7fbdbc: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x7fbdbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fbdc0:
    // 0x7fbdc0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_7fbdc4:
    if (ctx->pc == 0x7FBDC4u) {
        ctx->pc = 0x7FBDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBDC0u;
        // 0x7fbdc4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBDC8u;
        goto label_7fbdc8;
    }
    ctx->pc = 0x7FBDC0u;
    {
        const bool branch_taken_0x7fbdc0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FBDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBDC0u;
        // 0x7fbdc4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fbdc0) {
            ctx->pc = 0x7FBDE4u;
            goto label_7fbde4;
        }
    }
    ctx->pc = 0x7FBDC8u;
label_7fbdc8:
    // 0x7fbdc8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7fbdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7fbdcc:
    // 0x7fbdcc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7fbdccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7fbdd0:
    // 0x7fbdd0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7fbdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7fbdd4:
    // 0x7fbdd4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7fbdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7fbdd8:
    // 0x7fbdd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fbdd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fbddc:
    // 0x7fbddc: 0xa0f809  jalr        $a1
label_7fbde0:
    if (ctx->pc == 0x7FBDE0u) {
        ctx->pc = 0x7FBDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBDDCu;
        // 0x7fbde0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBDE4u;
        goto label_7fbde4;
    }
    ctx->pc = 0x7FBDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7FBDE4u);
        ctx->pc = 0x7FBDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBDDCu;
        // 0x7fbde0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FBDDCu, 0x7FBDE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FBDE4u;
label_7fbde4:
    // 0x7fbde4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7fbde4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7fbde8:
    // 0x7fbde8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7fbde8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7fbdec:
    // 0x7fbdec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7fbdecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7fbdf0:
    // 0x7fbdf0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7fbdf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7fbdf4:
    // 0x7fbdf4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7fbdf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7fbdf8:
    // 0x7fbdf8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7fbdf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7fbdfc:
    // 0x7fbdfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7fbdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7fbe00:
    // 0x7fbe00: 0x3e00008  jr          $ra
label_7fbe04:
    if (ctx->pc == 0x7FBE04u) {
        ctx->pc = 0x7FBE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBE00u;
        // 0x7fbe04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FBE08u;
        goto label_fallthrough_0x7fbe00;
    }
    ctx->pc = 0x7FBE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FBE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FBE00u;
        // 0x7fbe04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FBE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7fbe00:
    ctx->pc = 0x7FBE08u;
}
